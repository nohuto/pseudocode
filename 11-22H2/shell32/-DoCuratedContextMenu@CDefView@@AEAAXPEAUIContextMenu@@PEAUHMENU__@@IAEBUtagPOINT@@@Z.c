/*
 * XREFs of ?DoCuratedContextMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@IAEBUtagPOINT@@@Z @ 0x18036AF4C
 * Callers:
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z @ 0x18037BCC8 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z.c)
 * Callees:
 *     ?reset@?$shared_ptr@V?$test_merged_data@U_tip_ContextMenuSelectionTest@@@details@tip@@@std@@QEAAXXZ @ 0x180021650 (-reset@-$shared_ptr@V-$test_merged_data@U_tip_ContextMenuSelectionTest@@@details@tip@@@std@@QEAA.c)
 *     ?InternalRelease@?$ComPtr@UIResultShape@@@WRL@Microsoft@@IEAAKXZ @ 0x18005DD78 (-InternalRelease@-$ComPtr@UIResultShape@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z @ 0x18007C9E4 (-_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z.c)
 *     ??0?$shared_ptr@VCompositionDevice@@@std@@QEAA@AEBV01@@Z @ 0x1800824D8 (--0-$shared_ptr@VCompositionDevice@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800C3610 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?end_update@?$test_common_data@$00@details@tip@@QEAAXXZ @ 0x1800DDC04 (-end_update@-$test_common_data@$00@details@tip@@QEAAXXZ.c)
 *     ?begin_update@?$test_common_data@$00@details@tip@@QEAA_NXZ @ 0x1800E06EC (-begin_update@-$test_common_data@$00@details@tip@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800FFC50 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightIconHoverAndSingleClick@@@details@wil@@QEAA_NXZ @ 0x18011BB9C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightIcon_ea_18011BB9C.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?TryGetContextMenuPresenter@CDefView@@AEAA?AV?$ComPtr@UIContextMenuPresenter@@@WRL@Microsoft@@XZ @ 0x1801B2E38 (-TryGetContextMenuPresenter@CDefView@@AEAA-AV-$ComPtr@UIContextMenuPresenter@@@WRL@Microsoft@@XZ.c)
 *     ?ensure_data@?$tip_test@U_tip_ContextMenuCreationTest@@@tip@@AEBAAEAV?$shared_ptr@V?$test_merged_data@U_tip_ContextMenuCreationTest@@@details@tip@@@std@@XZ @ 0x1801B3928 (-ensure_data@-$tip_test@U_tip_ContextMenuCreationTest@@@tip@@AEBAAEAV-$shared_ptr@V-$test_merged.c)
 *     ?test_id@?$tip_test@U_tip_ContextMenuCreationTest@@@tip@@QEBA?AU_GUID@@XZ @ 0x1801B3A8C (-test_id@-$tip_test@U_tip_ContextMenuCreationTest@@@tip@@QEBA-AU_GUID@@XZ.c)
 *     ?_Throw_bad_optional_access@std@@YAXXZ @ 0x1803412F8 (-_Throw_bad_optional_access@std@@YAXXZ.c)
 *     ?GetLocationContext@CDefView@@AEAA?AW4LOCATION_CONTEXT_FLAGS@@PEAUIShellItemArray@@@Z @ 0x18036E418 (-GetLocationContext@CDefView@@AEAA-AW4LOCATION_CONTEXT_FLAGS@@PEAUIShellItemArray@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall CDefView::DoCuratedContextMenu(
        CDefView *this,
        struct IContextMenu *a2,
        HMENU a3,
        unsigned __int8 a4,
        struct tagPOINT *a5)
{
  HMENU v6; // r15
  void *v7; // rdx
  unsigned int LocationContext; // edi
  _QWORD *v9; // rax
  __int64 v10; // rbx
  __int64 v11; // rdx
  __int64 (__fastcall *v12)(__int64, _QWORD, CDefView *, const struct tagPOINT); // rbx
  __int64 v13; // r11
  int v14; // eax
  void (__fastcall *v15)(__int64, HMENU, _QWORD, __int128 *, void **, int, int, int, wchar_t **, __int128 *, _QWORD); // rbx
  __int64 v16; // r11
  char *v17; // rcx
  void (__fastcall *v18)(__int64, HMENU, _QWORD, __int128 *); // rdi
  __int128 *v19; // rax
  __int64 v20; // r11
  __int64 v21; // r11
  const char *v22; // r9
  CDefView *v23; // rdi
  _QWORD *v24; // rax
  CDefView *v25; // rbx
  char *v26; // rax
  int v27; // [rsp+20h] [rbp-E8h]
  void **v28; // [rsp+20h] [rbp-E8h]
  __int128 v29; // [rsp+70h] [rbp-98h] BYREF
  CDefView *v30; // [rsp+80h] [rbp-88h] BYREF
  std::_Ref_count_base *v31; // [rsp+88h] [rbp-80h]
  int v32[2]; // [rsp+90h] [rbp-78h]
  const struct tagPOINT *v33; // [rsp+98h] [rbp-70h]
  HMENU v34; // [rsp+A0h] [rbp-68h]
  struct tagPOINT *v35; // [rsp+A8h] [rbp-60h]
  __int128 v36; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v37; // [rsp+C0h] [rbp-48h] BYREF
  std::_Ref_count_base *v38; // [rsp+C8h] [rbp-40h]
  void *v39; // [rsp+D0h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  v34 = a3;
  *(_QWORD *)v32 = a2;
  v30 = this;
  v33 = a5;
  v35 = a5;
  v6 = a3;
  v7 = 0LL;
  v39 = 0LL;
  if ( (a4 & 0x80u) != 0 )
  {
    Microsoft::WRL::ComPtr<IResultShape>::InternalRelease((__int64 *)&v39);
    CDefView::_GetItems(this, 1u, 0, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &v39);
    v7 = v39;
  }
  LocationContext = CDefView::GetLocationContext(this, v7);
  v9 = tip::tip_test<_tip_ContextMenuCreationTest>::ensure_data((_QWORD *)this + 191);
  std::shared_ptr<CompositionDevice>::shared_ptr<CompositionDevice>(&v37, v9);
  v10 = v37;
  tip::details::test_common_data<1>::begin_update(v37 + 8);
  v11 = v10 + 188;
  if ( !v10 )
    v11 = 12LL;
  *(_DWORD *)v11 = LocationContext;
  if ( v10 )
  {
    tip::details::test_common_data<1>::end_update(v10 + 8);
    std::shared_ptr<tip::details::test_merged_data<_tip_ContextMenuSelectionTest>>::reset(&v37);
  }
  if ( v38 )
    std::_Ref_count_base::_Decref(v38);
  try
  {
    CDefView::TryGetContextMenuPresenter((__int64)this, &v37);
    if ( !v37 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x844,
        (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
        (const char *)0x80004005LL,
        v27);
    *((_QWORD *)this + 235) = GetFocus();
    v12 = *(__int64 (__fastcall **)(__int64, _QWORD, CDefView *, const struct tagPOINT))(*(_QWORD *)v37 + 32LL);
    v29 = *tip::tip_test<_tip_ContextMenuCreationTest>::test_id((__int64)this + 1528, &v36);
    v28 = *(void ***)v32;
    v14 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))v12)(v13, LocationContext, this, *v33);
    if ( v14 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x84B,
        (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
        (const char *)(unsigned int)v14,
        v32[0]);
    if ( (*((_DWORD *)this + 216) & 0x100) != 0 )
      *((_DWORD *)this + 276) |= 8u;
    if ( *((_BYTE *)this + 1473) )
      *((_DWORD *)this + 276) |= 1u;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightIconHoverAndSingleClick>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightIconHoverAndSingleClick>::GetImpl'::`2'::impl)
      && (LocationContext & 0x7FF) == 0x400
      && *((_BYTE *)this + 2008) )
    {
      *((_DWORD *)this + 276) |= 0x10u;
      v15 = *(void (__fastcall **)(__int64, HMENU, _QWORD, __int128 *, void **, int, int, int, wchar_t **, __int128 *, _QWORD))(*(_QWORD *)v37 + 40LL);
      v6 = 0LL;
      v29 = *tip::tip_test<_tip_ContextMenuCreationTest>::test_id((__int64)this + 1528, &v36);
      v15(v16, v34, *((unsigned int *)this + 276), &v29, v28, 30977, 31487, 1, &c_DefViewIDMAP, &v29, 0LL);
    }
    v17 = (char *)this + 1528;
    v18 = *(void (__fastcall **)(__int64, HMENU, _QWORD, __int128 *))(*(_QWORD *)v37 + 40LL);
    if ( *((_BYTE *)this + 1112) )
    {
      v19 = tip::tip_test<_tip_ContextMenuCreationTest>::test_id((__int64)v17, &v36);
      if ( !*((_BYTE *)this + 1112) )
        std::_Throw_bad_optional_access();
      v29 = *v19;
      v18(v20, v6, *((unsigned int *)this + 277), &v29);
    }
    else
    {
      v29 = *tip::tip_test<_tip_ContextMenuCreationTest>::test_id((__int64)v17, &v36);
      v18(v21, v6, *((unsigned int *)this + 276), &v29);
    }
    Microsoft::WRL::ComPtr<IResultShape>::InternalRelease(&v37);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x86C,
      (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
      v22);
    v23 = v30;
    v24 = tip::tip_test<_tip_ContextMenuCreationTest>::ensure_data((_QWORD *)v30 + 191);
    std::shared_ptr<CompositionDevice>::shared_ptr<CompositionDevice>(&v30, v24);
    v25 = v30;
    tip::details::test_common_data<1>::begin_update((__int64)v30 + 8);
    if ( v25 )
      v26 = (char *)v25 + 176;
    else
      v26 = 0LL;
    v26[21] = 1;
    if ( v25 )
    {
      tip::details::test_common_data<1>::end_update((__int64)v25 + 8);
      std::shared_ptr<tip::details::test_merged_data<_tip_ContextMenuSelectionTest>>::reset(&v30);
    }
    if ( v31 )
      std::_Ref_count_base::_Decref(v31);
    tip::tip_test<_tip_ContextMenuCreationTest>::complete((__int64 *)v23 + 191);
    CDefView::DoExpandedContextMenu((CDefView *)((char *)v23 + 424), *v35, a4 >> 7, 0LL, 0LL, 0);
  }
  Microsoft::WRL::ComPtr<IResultShape>::InternalRelease((__int64 *)&v39);
}
