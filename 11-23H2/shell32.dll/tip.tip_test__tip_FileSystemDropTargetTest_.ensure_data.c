/*
 * XREFs of ?ensure_data@?$tip_test@U_tip_FileSystemDropTargetTest@@@tip@@AEBAAEAV?$shared_ptr@V?$test_merged_data@U_tip_FileSystemDropTargetTest@@@details@tip@@@std@@XZ
 * Callers:
 *     ?DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 *     ?DragLeave@CFSDropTarget@@UEAAJXZ
 *     ?Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 * Callees:
 *     ??$?0$$V@?$_Ref_count_obj2@V?$test_merged_data@U_tip_FileSystemDropTargetTest@@@details@tip@@@std@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 */

_QWORD *__fastcall tip::tip_test<_tip_FileSystemDropTargetTest>::ensure_data(_QWORD *a1)
{
  __int64 v2; // rax
  std::_Ref_count_base *v3; // rcx

  if ( !*a1 )
  {
    v2 = (__int64)operator new(0xD0uLL);
    if ( v2 )
    {
      v2 = std::_Ref_count_obj2<tip::details::test_merged_data<_tip_FileSystemDropTargetTest>>::_Ref_count_obj2<tip::details::test_merged_data<_tip_FileSystemDropTargetTest>>(v2);
    }
    *a1 = v2 + 16;
    v3 = (std::_Ref_count_base *)a1[1];
    a1[1] = v2;
    if ( v3 )
    {
      std::_Ref_count_base::_Decref(v3);
    }
  }
  return a1;
}
