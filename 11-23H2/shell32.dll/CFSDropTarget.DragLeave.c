/*
 * XREFs of ?DragLeave@CFSDropTarget@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z
 *     ??0?$shared_ptr@VCompositionDevice@@@std@@QEAA@AEBV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?begin_update@?$test_common_data@$0A@@details@tip@@QEAA_NXZ
 *     ?complete@?$tip_test@U_tip_SetSpotlightCollectionTest@@@tip@@QEAAXXZ
 *     ?end_update@?$test_common_data@$0A@@details@tip@@QEAAXXZ
 *     ?ensure_data@?$tip_test@U_tip_FileSystemDropTargetTest@@@tip@@AEBAAEAV?$shared_ptr@V?$test_merged_data@U_tip_FileSystemDropTargetTest@@@details@tip@@@std@@XZ
 *     ?RemoveDescriptionFromDataObject@@YAXPEAUIDataObject@@I@Z
 *     ?reset@?$shared_ptr@V?$test_merged_data@U_tip_ContextMenuSelectionTest@@@details@tip@@@std@@QEAAXXZ
 */

__int64 __fastcall CFSDropTarget::DragLeave(CFSDropTarget *this)
{
  __int16 v1; // dx
  _QWORD *v3; // rax
  __int64 v4; // rbx
  __int64 v5; // rax
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF
  std::_Ref_count_base *v8; // [rsp+28h] [rbp-10h]

  v1 = g_cfDropDescription;
  *((_BYTE *)this + 128) = 1;
  RemoveDescriptionFromDataObject(*((struct IDataObject **)this + 6), v1);
  SafeRelease<IDataObject>((__int64 *)this + 6);
  *((_BYTE *)this + 128) = 0;
  v3 = tip::tip_test<_tip_FileSystemDropTargetTest>::ensure_data((_QWORD *)this + 20);
  std::shared_ptr<CompositionDevice>::shared_ptr<CompositionDevice>(&v7, v3);
  v4 = v7;
  tip::details::test_common_data<0>::begin_update(v7 + 8);
  v5 = v4 + 185;
  if ( !v4 )
  {
    v5 = 9LL;
  }
  *(_BYTE *)v5 = 1;
  if ( v4 )
  {
    tip::details::test_common_data<0>::end_update(v4 + 8);
    std::shared_ptr<tip::details::test_merged_data<_tip_ContextMenuSelectionTest>>::reset(&v7);
  }
  if ( v8 )
  {
    std::_Ref_count_base::_Decref(v8);
  }
  tip::tip_test<_tip_SetSpotlightCollectionTest>::complete((__int64 *)this + 20);
  return 0LL;
}
