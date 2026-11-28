/*
 * XREFs of ?ClearSearchHistory@CTypeAheadSearchHistorySettings@@UEAAJPEAUITypeAheadSearchSettingsCallback@@@Z @ 0x180589C10
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180002B10 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18008A760 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800B0810 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800DDA9C (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_CreateHistoryKeyForPackage@@YAJPEBG00KPEAPEAUHKEY__@@@Z @ 0x18058A168 (-_CreateHistoryKeyForPackage@@YAJPEBG00KPEAPEAUHKEY__@@@Z.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CTypeAheadSearchHistorySettings::ClearSearchHistory(
        CTypeAheadSearchHistorySettings *this,
        struct ITypeAheadSearchSettingsCallback *a2)
{
  HRESULT v3; // esi
  __int64 v4; // rbx
  int (__fastcall *v5)(__int64, __int128 *, LPVOID *); // rdi
  HKEY v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // r8
  HKEY hkey; // [rsp+30h] [rbp-D0h] BYREF
  struct IUnknown *v11; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v13; // [rsp+48h] [rbp-B8h] BYREF
  void *ppv; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v15[8]; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v16[2]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR SubKey[512]; // [rsp+70h] [rbp-90h] BYREF

  ppv = 0LL;
  v3 = SHGetKnownFolderItem(
         &FOLDERID_AppsFolder,
         KF_FLAG_DONT_VERIFY,
         0LL,
         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         &ppv);
  if ( v3 >= 0 )
  {
    v16[0] = 0LL;
    v3 = (*(__int64 (__fastcall **)(void *, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)ppv + 24LL))(
           ppv,
           0LL,
           &BHID_EnumItems,
           &GUID_70629033_e363_4a28_a567_0db78006e6d7,
           v16);
    if ( v3 >= 0 )
    {
      v11 = 0LL;
      while ( !(*(unsigned int (__fastcall **)(__int64, __int64, struct IUnknown **, _BYTE *))(*(_QWORD *)v16[0] + 24LL))(
                 v16[0],
                 1LL,
                 &v11,
                 v15) )
      {
        v13 = 0LL;
        if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))v11->lpVtbl->QueryInterface)(
               v11,
               &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
               &v13) >= 0 )
        {
          pv = 0LL;
          v4 = v13;
          v5 = *(int (__fastcall **)(__int64, __int128 *, LPVOID *))(*(_QWORD *)v13 + 136LL);
          CoTaskMemFree(0LL);
          if ( v5(v4, &PKEY_AppUserModel_PackageFamilyName, &pv) >= 0 )
          {
            hkey = 0LL;
            if ( _CreateHistoryKeyForPackage((const unsigned __int16 *)pv, 0LL, 0LL, 0x2001Fu, &hkey) >= 0 )
              SHDeleteKeyW(hkey, 0LL);
            v6 = hkey;
            hkey = 0LL;
            if ( v6 )
              RegCloseKey(v6);
          }
          CoTaskMemFree(pv);
        }
        ATL::AtlComPtrAssign(&v11, 0LL);
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v13);
      }
      ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v11);
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(v16);
  }
  if ( (int)StringCchPrintfW(
              SubKey,
              512LL,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\%s",
              L"SearchHistory") >= 0 )
    RegDeleteTreeW(HKEY_CURRENT_USER, SubKey);
  if ( a2 )
    (*(void (__fastcall **)(struct ITypeAheadSearchSettingsCallback *, _QWORD))(*(_QWORD *)a2 + 24LL))(
      a2,
      (unsigned int)v3);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v7, &TypeAhead_SearchHistoryCleared_Info, v8, 1u, (PEVENT_DATA_DESCRIPTOR)v16);
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&ppv);
  return (unsigned int)v3;
}
