/*
 * XREFs of ACPIFanSetTripPoints
 * Callers:
 *     ACPIFanWorker
 * Callees:
 *     ACPIAmliEvaluateDsm
 *     AMLIFreeDataBuffs
 *     WPP_RECORDER_SF_ddqss
 *     WPP_RECORDER_SF_dqss
 */

__int64 __fastcall ACPIFanSetTripPoints(_QWORD *a1, int a2, int a3)
{
  _DWORD *Pool2; // rax
  void *v7; // rdi
  int v8; // esi
  _QWORD *v9; // rcx
  __int64 v10; // rdx
  void *v11; // r8
  __int64 v12; // rdx
  const char *v13; // rax
  const char *v14; // r8
  __int64 v15; // rdx
  const char *v16; // rax
  const char *v17; // r8
  __int128 v19; // [rsp+50h] [rbp-28h] BYREF
  __int64 v20; // [rsp+98h] [rbp+20h] BYREF

  v20 = 0LL;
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
    v9 = (_QWORD *)a1[95];
    v19 = FAN_EXTENSIONS_DSM_UUID;
    v8 = ACPIAmliEvaluateDsm(v9, (__int64)&v19, 0, 2u, Pool2, &v20);
    ExFreePoolWithTag(v7, 'TpcA');
    if ( v8 < 0 )
    {
      v15 = a1[1];
      v16 = (const char *)&qword_1C00622D0;
      v17 = (const char *)&qword_1C00622D0;
      if ( (v15 & 0x200000000000LL) != 0 )
      {
        v16 = (const char *)a1[76];
        if ( (v15 & 0x400000000000LL) != 0 )
        {
          v17 = (const char *)a1[77];
        }
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_dqss(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0x10u,
          0x32u,
          (LPGUID)&WPP_851d451e9c8635d57712462b586962d1_Traceguids,
          v8,
          (char)a1,
          v16,
          v17);
      }
    }
    else
    {
      if ( v20 )
      {
        AMLIFreeDataBuffs(v20, v10, v11);
      }
      v12 = a1[1];
      v13 = (const char *)&qword_1C00622D0;
      v14 = (const char *)&qword_1C00622D0;
      if ( (v12 & 0x200000000000LL) != 0 )
      {
        v13 = (const char *)a1[76];
        if ( (v12 & 0x400000000000LL) != 0 )
        {
          v14 = (const char *)a1[77];
        }
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_ddqss(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0x10u,
          0x31u,
          (LPGUID)&WPP_851d451e9c8635d57712462b586962d1_Traceguids,
          a2,
          a3,
          (char)a1,
          v13,
          v14);
      }
    }
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)v8;
}
