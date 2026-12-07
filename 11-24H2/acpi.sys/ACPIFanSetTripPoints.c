/*
 * XREFs of ACPIFanSetTripPoints
 * Callers:
 *     ACPIFanWorker
 * Callees:
 *     ACPIAmliEvaluateDsm
 *     AMLIFreeDataBuffs
 *     WPP_RECORDER_SF_ddqss
 *     WPP_RECORDER_SF_Dqss
 */

__int64 __fastcall ACPIFanSetTripPoints(_QWORD *a1, int a2, int a3)
{
  _DWORD *Pool2; // rax
  void *v7; // rdi
  int v8; // esi
  __int64 *v9; // rcx
  __int64 v10; // rdx
  void *v11; // r8
  PVOID v12; // rdi
  __int64 v13; // rdx
  const char *v14; // rax
  const char *v15; // r8
  __int64 v16; // rdx
  const char *v17; // rax
  const char *v18; // r8
  __int128 v20; // [rsp+50h] [rbp-28h] BYREF
  PVOID P; // [rsp+98h] [rbp+20h] BYREF

  P = 0LL;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x58uLL, 'TpcA');
  v7 = Pool2;
  if ( Pool2 )
  {
    Pool2[8] = 4;
    *Pool2 = 2;
    Pool2[6] = a2;
    Pool2[18] = 4;
    Pool2[16] = a3;
    *((_WORD *)Pool2 + 5) = 1;
    *((_WORD *)Pool2 + 25) = 1;
    v9 = (__int64 *)a1[95];
    v20 = FAN_EXTENSIONS_DSM_UUID;
    v8 = ACPIAmliEvaluateDsm(v9, (__int64)&v20, 0, 2u, Pool2, &P);
    ExFreePoolWithTag(v7, 'TpcA');
    if ( v8 < 0 )
    {
      v16 = a1[1];
      v17 = byte_1400753D8;
      v18 = byte_1400753D8;
      if ( (v16 & 0x200000000000LL) != 0 )
      {
        v17 = (const char *)a1[76];
        if ( (v16 & 0x400000000000LL) != 0 )
        {
          v18 = (const char *)a1[77];
        }
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_Dqss(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0x10u,
          0x32u,
          (LPGUID)&WPP_667aea33661b3b69513e94c68b16346f_Traceguids,
          v8,
          (char)a1,
          v17,
          v18);
      }
    }
    else
    {
      v12 = P;
      if ( P )
      {
        AMLIFreeDataBuffs((__int64)P, v10, v11);
        ExFreePoolWithTag(v12, 'RpcA');
      }
      v13 = a1[1];
      v14 = byte_1400753D8;
      v15 = byte_1400753D8;
      if ( (v13 & 0x200000000000LL) != 0 )
      {
        v14 = (const char *)a1[76];
        if ( (v13 & 0x400000000000LL) != 0 )
        {
          v15 = (const char *)a1[77];
        }
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_ddqss(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0x10u,
          0x31u,
          (LPGUID)&WPP_667aea33661b3b69513e94c68b16346f_Traceguids,
          a2,
          a3,
          (char)a1,
          v14,
          v15);
      }
    }
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)v8;
}
