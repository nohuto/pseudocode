/*
 * XREFs of ?ShouldShowMiniMenu@CDefView@@AEAA_NI@Z
 * Callers:
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ??1?$ComPtr@UIShellItemArray@@@WRL@Microsoft@@QEAA@XZ
 *     ??B?$ComPtr@UIContextMenuPresenter@@@WRL@Microsoft@@QEBAPEQBoolStruct@Details@12@HXZ
 *     ?_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z
 *     ?GetLocationContext@CDefView@@AEAA?AW4LOCATION_CONTEXT_FLAGS@@PEAUIShellItemArray@@@Z
 *     ?IsUnderControlPanel@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?ShouldShowXamlMenu@FileExplorerContextMenu@@YA_NW4LOCATION_CONTEXT_FLAGS@@@Z
 *     ?TryGetContextMenuPresenter@CDefView@@AEAA?AV?$ComPtr@UIContextMenuPresenter@@@WRL@Microsoft@@XZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
bool __fastcall CDefView::ShouldShowMiniMenu(CDefView *this, __int16 a2)
{
  bool v4; // bl
  struct IShellItemArray *v5; // rdx
  char v6; // di
  __int16 LocationContext; // bp
  int v8; // esi
  bool ShouldShowXamlMenu; // al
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
    CDefView::_GetItems((void **)this, 1u, 0LL, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, (void **)&v13);
    v5 = v13;
  }
  LocationContext = CDefView::GetLocationContext((__int64)this, v5);
  v8 = a2 & 0x100;
  if ( IsUnderControlPanel(*((const struct _ITEMIDLIST_ABSOLUTE **)this + 98))
    || (ShouldShowXamlMenu = FileExplorerContextMenu::ShouldShowXamlMenu(LocationContext), v10 = 1, !ShouldShowXamlMenu) )
  {
    v10 = 0;
  }
  if ( GetKeyState(121) >= 0 || !v8 )
  {
    v6 = 0;
  }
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
