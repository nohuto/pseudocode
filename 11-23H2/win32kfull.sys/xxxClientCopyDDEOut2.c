/*
 * XREFs of ?xxxClientCopyDDEOut2@@YAKPEAUtagINTDDEINFO@@@Z
 * Callers:
 *     xxxClientCopyDDEOut1
 * Callees:
 *     ??0LeaveEnterCritProperDisposition@@QEAA@XZ
 *     ??1LeaveEnterCritProperDisposition@@QEAA@XZ
 *     __security_check_cookie
 */

__int64 __fastcall xxxClientCopyDDEOut2(struct tagINTDDEINFO *a1, __int64 a2)
{
  int v3; // ebx
  __int64 *v4; // rcx
  __int64 result; // rax
  _BYTE v6[4]; // [rsp+30h] [rbp-88h] BYREF
  int v7; // [rsp+34h] [rbp-84h] BYREF
  _QWORD v8[3]; // [rsp+38h] [rbp-80h] BYREF
  __int128 v9; // [rsp+50h] [rbp-68h] BYREF
  __int128 v10; // [rsp+60h] [rbp-58h]
  __int128 v11; // [rsp+70h] [rbp-48h]
  __int128 v12; // [rsp+80h] [rbp-38h]
  __int64 v13; // [rsp+90h] [rbp-28h]

  v8[0] = 0LL;
  v7 = 0;
  v9 = *(_OWORD *)a1;
  v10 = *((_OWORD *)a1 + 1);
  v11 = *((_OWORD *)a1 + 2);
  v12 = *((_OWORD *)a1 + 3);
  v13 = *((_QWORD *)a1 + 8);
  LeaveEnterCritProperDisposition::LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)v6, a2);
  EtwTraceBeginCallback(63LL);
  v3 = KeUserModeCallback(63LL, (__int64)&v9, 72LL, (__int64)v8, (__int64)&v7);
  EtwTraceEndCallback(63LL);
  LeaveEnterCritProperDisposition::~LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)v6);
  *((_QWORD *)a1 + 3) = *((_QWORD *)&v10 + 1);
  if ( v3 < 0 || v7 != 24 )
  {
    return 0LL;
  }
  v4 = (__int64 *)v8[0];
  if ( (unsigned __int64)(v8[0] + 8LL) < v8[0] || v8[0] + 8LL > MmUserProbeAddress )
  {
    v4 = (__int64 *)MmUserProbeAddress;
  }
  result = *v4;
  v8[1] = *v4;
  return result;
}
