/*
 * XREFs of fnHkINLPMSLLHOOKSTRUCT
 * Callers:
 *     xxxHkCallHook
 * Callees:
 *     ??0LeaveEnterCritProperDisposition@@QEAA@XZ
 *     ??1LeaveEnterCritProperDisposition@@QEAA@XZ
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall fnHkINLPMSLLHOOKSTRUCT(int a1, __int64 a2, __int128 *a3, __int64 a4, __int64 a5)
{
  __int64 v9; // rdx
  int v10; // ebx
  __int64 *v11; // rcx
  __int64 result; // rax
  _BYTE v13[4]; // [rsp+30h] [rbp-78h] BYREF
  int v14; // [rsp+34h] [rbp-74h] BYREF
  _QWORD v15[3]; // [rsp+38h] [rbp-70h] BYREF
  int v16; // [rsp+50h] [rbp-58h] BYREF
  __int64 v17; // [rsp+58h] [rbp-50h]
  __int64 v18; // [rsp+60h] [rbp-48h]
  __int64 v19; // [rsp+68h] [rbp-40h]
  __int128 v20; // [rsp+70h] [rbp-38h]
  __int128 v21; // [rsp+80h] [rbp-28h]

  v15[0] = 0LL;
  v14 = 0;
  memset_0(&v16, 0, 0x40uLL);
  v16 = a1;
  v17 = a2;
  *((_DWORD *)a3 + 5) = 0;
  v20 = *a3;
  v21 = a3[1];
  v18 = a4;
  v19 = a5;
  LeaveEnterCritProperDisposition::LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)v13, v9);
  EtwTraceBeginCallback(46LL);
  v10 = KeUserModeCallback(46LL, (__int64)&v16, 64LL, (__int64)v15, (__int64)&v14);
  EtwTraceEndCallback(46LL);
  LeaveEnterCritProperDisposition::~LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)v13);
  if ( v10 < 0 || v14 != 24 )
  {
    return 0LL;
  }
  v11 = (__int64 *)v15[0];
  if ( (unsigned __int64)(v15[0] + 8LL) < v15[0] || v15[0] + 8LL > MmUserProbeAddress )
  {
    v11 = (__int64 *)MmUserProbeAddress;
  }
  result = *v11;
  v15[1] = *v11;
  return result;
}
