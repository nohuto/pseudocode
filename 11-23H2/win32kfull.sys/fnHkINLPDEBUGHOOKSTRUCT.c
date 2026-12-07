/*
 * XREFs of fnHkINLPDEBUGHOOKSTRUCT
 * Callers:
 *     xxxHkCallHook
 * Callees:
 *     ??0LeaveEnterCritProperDisposition@@QEAA@XZ
 *     ??1LeaveEnterCritProperDisposition@@QEAA@XZ
 *     ?CopyDebugHookLParam@@YAH_KPEAT_DEBUGLPARAM@@PEAUtagDEBUGHOOKINFO@@@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall fnHkINLPDEBUGHOOKSTRUCT(
        int a1,
        unsigned __int64 a2,
        struct tagDEBUGHOOKINFO *a3,
        __int64 a4,
        __int64 a5)
{
  __int64 v9; // rdx
  int v10; // ebx
  __int64 *v11; // rcx
  __int64 result; // rax
  _BYTE v13[4]; // [rsp+30h] [rbp-B8h] BYREF
  int v14; // [rsp+34h] [rbp-B4h] BYREF
  _QWORD v15[3]; // [rsp+38h] [rbp-B0h] BYREF
  int v16; // [rsp+50h] [rbp-98h] BYREF
  unsigned __int64 v17; // [rsp+58h] [rbp-90h]
  __int128 v18; // [rsp+60h] [rbp-88h]
  __int128 v19; // [rsp+70h] [rbp-78h]
  _BYTE v20[48]; // [rsp+80h] [rbp-68h] BYREF
  int v21; // [rsp+B0h] [rbp-38h]
  __int64 v22; // [rsp+B8h] [rbp-30h]
  __int64 v23; // [rsp+C0h] [rbp-28h]

  v15[0] = 0LL;
  v14 = 0;
  memset_0(&v16, 0, 0x78uLL);
  v16 = a1;
  v17 = a2;
  *(&a3->code + 1) = 0;
  v18 = *(_OWORD *)&a3->idThread;
  v19 = *(_OWORD *)&a3->wParam;
  v22 = a4;
  v23 = a5;
  if ( a2 == 13 )
  {
    return 0LL;
  }
  if ( a2 == 14 )
  {
    return 0LL;
  }
  v21 = CopyDebugHookLParam(a2, (union _DEBUGLPARAM *)v20, a3);
  *((_QWORD *)&v18 + 1) = 0LL;
  LeaveEnterCritProperDisposition::LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)v13, v9);
  EtwTraceBeginCallback(43LL);
  v10 = KeUserModeCallback(43LL, (__int64)&v16, 120LL, (__int64)v15, (__int64)&v14);
  EtwTraceEndCallback(43LL);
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
