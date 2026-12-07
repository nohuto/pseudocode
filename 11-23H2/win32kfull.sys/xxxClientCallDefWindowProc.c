/*
 * XREFs of xxxClientCallDefWindowProc
 * Callers:
 *     xxxRealInternalGetMessage
 * Callees:
 *     ??0LeaveEnterCritProperDisposition@@QEAA@XZ
 *     ??1LeaveEnterCritProperDisposition@@QEAA@XZ
 */

__int64 __fastcall xxxClientCallDefWindowProc(__int64 *a1, __int64 a2)
{
  int v2; // ebx
  __int64 *v3; // rcx
  __int64 result; // rax
  __int64 v5; // [rsp+38h] [rbp-40h] BYREF
  int v6; // [rsp+40h] [rbp-38h]
  int v7; // [rsp+44h] [rbp-34h]
  __int64 v8; // [rsp+48h] [rbp-30h]
  __int64 v9; // [rsp+50h] [rbp-28h]
  int v10; // [rsp+58h] [rbp-20h]
  __int64 v11; // [rsp+5Ch] [rbp-1Ch]
  int v12; // [rsp+64h] [rbp-14h]
  __int64 v13; // [rsp+80h] [rbp+8h] BYREF
  int v14; // [rsp+88h] [rbp+10h] BYREF
  unsigned __int64 v15; // [rsp+90h] [rbp+18h] BYREF

  v15 = 0LL;
  v14 = 0;
  v7 = 0;
  v12 = 0;
  v5 = *a1;
  v6 = *((_DWORD *)a1 + 2);
  v8 = a1[2];
  v9 = a1[3];
  v10 = *((_DWORD *)a1 + 8);
  v11 = *(__int64 *)((char *)a1 + 36);
  LeaveEnterCritProperDisposition::LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)&v13, a2);
  EtwTraceBeginCallback(128LL);
  v2 = KeUserModeCallback(128LL, (__int64)&v5, 48LL, (__int64)&v15, (__int64)&v14);
  EtwTraceEndCallback(128LL);
  LeaveEnterCritProperDisposition::~LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)&v13);
  if ( v2 < 0 || v14 != 24 )
  {
    return 0LL;
  }
  v3 = (__int64 *)v15;
  if ( v15 + 8 < v15 || v15 + 8 > MmUserProbeAddress )
  {
    v3 = (__int64 *)MmUserProbeAddress;
  }
  result = *v3;
  v13 = *v3;
  return result;
}
