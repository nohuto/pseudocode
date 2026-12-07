/*
 * XREFs of ?Stub_EnsureUniqueStubWithParent@@YAHPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@HUtagPOINT@@PEAPEAU1@@Z
 * Callers:
 *     ?_FileProperties@CBitBucket@@AEAAXPEAUIDataObject@@@Z
 *     _FormatThreadProc
 *     Printers_RegisterWindowW
 *     SHOpenPropSheetW
 * Callees:
 *     ?_FindStubForPidlClass@@YAPEAUHWND__@@HPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?_SetStubWindowInformation@@YAPEAXPEAUHWND__@@HPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?Stub_CreateStubWindow@@YAPEAUHWND__@@UtagPOINT@@PEAU1@@Z
 *     __security_check_cookie
 *     SHGetFileInfoW
 */

__int64 __fastcall Stub_EnsureUniqueStubWithParent(HWND a1, const ITEMIDLIST *a2, int a3, struct tagPOINT a4, HWND *a5)
{
  unsigned int v5; // edi
  HWND StubForPidlClass; // rax
  HWND v10; // rdx
  HWND LastActivePopup; // rax
  HWND StubWindow; // rax
  UINT v13; // r9d
  SHFILEINFOW psfi; // [rsp+30h] [rbp-2F8h] BYREF

  v5 = 0;
  *a5 = 0LL;
  StubForPidlClass = _FindStubForPidlClass(a3, a2);
  if ( StubForPidlClass )
  {
    LastActivePopup = GetLastActivePopup(StubForPidlClass);
    SwitchToThisWindow(LastActivePopup, 1);
  }
  else
  {
    StubWindow = Stub_CreateStubWindow(a4, v10);
    *a5 = StubWindow;
    if ( StubWindow )
    {
      if ( a2 )
      {
        _SetStubWindowInformation(StubWindow, a3, (const struct _ITEMIDLIST_ABSOLUTE *)a2);
        if ( SHGetFileInfoW(&a2->mkid.cb, 0, &psfi, v13, 0x108u) )
        {
          SendMessageW(*a5, 0x80u, 1uLL, (LPARAM)psfi.hIcon);
        }
      }
    }
    return 1;
  }
  return v5;
}
