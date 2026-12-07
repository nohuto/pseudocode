/*
 * XREFs of ClientFreeLibrary
 * Callers:
 *     xxxDoSysExpunge
 *     xxxLoadHmodIndex
 * Callees:
 *     ??0LeaveEnterCritProperDisposition@@QEAA@XZ
 *     ??1LeaveEnterCritProperDisposition@@QEAA@XZ
 */

__int64 __fastcall ClientFreeLibrary(__int64 a1, __int64 a2)
{
  int v2; // ebx
  __int64 *v3; // rcx
  __int64 result; // rax
  __int64 v5; // [rsp+50h] [rbp+8h] BYREF
  int v6; // [rsp+58h] [rbp+10h] BYREF
  unsigned __int64 v7; // [rsp+60h] [rbp+18h] BYREF
  __int64 v8; // [rsp+68h] [rbp+20h] BYREF

  v7 = 0LL;
  v6 = 0;
  v8 = a1;
  LeaveEnterCritProperDisposition::LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)&v5, a2);
  EtwTraceBeginCallback(68LL);
  v2 = KeUserModeCallback(68LL, (__int64)&v8, 8LL, (__int64)&v7, (__int64)&v6);
  EtwTraceEndCallback(68LL);
  LeaveEnterCritProperDisposition::~LeaveEnterCritProperDisposition((LeaveEnterCritProperDisposition *)&v5);
  if ( v2 < 0 || v6 != 24 )
  {
    return 0LL;
  }
  v3 = (__int64 *)v7;
  if ( v7 + 8 < v7 || v7 + 8 > MmUserProbeAddress )
  {
    v3 = (__int64 *)MmUserProbeAddress;
  }
  result = *v3;
  v5 = *v3;
  return result;
}
