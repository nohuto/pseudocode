/*
 * XREFs of ?DoCuratedContextMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@IAEBUtagPOINT@@@Z @ 0x180224114
 * Callers:
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z @ 0x180239A94 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ReleaseAndGetAddressOf@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAPEAPEAUIUnknown@@XZ @ 0x18003C5BC (-ReleaseAndGetAddressOf@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAPEAPEAUIUnknown@@XZ.c)
 *     ?_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z @ 0x1800A56C4 (-_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?IsUnderControlPanel@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800BB4B4 (-IsUnderControlPanel@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18011652C (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$ComPtr@UIApplicationAssociationRegistration@@@WRL@Microsoft@@QEAA@XZ @ 0x1801ED8A0 (--1-$ComPtr@UIApplicationAssociationRegistration@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1AgileRef@WRL@Microsoft@@QEAA@XZ @ 0x1801FB418 (--1AgileRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$test_data_control@U_tip_ContextMenuCreationTest@@@tip@@QEAA@XZ @ 0x180220148 (--1-$test_data_control@U_tip_ContextMenuCreationTest@@@tip@@QEAA@XZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHMENU__@@P6AHPEAU1@@Z$1?DestroyMenu@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1802201C8 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHMENU__@@P6AHPEAU1@@Z$1-DestroyMenu@@.c)
 *     ??C?$test_data_control@U_tip_ContextMenuCreationTest@@@tip@@QEBAPEAU_tip_ContextMenuCreationTest@@XZ @ 0x18022096C (--C-$test_data_control@U_tip_ContextMenuCreationTest@@@tip@@QEBAPEAU_tip_ContextMenuCreationTest.c)
 *     ??C?$tip_test@U_tip_ContextMenuCreationTest@@@tip@@QEAA?AV?$test_data_control@U_tip_ContextMenuCreationTest@@@1@XZ @ 0x180220988 (--C-$tip_test@U_tip_ContextMenuCreationTest@@@tip@@QEAA-AV-$test_data_control@U_tip_ContextMenuC.c)
 *     ?DoClassicMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@AEBUtagPOINT@@PEAUIShellItemArray@@@Z @ 0x180223ECC (-DoClassicMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@AEBUtagPOINT@@PEAUIShellItemArray@@.c)
 *     ?GetLocationContext@CDefView@@AEAA?AW4LOCATION_CONTEXT_FLAGS@@PEAUIShellItemArray@@@Z @ 0x180227994 (-GetLocationContext@CDefView@@AEAA-AW4LOCATION_CONTEXT_FLAGS@@PEAUIShellItemArray@@@Z.c)
 *     ?ShouldShowXamlMenu@FileExplorerContextMenu@@YA_NW4LOCATION_CONTEXT_FLAGS@@PEAUIUnknown@@@Z @ 0x180231E50 (-ShouldShowXamlMenu@FileExplorerContextMenu@@YA_NW4LOCATION_CONTEXT_FLAGS@@PEAUIUnknown@@@Z.c)
 *     ?TryGetContextMenuPresenter@CDefView@@AEAA?AV?$ComPtr@UIContextMenuPresenter@@@WRL@Microsoft@@XZ @ 0x180234870 (-TryGetContextMenuPresenter@CDefView@@AEAA-AV-$ComPtr@UIContextMenuPresenter@@@WRL@Microsoft@@XZ.c)
 *     ?complete@?$tip_test@U_tip_ContextMenuCreationTest@@@tip@@QEAAXXZ @ 0x180243B30 (-complete@-$tip_test@U_tip_ContextMenuCreationTest@@@tip@@QEAAXXZ.c)
 *     ?test_id@?$tip_test@U_tip_ContextMenuCreationTest@@@tip@@QEBA?AU_GUID@@XZ @ 0x180245F64 (-test_id@-$tip_test@U_tip_ContextMenuCreationTest@@@tip@@QEBA-AU_GUID@@XZ.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall CDefView::DoCuratedContextMenu(
        const struct _ITEMIDLIST_ABSOLUTE **this,
        struct IContextMenu *a2,
        HMENU a3,
        char a4,
        struct tagPOINT *a5)
{
  struct IShellItemArray *v8; // rdx
  char v9; // r14
  unsigned int LocationContext; // ebx
  _QWORD *v11; // rax
  _QWORD *v12; // rax
  __int64 *AddressOf; // rax
  _QWORD *v14; // rax
  __int64 (__fastcall *v15)(__int64, _QWORD, const struct _ITEMIDLIST_ABSOLUTE **, _QWORD); // rbx
  __int64 v16; // r11
  int v17; // eax
  void (__fastcall *v18)(__int64, HMENU, _QWORD, __int128 *); // rbx
  __int64 v19; // r11
  _QWORD *v20; // rax
  const char *v21; // r9
  CDefView *v22; // rdi
  const struct _ITEMIDLIST_ABSOLUTE **v23; // rbx
  _QWORD *v24; // rax
  __int128 v25; // [rsp+60h] [rbp-A8h] BYREF
  unsigned int v26; // [rsp+70h] [rbp-98h]
  const struct _ITEMIDLIST_ABSOLUTE **v27; // [rsp+78h] [rbp-90h]
  struct tagPOINT *v28; // [rsp+80h] [rbp-88h]
  struct IContextMenu *v29[2]; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v30[16]; // [rsp+98h] [rbp-70h] BYREF
  struct IShellItemArray *v31; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v32; // [rsp+B0h] [rbp-58h] BYREF
  HMENU v33; // [rsp+B8h] [rbp-50h]
  __int64 v34[2]; // [rsp+C0h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  v27 = this;
  v29[0] = a2;
  v28 = a5;
  v33 = a3;
  v8 = 0LL;
  v31 = 0LL;
  if ( a4 >= 0 )
  {
    v9 = 1;
  }
  else
  {
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v31);
    v9 = 1;
    CDefView::_GetItems((CDefView *)this, 1u, 0, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, (void **)&v31);
    v8 = v31;
  }
  LocationContext = CDefView::GetLocationContext(this, v8);
  v26 = LocationContext;
  v11 = tip::tip_test<_tip_ContextMenuCreationTest>::operator->((__int64)(this + 188), v34);
  *(_DWORD *)(tip::test_data_control<_tip_ContextMenuCreationTest>::operator->(v11) + 12) = LocationContext;
  tip::test_data_control<_tip_ContextMenuCreationTest>::~test_data_control<_tip_ContextMenuCreationTest>(v34);
  if ( ((_DWORD)this[101] & 0x100) != 0 )
  {
    *((_DWORD *)this + 262) |= 8u;
    try
    {
      CDefView::TryGetContextMenuPresenter(this, &v32);
      if ( v32 )
      {
        this[192] = (const struct _ITEMIDLIST_ABSOLUTE *)GetFocus();
        v34[0] = 0LL;
        AddressOf = Microsoft::WRL::ComPtr<IUnknown>::ReleaseAndGetAddressOf(v34);
        IUnknown_GetSite((IUnknown *)a2, &GUID_00000000_0000_0000_c000_000000000046, (void **)AddressOf);
        if ( IsUnderControlPanel(this[91])
          || !(unsigned __int8)FileExplorerContextMenu::ShouldShowXamlMenu(LocationContext, v34[0]) )
        {
          v9 = 0;
        }
        v14 = tip::tip_test<_tip_ContextMenuCreationTest>::operator->((__int64)(this + 188), &v25);
        *(_BYTE *)(tip::test_data_control<_tip_ContextMenuCreationTest>::operator->(v14) + 25) = v9;
        tip::test_data_control<_tip_ContextMenuCreationTest>::~test_data_control<_tip_ContextMenuCreationTest>((__int64 *)&v25);
        v15 = *(__int64 (__fastcall **)(__int64, _QWORD, const struct _ITEMIDLIST_ABSOLUTE **, _QWORD))(*(_QWORD *)v32 + 32LL);
        v25 = *(_OWORD *)tip::tip_test<_tip_ContextMenuCreationTest>::test_id(this + 188, v30);
        v17 = v15(v16, v26, this, *a5);
        if ( v17 < 0 )
          wil::details::in1diag3::_Throw_Hr(
            retaddr,
            (void *)0x7B1,
            (int)"shell\\shell32\\defview.cpp",
            (const char *)(unsigned int)v17,
            (int)a2);
        *((_DWORD *)this + 262) |= *((_BYTE *)this + 1449) != 0;
        v18 = *(void (__fastcall **)(__int64, HMENU, _QWORD, __int128 *))(*(_QWORD *)v32 + 40LL);
        v33 = 0LL;
        v25 = *(_OWORD *)tip::tip_test<_tip_ContextMenuCreationTest>::test_id(this + 188, v30);
        v18(v19, a3, *((unsigned int *)this + 262), &v25);
        Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>(v34);
      }
      else
      {
        v20 = tip::tip_test<_tip_ContextMenuCreationTest>::operator->((__int64)(this + 188), &v25);
        *(_BYTE *)(tip::test_data_control<_tip_ContextMenuCreationTest>::operator->(v20) + 21) = 1;
        tip::test_data_control<_tip_ContextMenuCreationTest>::~test_data_control<_tip_ContextMenuCreationTest>((__int64 *)&v25);
        tip::tip_test<_tip_ContextMenuCreationTest>::complete(this + 188);
        CDefView::DoClassicMenu((CDefView *)this, a2, a3, a5, v31);
      }
      Microsoft::WRL::AgileRef::~AgileRef(&v32);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x7C3,
        (unsigned int)"shell\\shell32\\defview.cpp",
        v21);
      v22 = (CDefView *)v27;
      v23 = v27 + 188;
      v24 = tip::tip_test<_tip_ContextMenuCreationTest>::operator->((__int64)(v27 + 188), &v25);
      *(_BYTE *)(tip::test_data_control<_tip_ContextMenuCreationTest>::operator->(v24) + 21) = 1;
      tip::test_data_control<_tip_ContextMenuCreationTest>::~test_data_control<_tip_ContextMenuCreationTest>((__int64 *)&v25);
      tip::tip_test<_tip_ContextMenuCreationTest>::complete(v23);
      CDefView::DoClassicMenu(v22, v29[0], v33, v28, v31);
    }
  }
  else
  {
    v12 = tip::tip_test<_tip_ContextMenuCreationTest>::operator->((__int64)(this + 188), v29);
    *(_BYTE *)(tip::test_data_control<_tip_ContextMenuCreationTest>::operator->(v12) + 25) = 0;
    tip::test_data_control<_tip_ContextMenuCreationTest>::~test_data_control<_tip_ContextMenuCreationTest>((__int64 *)v29);
    tip::tip_test<_tip_ContextMenuCreationTest>::complete(this + 188);
    CDefView::DoClassicMenu((CDefView *)this, a2, a3, a5, v31);
  }
  Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>((__int64 *)&v31);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HMENU__ *,int (*)(HMENU__ *),&int DestroyMenu(HMENU__ *),wistd::integral_constant<unsigned __int64,0>,HMENU__ *,HMENU__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HMENU__ *,int (*)(HMENU__ *),&int DestroyMenu(HMENU__ *),wistd::integral_constant<unsigned __int64,0>,HMENU__ *,HMENU__ *,0,std::nullptr_t>>>();
}
