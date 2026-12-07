/*
 * XREFs of ACPIRangeValidatePciMemoryResource
 * Callers:
 *     ACPIRangeValidatePciResources
 * Callees:
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_ddi
 *     WPP_RECORDER_SF_ddiiii
 *     WPP_RECORDER_SF_diiidiiii
 */

int __fastcall ACPIRangeValidatePciMemoryResource(__int64 a1, unsigned int a2, __int64 a3, _DWORD *a4)
{
  _UNKNOWN **v4; // rax
  _DWORD *v5; // rbx
  char v6; // r13
  _DWORD *v7; // r14
  __int64 v8; // r12
  ULONGLONG v9; // r8
  ULONGLONG v10; // r9
  unsigned int v11; // esi
  __int64 v12; // rcx
  __int64 v13; // rdi
  unsigned int v14; // ecx
  __int64 v15; // rdx
  __int64 v16; // rdx
  int v18; // [rsp+28h] [rbp-49h]
  ULONGLONG MaximumAddress; // [rsp+78h] [rbp+7h] BYREF
  ULONGLONG MinimumAddress[2]; // [rsp+80h] [rbp+Fh] BYREF
  PIO_RESOURCE_DESCRIPTOR Descriptor; // [rsp+90h] [rbp+1Fh]
  _UNKNOWN *retaddr; // [rsp+D0h] [rbp+5Fh] BYREF
  ULONGLONG Alignment; // [rsp+E8h] [rbp+77h] BYREF
  _DWORD *v25; // [rsp+F0h] [rbp+7Fh]

  v4 = &retaddr;
  v25 = a4;
  v5 = E820Info;
  v6 = a2;
  v7 = a4;
  MinimumAddress[0] = 0LL;
  MaximumAddress = 0LL;
  Alignment = 0LL;
  if ( E820Info )
  {
    v8 = 32LL * a2;
    Descriptor = (PIO_RESOURCE_DESCRIPTOR)(v8 + a1 + 8);
    v4 = (_UNKNOWN **)RtlIoDecodeMemIoResource(Descriptor, &Alignment, MinimumAddress, &MaximumAddress);
    v11 = 0;
    MinimumAddress[1] = (ULONGLONG)v4;
    if ( *((_QWORD *)v5 + 1) )
    {
      v12 = 0LL;
      do
      {
        v13 = 3 * v12;
        v14 = v5[6 * v12 + 8];
        if ( v14 != 2 )
        {
          if ( v14 == 4 || (v15 = v14, v14 == 3) )
          {
            v15 = v14;
            if ( v5[2 * v13 + 7] )
            {
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                LODWORD(v4) = WPP_RECORDER_SF_ddi(WPP_GLOBAL_Control->AutoLogContext, v14, v9, v10, v18);
                v15 = (unsigned int)v5[2 * v13 + 8];
              }
              v5[2 * v13 + 7] = 0;
            }
          }
          v9 = *(_QWORD *)&v5[2 * v13 + 4];
          if ( MaximumAddress >= v9 )
          {
            v10 = v9 + *(_QWORD *)&v5[2 * v13 + 6];
            if ( MinimumAddress[0] < v10 )
            {
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                WPP_RECORDER_SF_diiidiiii(WPP_GLOBAL_Control->AutoLogContext, v15, v9, v10, v18, v11, v15, v9, v10, v6);
              }
              LODWORD(v4) = AcpiOverrideAttributes;
              if ( (AcpiOverrideAttributes & 1) != 0 && v5[2 * v13 + 8] == 4 )
              {
                v4 = *(_UNKNOWN ***)&v5[2 * v13 + 4];
                if ( MaximumAddress >= (unsigned __int64)v4 && MinimumAddress[0] < (unsigned __int64)v4 )
                {
                  LODWORD(v4) = RtlIoEncodeMemIoResource(
                                  Descriptor,
                                  *(_BYTE *)(v8 + a1 + 9),
                                  (ULONGLONG)v4 - MinimumAddress[0],
                                  Alignment,
                                  MinimumAddress[0],
                                  (ULONGLONG)v4 - 1);
                  if ( (int)v4 < 0 )
                  {
                    return (int)v4;
                  }
                  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  {
                    goto LABEL_25;
                  }
                  LODWORD(v4) = WPP_RECORDER_SF_ddiiii(WPP_GLOBAL_Control->AutoLogContext, v16, v9, v10, v18, v6, v6);
                }
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  LODWORD(v4) = WPP_RECORDER_SF_d(
                                  WPP_GLOBAL_Control->AutoLogContext,
                                  4u,
                                  0x16u,
                                  0xDu,
                                  (LPGUID)&WPP_1fd0c010928a3334a25fba642ba00601_Traceguids);
                }
              }
              else
              {
                ++*v7;
              }
            }
          }
        }
LABEL_25:
        v7 = v25;
        v12 = ++v11;
      }
      while ( (unsigned __int64)v11 < *((_QWORD *)v5 + 1) );
    }
  }
  return (int)v4;
}
