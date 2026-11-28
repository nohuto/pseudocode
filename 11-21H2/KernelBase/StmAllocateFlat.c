/*
 * XREFs of StmAllocateFlat @ 0x1800CE6EC
 * Callers:
 *     PerfpEnumerateInstances @ 0x180137D98 (PerfpEnumerateInstances.c)
 *     PerfpNotifyAndCollect @ 0x1801385AC (PerfpNotifyAndCollect.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800C6360 (_guard_xfg_dispatch_icall_nop.c)
 *     StmpCopyTo @ 0x1800CE884 (StmpCopyTo.c)
 */

__int64 __fastcall StmAllocateFlat(_DWORD *a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v5; // rdi

  result = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(a2 + 32))(*(unsigned int *)(a2 + 28), *(_QWORD *)(a2 + 48));
  v5 = result;
  if ( result )
  {
    *a1 = *(_DWORD *)(a2 + 28);
    StmpCopyTo(a2, result);
    return v5;
  }
  return result;
}
