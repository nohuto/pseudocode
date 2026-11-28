/*
 * XREFs of ?OnDestroy@CProperTreeHost@@UEAAXXZ @ 0x180020030
 * Callers:
 *     <none>
 * Callees:
 *     ?SetSite@CProperTreeHost@@UEAAJPEAUIUnknown@@@Z @ 0x180021880 (-SetSite@CProperTreeHost@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?ensure_data@?$tip_test@U_tip_GraphHomeCreationTip@GraphFilesTip@@@tip@@AEBAAEAV?$shared_ptr@V?$test_merged_data@U_tip_GraphHomeCreationTip@GraphFilesTip@@@details@tip@@@std@@XZ @ 0x1800240B0 (-ensure_data@-$tip_test@U_tip_GraphHomeCreationTip@GraphFilesTip@@@tip@@AEBAAEAV-$shared_ptr@V-$.c)
 *     ??B?$tip_test@U_tip_ContextMenuSelectionTest@@@tip@@QEBA_NXZ @ 0x180024794 (--B-$tip_test@U_tip_ContextMenuSelectionTest@@@tip@@QEBA_NXZ.c)
 *     ??B?$tip_test@U_tip_NavPaneEnumeration@@@tip@@QEBA_NXZ @ 0x180024CC4 (--B-$tip_test@U_tip_NavPaneEnumeration@@@tip@@QEBA_NXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ @ 0x180050FD4 (-InternalRelease@-$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?complete@?$test_common_data@$0A@@details@tip@@QEAAXXZ @ 0x18007C4E0 (-complete@-$test_common_data@$0A@@details@tip@@QEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800C2EE0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z @ 0x1800DCEDC (--$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z.c)
 *     ?end_update@?$test_common_data@$00@details@tip@@QEAAXXZ @ 0x1800DE2A4 (-end_update@-$test_common_data@$00@details@tip@@QEAAXXZ.c)
 *     ?complete@?$test_common_data@$00@details@tip@@QEAAXXZ @ 0x1800DE408 (-complete@-$test_common_data@$00@details@tip@@QEAAXXZ.c)
 *     ?begin_update@?$test_common_data@$00@details@tip@@QEAA_NXZ @ 0x1800E0978 (-begin_update@-$test_common_data@$00@details@tip@@QEAA_NXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CProperTreeHost::OnDestroy(IUnknown **this)
{
  IUnknown *v2; // rcx
  _QWORD *v3; // r14
  _QWORD *v4; // rbx
  __int64 *v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rbx
  std::_Ref_count_base *v8; // rsi
  __int64 v9; // rax
  int v10; // r15d

  CProperTreeHost::SetSite((CProperTreeHost *)(this + 40), 0LL);
  IUnknown_SetSite(this[52], 0LL);
  CoDisconnectObject((LPUNKNOWN)(-(__int64)(this != 0LL) & (unsigned __int64)(this + 48)), 0);
  v2 = this[52];
  if ( v2 )
  {
    ((void (__fastcall *)(IUnknown *, _QWORD))v2->lpVtbl[1].Release)(v2, *((unsigned int *)this + 108));
    ((void (__fastcall *)(IUnknown *))this[52]->lpVtbl->Release)(this[52]);
    this[52] = 0LL;
  }
  SafeRelease<IShellItem>(this + 69);
  SafeRelease<IShellItem>(this + 70);
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(this + 62);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(this + 72);
  v3 = this + 74;
  *((_BYTE *)this + 424) = 1;
  if ( (unsigned __int8)tip::tip_test<_tip_ContextMenuSelectionTest>::operator bool(this + 74) )
  {
    v5 = (__int64 *)tip::tip_test<GraphFilesTip::_tip_GraphHomeCreationTip>::ensure_data(this + 74);
    v6 = v5[1];
    if ( v6 )
      _InterlockedIncrement((volatile signed __int32 *)(v6 + 8));
    v7 = *v5;
    v8 = (std::_Ref_count_base *)v5[1];
    tip::details::test_common_data<1>::begin_update(*v5 + 8);
    v9 = v7 + 184;
    if ( !v7 )
      v9 = 8LL;
    v10 = *(_DWORD *)v9;
    if ( v7 )
      tip::details::test_common_data<1>::end_update(v7 + 8);
    if ( v8 )
      std::_Ref_count_base::_Decref(v8);
    if ( v10 != 1 && *v3 )
      tip::details::test_common_data<1>::complete(*v3 + 8LL);
  }
  v4 = this + 76;
  if ( (unsigned __int8)tip::tip_test<_tip_NavPaneEnumeration>::operator bool(this + 76) && *v4 )
    tip::details::test_common_data<0>::complete(*v4 + 8LL);
  DirectUI::HWNDHost::OnDestroy((DirectUI::HWNDHost *)this);
}
