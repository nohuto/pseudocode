/*
 * XREFs of GetSortVersionHandle @ 0x1800117A8
 * Callers:
 *     MakeSortHashNode @ 0x180011694 (MakeSortHashNode.c)
 * Callees:
 *     EnsureSortVersionDllTableEntry @ 0x1800117F8 (EnsureSortVersionDllTableEntry.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800EBF10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall GetSortVersionHandle(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = EnsureSortVersionDllTableEntry(a2);
  if ( result )
    return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(result + 16))(a1, a2, 0LL);
  return result;
}
