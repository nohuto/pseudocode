/*
 * XREFs of ?_Change_array@?$vector@JV?$allocator@J@std@@@std@@AEAAXQEAJ_K1@Z @ 0x18024EF0C
 * Callers:
 *     ??$_Emplace_reallocate@AEBJ@?$vector@JV?$allocator@J@std@@@std@@QEAAPEAJQEAJAEBJ@Z @ 0x1802485B4 (--$_Emplace_reallocate@AEBJ@-$vector@JV-$allocator@J@std@@@std@@QEAAPEAJQEAJAEBJ@Z.c)
 *     ??$_Emplace_reallocate@J@?$vector@JV?$allocator@J@std@@@std@@QEAAPEAJQEAJ$$QEAJ@Z @ 0x1802486A0 (--$_Emplace_reallocate@J@-$vector@JV-$allocator@J@std@@@std@@QEAAPEAJQEAJ$$QEAJ@Z.c)
 *     ?_Reallocate_exactly@?$vector@JV?$allocator@J@std@@@std@@AEAAX_K@Z @ 0x18024EF74 (-_Reallocate_exactly@-$vector@JV-$allocator@J@std@@@std@@AEAAX_K@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

__int64 __fastcall std::vector<long>::_Change_array(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  char *v6; // rcx
  __int64 result; // rax

  v6 = *(char **)a1;
  if ( v6 )
    std::_Deallocate<16,0>(v6, (*(_QWORD *)(a1 + 16) - (_QWORD)v6) & 0xFFFFFFFFFFFFFFFCuLL);
  *(_QWORD *)a1 = a2;
  *(_QWORD *)(a1 + 8) = a2 + 4 * a3;
  result = a2 + 4 * a4;
  *(_QWORD *)(a1 + 16) = result;
  return result;
}
