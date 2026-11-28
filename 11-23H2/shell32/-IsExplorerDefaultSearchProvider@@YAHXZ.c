/*
 * XREFs of ?IsExplorerDefaultSearchProvider@@YAHXZ @ 0x18029AB38
 * Callers:
 *     SHLaunchSearch @ 0x1802A6160 (SHLaunchSearch.c)
 *     ?v_GetState@CSearchEverywhereTask@@UEAAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x1803148E0 (-v_GetState@CSearchEverywhereTask@@UEAAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
_BOOL8 IsExplorerDefaultSearchProvider(void)
{
  BOOL v0; // ebx
  const WCHAR *FileNameW; // rax
  CLSID clsid; // [rsp+40h] [rbp-C0h] BYREF
  void *ppv; // [rsp+50h] [rbp-B0h] BYREF
  int v5; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR pszPath[264]; // [rsp+60h] [rbp-A0h] BYREF

  v0 = 0;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  clsid = CLSID_QueryAssociations;
  if ( AssocCreate(&clsid, &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57, &ppv) >= 0
    && (*(int (__fastcall **)(void *, _QWORD, const wchar_t *, _QWORD, _QWORD))(*(_QWORD *)ppv + 24LL))(
         ppv,
         0LL,
         L"search",
         0LL,
         0LL) >= 0 )
  {
    v5 = 260;
    if ( (*(int (__fastcall **)(void *, _QWORD, __int64, _QWORD, WCHAR *, int *))(*(_QWORD *)ppv + 32LL))(
           ppv,
           0LL,
           2LL,
           0LL,
           pszPath,
           &v5) >= 0 )
    {
      FileNameW = PathFindFileNameW(pszPath);
      v0 = StrCmpICW(FileNameW, L"explorer.exe") == 0;
    }
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  return v0;
}
