/*
 * XREFs of ?TryGetContextMenuPresenter@CDefView@@AEAA?AV?$ComPtr@UIContextMenuPresenter@@@WRL@Microsoft@@XZ @ 0x1801B2E38
 * Callers:
 *     ?OnActivateSelection@CDefView@@UEAAJK@Z @ 0x1801B23B0 (-OnActivateSelection@CDefView@@UEAAJK@Z.c)
 *     ?DoCuratedContextMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@IAEBUtagPOINT@@@Z @ 0x18036AF4C (-DoCuratedContextMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@IAEBUtagPOINT@@@Z.c)
 *     ?ShouldShowMiniMenu@CDefView@@AEAA_NI@Z @ 0x180375C20 (-ShouldShowMiniMenu@CDefView@@AEAA_NI@Z.c)
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z @ 0x18037BCC8 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z.c)
 * Callees:
 *     ?reset@?$shared_ptr@V?$test_merged_data@U_tip_ContextMenuSelectionTest@@@details@tip@@@std@@QEAAXXZ @ 0x180021650 (-reset@-$shared_ptr@V-$test_merged_data@U_tip_ContextMenuSelectionTest@@@details@tip@@@std@@QEAA.c)
 *     ?InternalRelease@?$ComPtr@UIResultShape@@@WRL@Microsoft@@IEAAKXZ @ 0x18005DD78 (-InternalRelease@-$ComPtr@UIResultShape@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0?$shared_ptr@VCompositionDevice@@@std@@QEAA@AEBV01@@Z @ 0x1800824D8 (--0-$shared_ptr@VCompositionDevice@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800C3610 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?end_update@?$test_common_data@$00@details@tip@@QEAAXXZ @ 0x1800DDC04 (-end_update@-$test_common_data@$00@details@tip@@QEAAXXZ.c)
 *     ?begin_update@?$test_common_data@$00@details@tip@@QEAA_NXZ @ 0x1800E06EC (-begin_update@-$test_common_data@$00@details@tip@@QEAA_NXZ.c)
 *     ?ensure_data@?$tip_test@U_tip_ContextMenuCreationTest@@@tip@@AEBAAEAV?$shared_ptr@V?$test_merged_data@U_tip_ContextMenuCreationTest@@@details@tip@@@std@@XZ @ 0x1801B3928 (-ensure_data@-$tip_test@U_tip_ContextMenuCreationTest@@@tip@@AEBAAEAV-$shared_ptr@V-$test_merged.c)
 */

__int64 *__fastcall CDefView::TryGetContextMenuPresenter(__int64 a1, __int64 *a2)
{
  HRESULT Service; // eax
  _QWORD *v5; // rax
  __int64 v6; // rbx
  __int64 v7; // rax
  __int64 v9; // [rsp+20h] [rbp-18h] BYREF
  std::_Ref_count_base *v10; // [rsp+28h] [rbp-10h]

  *a2 = 0LL;
  Microsoft::WRL::ComPtr<IResultShape>::InternalRelease(a2);
  Service = IUnknown_QueryService(
              *(IUnknown **)(a1 + 616),
              &GUID_b306c5b1_b4f2_473c_b6ff_701b246ce2d2,
              &GUID_37a472f7_63cf_4ccf_a88b_5231a3c7d8b6,
              (void **)a2);
  if ( Service == -2147221164 || Service == -2147467259 || Service == -2147467263 || Service == -2147024770 )
  {
    v5 = (_QWORD *)tip::tip_test<_tip_ContextMenuCreationTest>::ensure_data(a1 + 1528);
    std::shared_ptr<CompositionDevice>::shared_ptr<CompositionDevice>(&v9, v5);
    v6 = v9;
    tip::details::test_common_data<1>::begin_update(v9 + 8);
    v7 = v6 + 204;
    if ( !v6 )
      v7 = 28LL;
    *(_BYTE *)v7 = 1;
    if ( v6 )
    {
      tip::details::test_common_data<1>::end_update(v6 + 8);
      std::shared_ptr<tip::details::test_merged_data<_tip_ContextMenuSelectionTest>>::reset(&v9);
    }
    if ( v10 )
      std::_Ref_count_base::_Decref(v10);
  }
  return a2;
}
