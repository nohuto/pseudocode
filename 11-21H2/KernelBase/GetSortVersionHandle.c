/*
 * XREFs of GetSortVersionHandle @ 0x18008E6D8
 * Callers:
 *     MakeSortHashNode @ 0x18008E354 (MakeSortHashNode.c)
 * Callees:
 *     EnsureSortVersionDllTableEntry @ 0x18008E728 (EnsureSortVersionDllTableEntry.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800C6360 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall GetSortVersionHandle(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = EnsureSortVersionDllTableEntry(a2);
  if ( result )
    return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(result + 16))(a1, a2, 0LL);
  return result;
}
