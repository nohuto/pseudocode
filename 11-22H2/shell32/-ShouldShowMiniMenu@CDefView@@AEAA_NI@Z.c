/*
 * XREFs of ?ShouldShowMiniMenu@CDefView@@AEAA_NI@Z @ 0x180375C20
 * Callers:
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z @ 0x18037BCC8 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?IsUnderControlPanel@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180075BE8 (-IsUnderControlPanel@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z @ 0x18007C9E4 (-_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??B?$ComPtr@UIContextMenuPresenter@@@WRL@Microsoft@@QEBAPEQBoolStruct@Details@12@HXZ @ 0x180117D40 (--B-$ComPtr@UIContextMenuPresenter@@@WRL@Microsoft@@QEBAPEQBoolStruct@Details@12@HXZ.c)
 *     ?TryGetContextMenuPresenter@CDefView@@AEAA?AV?$ComPtr@UIContextMenuPresenter@@@WRL@Microsoft@@XZ @ 0x1801B2E38 (-TryGetContextMenuPresenter@CDefView@@AEAA-AV-$ComPtr@UIContextMenuPresenter@@@WRL@Microsoft@@XZ.c)
 *     ??1?$ComPtr@UIShellItemArray@@@WRL@Microsoft@@QEAA@XZ @ 0x180246658 (--1-$ComPtr@UIShellItemArray@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?GetLocationContext@CDefView@@AEAA?AW4LOCATION_CONTEXT_FLAGS@@PEAUIShellItemArray@@@Z @ 0x18036E418 (-GetLocationContext@CDefView@@AEAA-AW4LOCATION_CONTEXT_FLAGS@@PEAUIShellItemArray@@@Z.c)
 *     ?ShouldShowXamlMenu@FileExplorerContextMenu@@YA_NW4LOCATION_CONTEXT_FLAGS@@@Z @ 0x180375D40 (-ShouldShowXamlMenu@FileExplorerContextMenu@@YA_NW4LOCATION_CONTEXT_FLAGS@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall CDefView::ShouldShowMiniMenu(const struct _ITEMIDLIST_ABSOLUTE **this, __int16 a2)
{
  bool v4; // bl
  struct IShellItemArray *v5; // rdx
  char v6; // di
  unsigned int LocationContext; // ebp
  int v8; // esi
  char ShouldShowXamlMenu; // al
  char v10; // bp
  int v11; // ebx
  struct IShellItemArray *v13; // [rsp+30h] [rbp-38h] BYREF
  __int64 v14; // [rsp+38h] [rbp-30h] BYREF

  v4 = 0;
  v5 = 0LL;
  v13 = 0LL;
  v6 = 1;
  if ( (a2 & 0x80u) != 0 )
  {
    v13 = 0LL;
    CDefView::_GetItems((CDefView *)this, 1u, 0, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, (void **)&v13);
    v5 = v13;
  }
  LocationContext = CDefView::GetLocationContext((__int64)this, v5);
  v8 = a2 & 0x100;
  if ( IsUnderControlPanel(this[98])
    || (ShouldShowXamlMenu = FileExplorerContextMenu::ShouldShowXamlMenu(LocationContext), v10 = 1, !ShouldShowXamlMenu) )
  {
    v10 = 0;
  }
  if ( GetKeyState(121) >= 0 || !v8 )
    v6 = 0;
  if ( v10 && (v6 || !v8) )
  {
    CDefView::TryGetContextMenuPresenter((__int64)this, &v14);
    v11 = Microsoft::WRL::ComPtr<IContextMenuPresenter>::operator int Microsoft::WRL::Details::BoolStruct::*(&v14);
    Microsoft::WRL::ComPtr<IShellItemArray>::~ComPtr<IShellItemArray>(&v14);
    v4 = v11 != -1;
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v13);
  return v4;
}
