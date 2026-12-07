/*
 * XREFs of ?OnDestroy@CProperTreeHost@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z
 *     ??B?$tip_test@U_tip_ContextMenuSelectionTest@@@tip@@QEBA_NXZ
 *     ??B?$tip_test@U_tip_NavPaneEnumeration@@@tip@@QEBA_NXZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?begin_update@?$test_common_data@$00@details@tip@@QEAA_NXZ
 *     ?complete@?$test_common_data@$00@details@tip@@QEAAXXZ
 *     ?complete@?$test_common_data@$0A@@details@tip@@QEAAXXZ
 *     ?end_update@?$test_common_data@$00@details@tip@@QEAAXXZ
 *     ?ensure_data@?$tip_test@U_tip_GraphHomeCreationTip@GraphFilesTip@@@tip@@AEBAAEAV?$shared_ptr@V?$test_merged_data@U_tip_GraphHomeCreationTip@GraphFilesTip@@@details@tip@@@std@@XZ
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ
 *     ?SetSite@CProperTreeHost@@UEAAJPEAUIUnknown@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CProperTreeHost::OnDestroy(CProperTreeHost *this)
{
  __int64 v2; // rcx
  _QWORD *v3; // r14
  _QWORD *v4; // rbx
  __int64 *v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rbx
  std::_Ref_count_base *v8; // rsi
  __int64 v9; // rax
  int v10; // r15d

  CProperTreeHost::SetSite((CProperTreeHost *)((char *)this + 320), 0LL);
  IUnknown_SetSite(*((IUnknown **)this + 52), 0LL);
  CoDisconnectObject((LPUNKNOWN)(-(__int64)(this != 0LL) & ((unsigned __int64)this + 384)), 0);
  v2 = *((_QWORD *)this + 52);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 40LL))(v2, *((unsigned int *)this + 108));
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 52) + 16LL))(*((_QWORD *)this + 52));
    *((_QWORD *)this + 52) = 0LL;
  }
  SafeRelease<IShellItem>((__int64 *)this + 69);
  SafeRelease<IShellItem>((__int64 *)this + 70);
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)this + 62);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 72);
  v3 = (_QWORD *)((char *)this + 592);
  *((_BYTE *)this + 424) = 1;
  if ( tip::tip_test<_tip_ContextMenuSelectionTest>::operator bool((__int64 *)this + 74) )
  {
    v5 = tip::tip_test<GraphFilesTip::_tip_GraphHomeCreationTip>::ensure_data((_QWORD *)this + 74);
    v6 = v5[1];
    if ( v6 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v6 + 8));
    }
    v7 = *v5;
    v8 = (std::_Ref_count_base *)v5[1];
    tip::details::test_common_data<1>::begin_update(*v5 + 8);
    v9 = v7 + 184;
    if ( !v7 )
    {
      v9 = 8LL;
    }
    v10 = *(_DWORD *)v9;
    if ( v7 )
    {
      tip::details::test_common_data<1>::end_update(v7 + 8);
    }
    if ( v8 )
    {
      std::_Ref_count_base::_Decref(v8);
    }
    if ( v10 != 1 && *v3 )
    {
      tip::details::test_common_data<1>::complete(*v3 + 8LL);
    }
  }
  v4 = (_QWORD *)((char *)this + 608);
  if ( tip::tip_test<_tip_NavPaneEnumeration>::operator bool((__int64 *)this + 76) && *v4 )
  {
    tip::details::test_common_data<0>::complete(*v4 + 8LL);
  }
  DirectUI::HWNDHost::OnDestroy((__int64)this);
}
