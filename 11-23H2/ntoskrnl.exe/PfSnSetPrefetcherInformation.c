/*
 * XREFs of PfSnSetPrefetcherInformation
 * Callers:
 *     NtSetSystemInformation
 * Callees:
 *     __security_check_cookie
 *     ExRaiseDatatypeMisalignment
 *     PfpProcessScenarioPhase
 *     PfSnAppLaunchScenarioControl
 *     PfSnBeginBootPhase
 *     PfSnOperationProcess
 *     PfSnPrefetchCacheEntryUpdate
 *     SeSinglePrivilegeCheck
 */

__int64 __fastcall PfSnSetPrefetcherInformation(__int64 a1, __m256i *a2, int a3, KPROCESSOR_MODE a4)
{
  int v5; // eax
  int v6; // ebx
  bool v8; // sf
  int v9; // eax
  __m256i v10; // [rsp+20h] [rbp-98h] BYREF
  unsigned int v11; // [rsp+40h] [rbp-78h]
  _OWORD v12[4]; // [rsp+50h] [rbp-68h] BYREF
  __int64 v13; // [rsp+90h] [rbp-28h]

  if ( a3 != 32 )
  {
    return (unsigned int)-1073741820;
  }
  v10 = *a2;
  if ( v10.m256i_i64[0] != 0x6B75684300000001LL )
  {
    return (unsigned int)-1073741811;
  }
  if ( v10.m256i_i32[2] > 8u || (v5 = 296, !_bittest(&v5, v10.m256i_u32[2])) )
  {
    if ( !SeSinglePrivilegeCheck(SeProfileSingleProcessPrivilege, a4) )
    {
      return (unsigned int)-1073741790;
    }
  }
  if ( v10.m256i_i32[2] == 3 )
  {
    if ( v10.m256i_i32[6] != 4 )
    {
      return (unsigned int)-1073741811;
    }
    if ( a4 && (v10.m256i_i8[16] & 3) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    v11 = *(_DWORD *)v10.m256i_i64[2];
    if ( v11 == 2 || !a4 )
    {
      v6 = PfSnBeginBootPhase(v11);
      if ( v11 == 2 )
      {
        memset((char *)&v10.m256i_u64[1] + 4, 0, 20);
        v10.m256i_i64[0] = 0x400000004LL;
        v10.m256i_i32[2] = 1;
        PfpProcessScenarioPhase((__int64)&v10, a4);
      }
      v8 = v6 < 0;
LABEL_25:
      if ( v8 )
      {
        return (unsigned int)v6;
      }
      return 0;
    }
    return (unsigned int)-1073741790;
  }
  if ( v10.m256i_i32[2] == 5 )
  {
    if ( v10.m256i_i32[6] == 12 )
    {
      if ( a4 && (v10.m256i_i8[16] & 3) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      v10.m256i_i64[0] = *(_QWORD *)v10.m256i_i64[2];
      v10.m256i_i32[2] = *(_DWORD *)(v10.m256i_i64[2] + 8);
      v9 = PfSnOperationProcess((__int64)&v10);
LABEL_38:
      v6 = v9;
      v8 = v9 < 0;
      goto LABEL_25;
    }
    return (unsigned int)-1073741811;
  }
  if ( v10.m256i_i32[2] != 6 )
  {
    if ( v10.m256i_i32[2] != 8 )
    {
      return (unsigned int)-1073741821;
    }
    if ( v10.m256i_i32[6] != 16 )
    {
      return (unsigned int)-1073741306;
    }
    if ( a4 && (v10.m256i_i8[16] & 7) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    *(_OWORD *)v10.m256i_i8 = *(_OWORD *)v10.m256i_i64[2];
    v9 = PfSnAppLaunchScenarioControl((__int64)&v10, a4);
    goto LABEL_38;
  }
  if ( v10.m256i_i32[6] != 72 )
  {
    return (unsigned int)-1073741306;
  }
  if ( a4 && (v10.m256i_i8[16] & 3) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  v12[0] = *(_OWORD *)v10.m256i_i64[2];
  v12[1] = *(_OWORD *)(v10.m256i_i64[2] + 16);
  v12[2] = *(_OWORD *)(v10.m256i_i64[2] + 32);
  v12[3] = *(_OWORD *)(v10.m256i_i64[2] + 48);
  v13 = *(_QWORD *)(v10.m256i_i64[2] + 64);
  if ( LODWORD(v12[0]) != 2 )
  {
    return (unsigned int)-1073741811;
  }
  PfSnPrefetchCacheEntryUpdate((__int64)v12);
  return 0;
}
