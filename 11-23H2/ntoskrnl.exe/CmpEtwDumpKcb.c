/*
 * XREFs of CmpEtwDumpKcb
 * Callers:
 *     CmpCleanUpKcbCacheWithLock
 *     CmpCreateKeyControlBlock
 *     CmpLinkHiveToMaster
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     CmpAttachToRegistryProcess
 *     CmpConstructNameWithStatus
 *     CmpDetachFromRegistryProcess
 *     CmpFreeTransientPoolWithTag
 */

unsigned __int64 __fastcall CmpEtwDumpKcb(__int64 a1, char a2)
{
  void (__fastcall *v2)(__int64, _OWORD *, _QWORD, _QWORD, __int64, void *); // rsi
  __int64 v5; // rcx
  void *v6; // rbx
  unsigned __int64 result; // rax
  void *v8; // [rsp+40h] [rbp-78h] BYREF
  _OWORD v9[3]; // [rsp+48h] [rbp-70h] BYREF
  _OWORD v10[2]; // [rsp+78h] [rbp-40h] BYREF

  v2 = (void (__fastcall *)(__int64, _OWORD *, _QWORD, _QWORD, __int64, void *))CmpTraceRoutine;
  memset(v10, 0, sizeof(v10));
  memset(v9, 0, sizeof(v9));
  if ( CmpTraceRoutine )
  {
    CmpAttachToRegistryProcess((__int64)v9);
    v8 = 0LL;
    CmpConstructNameWithStatus(a1, &v8);
    v6 = v8;
    if ( v8 )
    {
      LOBYTE(v5) = a2;
      v2(v5, v10, 0LL, 0LL, a1, v8);
      CmpFreeTransientPoolWithTag(v6, 0x624E4D43u);
    }
    return CmpDetachFromRegistryProcess((__int64 *)v9);
  }
  return result;
}
