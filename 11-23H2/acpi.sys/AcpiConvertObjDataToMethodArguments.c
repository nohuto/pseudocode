/*
 * XREFs of AcpiConvertObjDataToMethodArguments
 * Callers:
 *     AcpiSetupNativeMethodContext
 * Callees:
 *     ACPIIoctlCalculateOutputBufferSizeV1
 *     ACPIIoctlCalculateOutputBufferV1
 *     WPP_RECORDER_SF_DDDD
 *     WPP_RECORDER_SF_PD
 */

__int64 __fastcall AcpiConvertObjDataToMethodArguments(unsigned int a1, __int64 a2, _QWORD *a3, SIZE_T *a4)
{
  unsigned int v4; // r14d
  __int64 v7; // rbx
  int v9; // ebx
  unsigned int i; // r11d
  __int64 v11; // rdx
  int v12; // r11d
  SIZE_T v13; // rsi
  PVOID Pool2; // rax
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r9
  void *v18; // rbp
  __int64 v19; // r15
  __int64 v20; // rdx
  __int64 v21; // rax
  int v23; // [rsp+20h] [rbp-78h]
  SIZE_T v24[9]; // [rsp+50h] [rbp-48h] BYREF
  int v25; // [rsp+A0h] [rbp+8h] BYREF
  __int64 v26; // [rsp+A8h] [rbp+10h]

  v26 = a2;
  v4 = 0;
  v7 = a2;
  if ( a1 )
  {
    v24[0] = 0LL;
    v25 = 0;
    for ( i = 0; i < a1; i = v12 + 1 )
    {
      v9 = ACPIIoctlCalculateOutputBufferSizeV1(v7 + 40LL * i, v24, &v25, 1, 0);
      if ( v9 < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_DDDD(WPP_GLOBAL_Control->AutoLogContext, v11, 0x15u, 0x15u, v23);
        }
        return (unsigned int)v9;
      }
      v7 = v26;
    }
    v13 = v24[0];
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v24[0], 'NpcA');
    v18 = Pool2;
    if ( Pool2 )
    {
      v19 = (__int64)Pool2;
      if ( a1 )
      {
        while ( 1 )
        {
          v24[0] = v7 + 40LL * v4;
          v9 = ACPIIoctlCalculateOutputBufferV1(v24[0], v19, 1, 0LL);
          if ( v9 < 0 )
          {
            break;
          }
          v21 = *(unsigned __int16 *)(v19 + 2);
          if ( (unsigned __int16)v21 < 4u )
          {
            v21 = 4LL;
          }
          v7 = v26;
          v19 += v21 + 4;
          if ( ++v4 >= a1 )
          {
            goto LABEL_16;
          }
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_DDDD(WPP_GLOBAL_Control->AutoLogContext, v20, 0x13u, 0x17u, v23);
        }
        ExFreePoolWithTag(v18, 'NpcA');
      }
      else
      {
LABEL_16:
        *a3 = v18;
        v9 = 0;
        *a4 = v13;
      }
    }
    else
    {
      v9 = -1073741670;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_PD(WPP_GLOBAL_Control->AutoLogContext, v15, v16, v17, v23);
      }
    }
  }
  else
  {
    *a3 = 0LL;
    v9 = 0;
    *a4 = 0LL;
  }
  return (unsigned int)v9;
}
