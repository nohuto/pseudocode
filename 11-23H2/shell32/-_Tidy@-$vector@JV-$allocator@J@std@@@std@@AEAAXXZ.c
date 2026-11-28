/*
 * XREFs of ?_Tidy@?$vector@JV?$allocator@J@std@@@std@@AEAAXXZ @ 0x180286F58
 * Callers:
 *     ??1?$_Tidy_guard@V?$vector@JV?$allocator@J@std@@@std@@@std@@QEAA@XZ @ 0x18027E81C (--1-$_Tidy_guard@V-$vector@JV-$allocator@J@std@@@std@@@std@@QEAA@XZ.c)
 *     ??1?$vector@JV?$allocator@J@std@@@std@@QEAA@XZ @ 0x18027EE5C (--1-$vector@JV-$allocator@J@std@@@std@@QEAA@XZ.c)
 *     ?ReIndexAllItemsInLibrary@LibraryQueryFolder@@CAXAEBU_GUID@@V?$tip_test@U_tip_IndexerUpToDateForFolderScope@@@tip@@@Z @ 0x180284ACC (-ReIndexAllItemsInLibrary@LibraryQueryFolder@@CAXAEBU_GUID@@V-$tip_test@U_tip_IndexerUpToDateFor.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800DE694 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::vector<long>::_Tidy(__int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)a1;
  if ( v2 )
  {
    std::_Deallocate<16,0>(v2, (*(_QWORD *)(a1 + 16) - (_QWORD)v2) & 0xFFFFFFFFFFFFFFFCuLL);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
