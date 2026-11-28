/*
 * XREFs of ?ensure_data@?$tip_test@U_tip_FileSystemDropTargetTest@@@tip@@AEBAAEAV?$shared_ptr@V?$test_merged_data@U_tip_FileSystemDropTargetTest@@@details@tip@@@std@@XZ @ 0x180025384
 * Callers:
 *     ?DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180025030 (-DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?DragLeave@CFSDropTarget@@UEAAJXZ @ 0x1800252C0 (-DragLeave@CFSDropTarget@@UEAAJXZ.c)
 *     ?Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18055AB50 (-Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ??$?0$$V@?$_Ref_count_obj2@V?$test_merged_data@U_tip_FileSystemDropTargetTest@@@details@tip@@@std@@QEAA@XZ @ 0x180025414 (--$-0$$V@-$_Ref_count_obj2@V-$test_merged_data@U_tip_FileSystemDropTargetTest@@@details@tip@@@st.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BDD0 (--2@YAPEAX_K@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800C2EE0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

_QWORD *__fastcall tip::tip_test<_tip_FileSystemDropTargetTest>::ensure_data(_QWORD *a1)
{
  char *v2; // rax
  std::_Ref_count_base *v3; // rcx

  if ( !*a1 )
  {
    v2 = (char *)operator new(0xD0uLL);
    if ( v2 )
      v2 = (char *)std::_Ref_count_obj2<tip::details::test_merged_data<_tip_FileSystemDropTargetTest>>::_Ref_count_obj2<tip::details::test_merged_data<_tip_FileSystemDropTargetTest>>(v2);
    *a1 = v2 + 16;
    v3 = (std::_Ref_count_base *)a1[1];
    a1[1] = v2;
    if ( v3 )
      std::_Ref_count_base::_Decref(v3);
  }
  return a1;
}
