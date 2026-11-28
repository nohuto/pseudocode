/*
 * XREFs of ??$_Sort_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@0_JULessGuid@@@Z @ 0x18012D7A8
 * Callers:
 *     ?SetDisallowList@EtwSession@Diagnostics@Microsoft@@QEBAXV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x18012D548 (-SetDisallowList@EtwSession@Diagnostics@Microsoft@@QEBAXV-$vector@U_GUID@@V-$allocator@U_GUID@@@.c)
 *     ??$_Sort_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@0_JULessGuid@@@Z @ 0x18012D7A8 (--$_Sort_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@0_JULessGuid@@@Z.c)
 *     ?UpdateDisallowList@AgentETWConsumer@Diagnostics@Microsoft@@UEAAXXZ @ 0x180271330 (-UpdateDisallowList@AgentETWConsumer@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ??$_Sort_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@0_JULessGuid@@@Z @ 0x18012D7A8 (--$_Sort_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@0_JULessGuid@@@Z.c)
 *     ??$_Partition_by_median_guess_unchecked@PEAU_GUID@@ULessGuid@@@std@@YA?AU?$pair@PEAU_GUID@@PEAU1@@0@PEAU_GUID@@0ULessGuid@@@Z @ 0x18012D898 (--$_Partition_by_median_guess_unchecked@PEAU_GUID@@ULessGuid@@@std@@YA-AU-$pair@PEAU_GUID@@PEAU1.c)
 *     ??$_Insertion_sort_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAPEAU_GUID@@QEAU1@0ULessGuid@@@Z @ 0x18016FBA4 (--$_Insertion_sort_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAPEAU_GUID@@QEAU1@0ULessGuid@@@Z.c)
 *     ??$_Make_heap_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@0ULessGuid@@@Z @ 0x18026E580 (--$_Make_heap_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@0ULessGuid@@@Z.c)
 *     ??$_Sort_heap_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@0ULessGuid@@@Z @ 0x18026E71C (--$_Sort_heap_unchecked@PEAU_GUID@@ULessGuid@@@std@@YAXPEAU_GUID@@0ULessGuid@@@Z.c)
 */

__int64 __fastcall std::_Sort_unchecked<_GUID *,LessGuid>(void *a1, __int64 a2, __int64 a3, __int64 a4)
{
  char v4; // bl
  __int64 v5; // rbp
  __int64 v8; // r9
  __int64 v9; // r8
  __int64 v11; // [rsp+20h] [rbp-18h] BYREF
  void *v12; // [rsp+28h] [rbp-10h]

  v4 = a4;
  v5 = a3;
  while ( (__int64)((a2 - (_QWORD)a1) & 0xFFFFFFFFFFFFFFF0uLL) > 512 )
  {
    if ( v5 <= 0 )
    {
      LOBYTE(a3) = v4;
      std::_Make_heap_unchecked<_GUID *,LessGuid>(a1, a2, a3);
      LOBYTE(v9) = v4;
      return std::_Sort_heap_unchecked<_GUID *,LessGuid>(a1, a2, v9);
    }
    LOBYTE(a4) = v4;
    std::_Partition_by_median_guess_unchecked<_GUID *,LessGuid>(&v11, a1, a2, a4);
    v5 = (v5 >> 2) + (v5 >> 1);
    LOBYTE(v8) = v4;
    if ( (__int64)((v11 - (_QWORD)a1) & 0xFFFFFFFFFFFFFFF0uLL) >= (__int64)((a2 - (_QWORD)v12) & 0xFFFFFFFFFFFFFFF0uLL) )
    {
      std::_Sort_unchecked<_GUID *,LessGuid>(v12, a2, v5, v8);
      a2 = v11;
    }
    else
    {
      std::_Sort_unchecked<_GUID *,LessGuid>(a1, v11, v5, v8);
      a1 = v12;
    }
  }
  return std::_Insertion_sort_unchecked<_GUID *,LessGuid>(a1);
}
