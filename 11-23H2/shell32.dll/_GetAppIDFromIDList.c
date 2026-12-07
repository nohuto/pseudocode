/*
 * XREFs of _GetAppIDFromIDList
 * Callers:
 *     ?CreateBackupLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z
 *     ?FindPidlOrAppID@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@_NPEAH@Z
 *     ?InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z
 *     ?Load@CPinList@@QEAAJPEAVCPinnedList@@@Z
 *     _CacheAppIDInIDList
 * Callees:
 *     ?GenerateAppID@@YAJPEBG00PEAPEAG@Z
 *     ?ILGetHiddenStringAllocW@@YAHPEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@PEAPEAG@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     SHCreateItemFromIDList
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall GetAppIDFromIDList(__int64 a1, ITEMIDLIST *a2, unsigned __int16 **a3, _DWORD *a4)
{
  int AppID; // edi
  int (__fastcall *v9)(void *, GUID *, LPVOID *); // rbx
  const WCHAR *ExtensionW; // rax
  const WCHAR *v12; // rbx
  void *ppv; // [rsp+30h] [rbp-38h] BYREF
  LPCWSTR pszPath; // [rsp+38h] [rbp-30h] BYREF
  LPVOID v15; // [rsp+40h] [rbp-28h] BYREF
  int v16; // [rsp+48h] [rbp-20h] BYREF

  *a3 = 0LL;
  if ( a4 )
  {
    *a4 = 0;
  }
  AppID = SHCreateItemFromIDList(a2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( AppID >= 0 )
  {
    if ( (*(int (__fastcall **)(void *, __int64, int *))(*(_QWORD *)ppv + 48LL))(ppv, 0x10000LL, &v16) < 0
      || (v16 & 0x10000) == 0
      || (AppID = (*(__int64 (__fastcall **)(__int64, void *, unsigned __int16 **))(*(_QWORD *)a1 + 24LL))(a1, ppv, a3),
          AppID >= 0) )
    {
      if ( !*a3 )
      {
        v15 = 0LL;
        v9 = **(int (__fastcall ***)(void *, GUID *, LPVOID *))ppv;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v15);
        if ( v9(ppv, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v15) >= 0 )
        {
          (*(void (__fastcall **)(LPVOID, const PROPERTYKEY *, unsigned __int16 **))(*(_QWORD *)v15 + 136LL))(
            v15,
            &PKEY_AppUserModel_ID,
            a3);
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v15);
        if ( !*a3 )
        {
          AppID = (*(__int64 (__fastcall **)(void *, __int64, LPCWSTR *))(*(_QWORD *)ppv + 40LL))(
                    ppv,
                    2147844096LL,
                    &pszPath);
          if ( AppID < 0 )
          {
            goto LABEL_26;
          }
          ExtensionW = PathFindExtensionW(pszPath);
          v12 = ExtensionW;
          if ( !ExtensionW || StrCmpICW(ExtensionW, L".EXE") && StrCmpICW(v12, L".MSC") )
          {
            AppID = -2147467259;
          }
          else if ( ILGetHiddenStringAllocW(&a2->mkid.cb, -1091633123, (void **)a3) )
          {
            if ( a4 )
            {
              *a4 = 1;
            }
            AppID = 0;
          }
          else
          {
            AppID = GenerateAppID(pszPath, 0LL, 0LL, a3);
          }
          CoTaskMemFree((LPVOID)pszPath);
          if ( AppID < 0 )
          {
LABEL_26:
            v15 = 0LL;
            Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&v15);
            if ( CoCreateInstance(&CLSID_ShellLink, 0LL, 1u, &GUID_000214f9_0000_0000_c000_000000000046, &v15) >= 0
              && (*(int (__fastcall **)(LPVOID, ITEMIDLIST *))(*(_QWORD *)v15 + 40LL))(v15, a2) >= 0
              && (*(int (__fastcall **)(__int64, LPVOID, void *, unsigned __int16 **))(*(_QWORD *)a1 + 32LL))(
                   a1,
                   v15,
                   ppv,
                   a3) >= 0 )
            {
              AppID = 0;
            }
            Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&v15);
          }
        }
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)AppID;
}
