/*
 * XREFs of ?DragLeave@CFSDropTarget@@UEAAJXZ @ 0x1800252C0
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveDescriptionFromDataObject@@YAXPEAUIDataObject@@I@Z @ 0x1800246A4 (-RemoveDescriptionFromDataObject@@YAXPEAUIDataObject@@I@Z.c)
 *     ?reset@?$shared_ptr@V?$test_merged_data@U_tip_ContextMenuSelectionTest@@@details@tip@@@std@@QEAAXXZ @ 0x180024DD8 (-reset@-$shared_ptr@V-$test_merged_data@U_tip_ContextMenuSelectionTest@@@details@tip@@@std@@QEAA.c)
 *     ?complete@?$tip_test@U_tip_SetSpotlightCollectionTest@@@tip@@QEAAXXZ @ 0x180024E04 (-complete@-$tip_test@U_tip_SetSpotlightCollectionTest@@@tip@@QEAAXXZ.c)
 *     ?ensure_data@?$tip_test@U_tip_FileSystemDropTargetTest@@@tip@@AEBAAEAV?$shared_ptr@V?$test_merged_data@U_tip_FileSystemDropTargetTest@@@details@tip@@@std@@XZ @ 0x180025384 (-ensure_data@-$tip_test@U_tip_FileSystemDropTargetTest@@@tip@@AEBAAEAV-$shared_ptr@V-$test_merge.c)
 *     ??0?$shared_ptr@VCompositionDevice@@@std@@QEAA@AEBV01@@Z @ 0x18007B8B0 (--0-$shared_ptr@VCompositionDevice@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800C2EE0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?begin_update@?$test_common_data@$0A@@details@tip@@QEAA_NXZ @ 0x1800C2F5C (-begin_update@-$test_common_data@$0A@@details@tip@@QEAA_NXZ.c)
 *     ?end_update@?$test_common_data@$0A@@details@tip@@QEAAXXZ @ 0x1800C34F0 (-end_update@-$test_common_data@$0A@@details@tip@@QEAAXXZ.c)
 *     ??$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z @ 0x1800DB5D4 (--$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z.c)
 */

__int64 __fastcall CFSDropTarget::DragLeave(CFSDropTarget *this)
{
  unsigned int v1; // edx
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // rax
  __int64 v7; // rbx
  __int64 v8; // rax
  __int64 v10; // [rsp+20h] [rbp-18h] BYREF
  std::_Ref_count_base *v11; // [rsp+28h] [rbp-10h]

  v1 = (unsigned __int16)g_cfDropDescription;
  *((_BYTE *)this + 128) = 1;
  RemoveDescriptionFromDataObject(*((struct IDataObject **)this + 6), v1);
  SafeRelease<IDataObject>((char *)this + 48);
  *((_BYTE *)this + 128) = 0;
  v6 = tip::tip_test<_tip_FileSystemDropTargetTest>::ensure_data((char *)this + 160, v3, v4, v5);
  std::shared_ptr<CompositionDevice>::shared_ptr<CompositionDevice>(&v10, v6);
  v7 = v10;
  tip::details::test_common_data<0>::begin_update(v10 + 8);
  v8 = v7 + 185;
  if ( !v7 )
    v8 = 9LL;
  *(_BYTE *)v8 = 1;
  if ( v7 )
  {
    tip::details::test_common_data<0>::end_update(v7 + 8);
    std::shared_ptr<tip::details::test_merged_data<_tip_ContextMenuSelectionTest>>::reset(&v10);
  }
  if ( v11 )
    std::_Ref_count_base::_Decref(v11);
  tip::tip_test<_tip_SetSpotlightCollectionTest>::complete((__int64 *)this + 20);
  return 0LL;
}
