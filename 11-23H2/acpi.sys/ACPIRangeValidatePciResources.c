/*
 * XREFs of ACPIRangeValidatePciResources
 * Callers:
 *     ACPIBusIrpQueryResourceRequirements
 *     ACPIBusIrpQueryResources
 * Callees:
 *     ACPIIgnoreResourceMapValidation
 *     ACPIRangeValidatePciMemoryResource
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_dDDL
 *     WPP_RECORDER_SF_diiii
 */

void __fastcall ACPIRangeValidatePciResources(ULONG_PTR BugCheckParameter2, ULONG_PTR BugCheckParameter3, ULONGLONG a3)
{
  ULONG_PTR v3; // r13
  int v5; // ebx
  __int64 v6; // rdi
  unsigned int v7; // ecx
  unsigned int v8; // eax
  unsigned int v9; // r14d
  __int64 v10; // r12
  char v11; // cl
  ULONGLONG v12; // rax
  ULONGLONG v13; // r10
  ULONGLONG v14; // rsi
  ULONGLONG v15; // rcx
  char v16; // cl
  __int64 v17; // r9
  int v18; // esi
  int BugCheckParameter4; // [rsp+20h] [rbp-58h]
  ULONGLONG MinimumAddress; // [rsp+50h] [rbp-28h] BYREF
  ULONGLONG MaximumAddress; // [rsp+58h] [rbp-20h] BYREF
  ULONGLONG Alignment; // [rsp+60h] [rbp-18h] BYREF
  char v23[8]; // [rsp+68h] [rbp-10h]
  ULONG_PTR v25; // [rsp+C8h] [rbp+50h]
  int v26; // [rsp+D0h] [rbp+58h] BYREF
  int v27; // [rsp+D8h] [rbp+60h]

  v25 = BugCheckParameter3;
  v3 = BugCheckParameter3;
  v26 = 0;
  v5 = 0;
  if ( !BugCheckParameter3 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0xDu,
        0xFu,
        (LPGUID)&WPP_1fd0c010928a3334a25fba642ba00601_Traceguids);
    }
    KeBugCheckEx(0xA5u, 2uLL, BugCheckParameter2, 2uLL, 0LL);
  }
  v6 = BugCheckParameter3 + 32;
  v7 = 0;
  v27 = 0;
  if ( *(_DWORD *)(BugCheckParameter3 + 28) )
  {
    do
    {
      v8 = *(_DWORD *)(v6 + 4);
      v9 = 0;
      if ( v8 )
      {
        do
        {
          v10 = 32LL * v9;
          v11 = *(_BYTE *)(v10 + v6 + 9);
          if ( ((v11 - 1) & 0xF9) == 0 && v11 != 5 )
          {
            Alignment = 0LL;
            MinimumAddress = 0LL;
            MaximumAddress = 0LL;
            v12 = RtlIoDecodeMemIoResource(
                    (PIO_RESOURCE_DESCRIPTOR)(v10 + v6 + 8),
                    &Alignment,
                    &MinimumAddress,
                    &MaximumAddress);
            a3 = MaximumAddress;
            v13 = v12;
            BugCheckParameter3 = MinimumAddress;
            *(_QWORD *)v23 = v12;
            v14 = MaximumAddress - MinimumAddress + 1;
            if ( v14 > 0xFFFFFFFF && *(_BYTE *)(v10 + v6 + 9) != 7 )
            {
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                WPP_RECORDER_SF_diiii(
                  WPP_GLOBAL_Control->AutoLogContext,
                  MinimumAddress,
                  MaximumAddress,
                  0x10u,
                  BugCheckParameter4,
                  v9);
                BugCheckParameter3 = MinimumAddress;
                a3 = MaximumAddress;
                v13 = *(_QWORD *)v23;
              }
              ++v5;
            }
            if ( v14 != v13 )
            {
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                WPP_RECORDER_SF_diiii(
                  WPP_GLOBAL_Control->AutoLogContext,
                  BugCheckParameter3,
                  a3,
                  0x11u,
                  BugCheckParameter4,
                  v9);
                BugCheckParameter3 = MinimumAddress;
                a3 = MaximumAddress;
              }
              ++v5;
            }
            v15 = Alignment;
            if ( !Alignment )
            {
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                WPP_RECORDER_SF_diiii(
                  WPP_GLOBAL_Control->AutoLogContext,
                  BugCheckParameter3,
                  a3,
                  Alignment + 18,
                  BugCheckParameter4,
                  v9);
                v15 = Alignment;
                BugCheckParameter3 = MinimumAddress;
                a3 = MaximumAddress;
              }
              ++v5;
            }
            if ( ((v15 - 1) & BugCheckParameter3) != 0 )
            {
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                WPP_RECORDER_SF_diiii(
                  WPP_GLOBAL_Control->AutoLogContext,
                  BugCheckParameter3,
                  a3,
                  0x13u,
                  BugCheckParameter4,
                  v9);
              }
              ++v5;
            }
          }
          LOBYTE(BugCheckParameter3) = *(_BYTE *)(v10 + v6 + 9);
          v16 = BugCheckParameter3;
          if ( (_BYTE)BugCheckParameter3 == 6 )
          {
            a3 = *(unsigned int *)(v10 + v6 + 24);
            v17 = *(unsigned int *)(v10 + v6 + 20);
            if ( *(_DWORD *)(v10 + v6 + 24) - (_DWORD)v17 + 1 != *(_DWORD *)(v10 + v6 + 16) )
            {
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                WPP_RECORDER_SF_dDDL(
                  WPP_GLOBAL_Control->AutoLogContext,
                  BugCheckParameter3,
                  a3,
                  v17,
                  BugCheckParameter4);
                v16 = *(_BYTE *)(v10 + v6 + 9);
              }
              ++v5;
            }
          }
          if ( ((v16 - 3) & 0xFB) == 0 )
          {
            ACPIRangeValidatePciMemoryResource(v6, v9, a3, &v26);
            v18 = v26;
            if ( v26 )
            {
              if ( ACPIIgnoreResourceMapValidation((_IO_RESOURCE_DESCRIPTOR *)(v10 + v6 + 8)) )
              {
                v18 = 0;
              }
              v26 = v18;
            }
            v5 += v18;
          }
          v8 = *(_DWORD *)(v6 + 4);
          ++v9;
        }
        while ( v9 < v8 );
        v3 = v25;
        v7 = v27;
      }
      v27 = ++v7;
      v6 += 32 * v8 + 8;
    }
    while ( v7 < *(_DWORD *)(v3 + 28) );
    if ( v5 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0xDu,
          0x15u,
          (LPGUID)&WPP_1fd0c010928a3334a25fba642ba00601_Traceguids);
      }
      KeBugCheckEx(0xA5u, 2uLL, BugCheckParameter2, v3, (ULONG_PTR)E820Info);
    }
  }
}
