/*
 * XREFs of xxxClientGetDDEHookData
 * Callers:
 *     xxxDDETrackPostHook
 * Callees:
 *     ??0LeaveEnterCritProperDisposition@@QEAA@XZ
 *     ??1LeaveEnterCritProperDisposition@@QEAA@XZ
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall xxxClientGetDDEHookData(int a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rdx
  __int64 *v7; // rcx
  __int64 v8; // rbx
  __int64 v9; // rcx
  ULONG64 v10; // rcx
  __int128 v11; // xmm3
  __int128 v12; // xmm4
  __int64 v13; // xmm0_8
  _BYTE v15[4]; // [rsp+30h] [rbp-98h] BYREF
  int v16; // [rsp+34h] [rbp-94h] BYREF
  _QWORD v17[5]; // [rsp+38h] [rbp-90h] BYREF
  int v18; // [rsp+60h] [rbp-68h] BYREF
  __int64 v19; // [rsp+68h] [rbp-60h]

  v17[0] = 0LL;
  v16 = 0;
  memset_0(&v18, 0, 0x48uLL);
  v19 = a2;
  v18 = a1;
  LeaveEnterCritProperDisposition::LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)v15, v6);
  EtwTraceBeginCallback(71LL);
  LODWORD(a2) = KeUserModeCallback(71LL, (__int64)&v18, 72LL, (__int64)v17, (__int64)&v16);
  EtwTraceEndCallback(71LL);
  LeaveEnterCritProperDisposition::~LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)v15);
  if ( (int)a2 < 0 || v16 != 24 )
  {
    return 0LL;
  }
  v7 = (__int64 *)v17[0];
  if ( (unsigned __int64)(v17[0] + 8LL) < v17[0] || v17[0] + 8LL > MmUserProbeAddress )
  {
    v7 = (__int64 *)MmUserProbeAddress;
  }
  v8 = *v7;
  v17[1] = *v7;
  v9 = *((_QWORD *)PtiCurrentShared() + 65);
  if ( v9 )
  {
    if ( (*(_DWORD *)(v9 + 84) & 1) != 0 && *(_QWORD *)(v9 + 96) == a3 )
    {
      return 0LL;
    }
  }
  v10 = *(_QWORD *)(v17[0] + 16LL);
  if ( v10 + 56 < v10 || v10 + 56 > MmUserProbeAddress )
  {
    v10 = MmUserProbeAddress;
  }
  v11 = *(_OWORD *)(v10 + 16);
  v12 = *(_OWORD *)(v10 + 32);
  v13 = *(_QWORD *)(v10 + 48);
  *(_OWORD *)a3 = *(_OWORD *)v10;
  *(_OWORD *)(a3 + 16) = v11;
  *(_OWORD *)(a3 + 32) = v12;
  *(_QWORD *)(a3 + 48) = v13;
  return (unsigned int)v8;
}
