/*
 * XREFs of ?_CommonInitUninit@CShellKnownFolderHandler@@AEAAJHAEBU_GUID@@PEBG@Z
 * Callers:
 *     ?FolderCreated@CShellKnownFolderHandler@@UEAAJAEBU_GUID@@PEBG@Z
 *     ?FolderRemoved@CShellKnownFolderHandler@@UEAAJAEBU_GUID@@PEBG@Z
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     GetCachedIniForFolder
 *     IsEqualGUID
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CShellKnownFolderHandler::_CommonInitUninit(
        CShellKnownFolderHandler *this,
        __int64 a2,
        struct _GUID *a3,
        const unsigned __int16 *a4)
{
  int v4; // r9d
  const WCHAR *v5; // r10
  void *ppv[2]; // [rsp+30h] [rbp-78h] BYREF
  OLECHAR sz[40]; // [rsp+40h] [rbp-68h] BYREF

  if ( IsEqualGUID(a3, &FOLDERID_Recent) && v4 )
  {
    ppv[0] = 0LL;
    if ( (int)GetCachedIniForFolder(0LL, 0LL, v5, ppv) >= 0 )
    {
      StringFromGUID2(&CLSID_RecentDocumentsFolder, sz, 39);
      (*(void (__fastcall **)(void *, const wchar_t *, const WCHAR *, _QWORD, OLECHAR *))(*(_QWORD *)ppv[0] + 80LL))(
        ppv[0],
        L".ShellClassInfo",
        L"CLSID",
        0LL,
        sz);
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)ppv);
  }
  return 0LL;
}
