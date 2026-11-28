/*
 * XREFs of ??$_Assign_range@PEBW4byte@gsl@@@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAXPEBW4byte@gsl@@0Uforward_iterator_tag@1@@Z @ 0x18014A7CC
 * Callers:
 *     ?Read@SqliteTable@Diagnostics@Microsoft@@QEAA?AV?$optional@UReadResult@Diagnostics@Microsoft@@@std@@VTriggerLatency@23@@Z @ 0x1800A7B18 (-Read@SqliteTable@Diagnostics@Microsoft@@QEAA-AV-$optional@UReadResult@Diagnostics@Microsoft@@@s.c)
 * Callees:
 *     ?_Clear_and_reserve_geometric@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAX_K@Z @ 0x180306284 (-_Clear_and_reserve_geometric@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@AEAAX_K@.c)
 *     memmove_0 @ 0x180345794 (memmove_0.c)
 */

size_t __fastcall std::vector<enum gsl::byte>::_Assign_range<enum gsl::byte const *>(
        __int64 *a1,
        const void *a2,
        __int64 a3)
{
  size_t v3; // rdi
  __int64 v6; // rbx
  size_t result; // rax

  v3 = a3 - (_QWORD)a2;
  if ( a3 - (__int64)a2 > (unsigned __int64)(a1[2] - *a1) )
    std::vector<enum gsl::byte>::_Clear_and_reserve_geometric(a1, v3);
  v6 = *a1;
  memmove_0((void *)*a1, a2, v3);
  result = v3 + v6;
  a1[1] = v3 + v6;
  return result;
}
