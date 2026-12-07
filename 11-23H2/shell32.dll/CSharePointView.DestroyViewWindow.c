/*
 * XREFs of ?DestroyViewWindow@CSharePointView@@UEAAJXZ
 * Callers:
 *     ??1CSharePointView@@EEAA@XZ
 *     ?CreateViewWindow@CSharePointView@@UEAAJPEAUIShellView@@PEBUFOLDERSETTINGS@@PEAUIShellBrowser@@PEAUtagRECT@@PEAPEAUHWND__@@@Z
 * Callees:
 *     ??$SafeRelease@UIShellBrowser@@@@YAXPEAPEAUIShellBrowser@@@Z
 *     ?_DestroyWebControl@CSharePointView@@AEAAXXZ
 *     ?_SyncDocEvents@CSharePointView@@AEAAXH@Z
 *     DPA_DestroyCallback
 */

__int64 __fastcall CSharePointView::DestroyViewWindow(CSharePointView *this)
{
  __int64 v2; // rcx
  struct _DPA *v3; // rcx

  CSharePointView::_SyncDocEvents(this, 0LL);
  ConnectToConnectionPoint(
    (IUnknown *)(((unsigned __int64)this + 8) & -(__int64)(this != 0LL)),
    &DIID_DWebBrowserEvents2,
    0,
    *((IUnknown **)this + 234),
    (DWORD *)this + 465,
    0LL);
  CSharePointView::_DestroyWebControl(this);
  v2 = *((_QWORD *)this + 237);
  if ( v2 && *((_DWORD *)this + 23) )
  {
    IUnknown_ProfferService(v2, (__int64)&IID_IFolderView, 0LL);
  }
  SafeRelease<IShellBrowser>((__int64 *)this + 237);
  v3 = (struct _DPA *)*((_QWORD *)this + 238);
  if ( v3 )
  {
    DPA_DestroyCallback(v3, DPA_ILFreeCB<_ITEMIDLIST_ABSOLUTE>, 0LL);
    *((_QWORD *)this + 238) = 0LL;
  }
  CoTaskMemFree(*((LPVOID *)this + 236));
  *((_QWORD *)this + 236) = 0LL;
  return 0LL;
}
