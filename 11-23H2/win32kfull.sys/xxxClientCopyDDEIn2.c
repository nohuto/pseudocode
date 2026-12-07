/*
 * XREFs of ?xxxClientCopyDDEIn2@@YAHPEAUtagINTDDEINFO@@@Z
 * Callers:
 *     xxxClientCopyDDEIn1
 * Callees:
 *     ??0LeaveEnterCritProperDisposition@@QEAA@XZ
 *     ??1LeaveEnterCritProperDisposition@@QEAA@XZ
 *     __security_check_cookie
 */

__int64 __fastcall xxxClientCopyDDEIn2(struct tagINTDDEINFO *a1, __int64 a2)
{
  int v2; // ebx
  __int64 *v3; // rcx
  __int64 result; // rax
  _BYTE v5[4]; // [rsp+30h] [rbp-88h] BYREF
  int v6; // [rsp+34h] [rbp-84h] BYREF
  _QWORD v7[3]; // [rsp+38h] [rbp-80h] BYREF
  _OWORD v8[4]; // [rsp+50h] [rbp-68h] BYREF
  __int64 v9; // [rsp+90h] [rbp-28h]

  v7[0] = 0LL;
  v6 = 0;
  v8[0] = *(_OWORD *)a1;
  v8[1] = *((_OWORD *)a1 + 1);
  v8[2] = *((_OWORD *)a1 + 2);
  v8[3] = *((_OWORD *)a1 + 3);
  v9 = *((_QWORD *)a1 + 8);
  LeaveEnterCritProperDisposition::LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)v5, a2);
  EtwTraceBeginCallback(61LL);
  v2 = KeUserModeCallback(61LL, (__int64)v8, 72LL, (__int64)v7, (__int64)&v6);
  EtwTraceEndCallback(61LL);
  LeaveEnterCritProperDisposition::~LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)v5);
  if ( v2 < 0 || v6 != 24 )
  {
    return 0LL;
  }
  v3 = (__int64 *)v7[0];
  if ( (unsigned __int64)(v7[0] + 8LL) < v7[0] || v7[0] + 8LL > MmUserProbeAddress )
  {
    v3 = (__int64 *)MmUserProbeAddress;
  }
  result = *v3;
  v7[1] = *v3;
  return result;
}
