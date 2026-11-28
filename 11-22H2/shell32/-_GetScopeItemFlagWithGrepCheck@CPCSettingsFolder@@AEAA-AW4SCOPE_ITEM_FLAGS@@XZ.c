/*
 * XREFs of ?_GetScopeItemFlagWithGrepCheck@CPCSettingsFolder@@AEAA?AW4SCOPE_ITEM_FLAGS@@XZ @ 0x180324CC4
 * Callers:
 *     ?_GetCachedScopeItemFlag@CPCSettingsFolder@@AEAA?AW4SCOPE_ITEM_FLAGS@@XZ @ 0x1803241E0 (-_GetCachedScopeItemFlag@CPCSettingsFolder@@AEAA-AW4SCOPE_ITEM_FLAGS@@XZ.c)
 * Callees:
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18002DA5C (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x18006BBB4 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800CBE90 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetWindowsSearchCommandObj@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1802B11B8 (-GetWindowsSearchCommandObj@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??$GetFileTime@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAU_FILETIME@@@Z @ 0x1803201A8 (--$GetFileTime@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpro.c)
 *     ??$MakeAndInitialize@VCDummyRowsetListener@@UIRowsetEvents@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIRowsetEvents@@@Z @ 0x1803205A8 (--$MakeAndInitialize@VCDummyRowsetListener@@UIRowsetEvents@@$$V@Details@WRL@Microsoft@@YAJPEAPEA.c)
 *     ?_SetSearchCommandOptions@CPCSettingsFolder@@AEAAJPEAUIUnknown@@@Z @ 0x180325B7C (-_SetSearchCommandOptions@CPCSettingsFolder@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?GetPCSettingsPathForCurrentUser@@YAJPEAGI@Z @ 0x1806A9CF4 (-GetPCSettingsPathForCurrentUser@@YAJPEAGI@Z.c)
 */

// Hidden C++ exception states: #wind=10
_BOOL8 __fastcall CPCSettingsFolder::_GetScopeItemFlagWithGrepCheck(__int64 a1, unsigned int a2)
{
  BOOL v2; // esi
  const struct _GUID *v3; // rcx
  CPCSettingsFolder *v4; // rcx
  struct IUnknown *v5; // rbx
  ULONG (__stdcall *AddRef)(IUnknown *); // rdi
  int v7; // eax
  __int64 v8; // rdx
  IUnknown *v9; // rbx
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rdi
  unsigned __int64 v11; // rdx
  IUnknown *v12; // rbx
  HRESULT (__stdcall *v13)(IUnknown *, const IID *const, void **); // rdi
  PROPERTYKEY v15; // [rsp+58h] [rbp-B0h] BYREF
  IUnknown *punk; // [rsp+78h] [rbp-90h] BYREF
  __int64 *v17; // [rsp+80h] [rbp-88h] BYREF
  char v18[8]; // [rsp+88h] [rbp-80h] BYREF
  IUnknown *punkTarget; // [rsp+90h] [rbp-78h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+98h] [rbp-70h] BYREF
  IUnknown *v21; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v22; // [rsp+A8h] [rbp-60h] BYREF
  struct IUnknown *v23; // [rsp+B0h] [rbp-58h] BYREF
  int v24; // [rsp+B8h] [rbp-50h] BYREF
  FILETIME FileTime1; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v26; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v27; // [rsp+D0h] [rbp-38h] BYREF
  _QWORD v28[3]; // [rsp+D8h] [rbp-30h] BYREF
  _BYTE v29[8]; // [rsp+F0h] [rbp-18h] BYREF
  WCHAR pszPathOut[264]; // [rsp+F8h] [rbp-10h] BYREF

  v2 = 0;
  if ( (int)GetPCSettingsPathForCurrentUser(pszPathOut, a2) >= 0 )
  {
    memset(v28, 0, sizeof(v28));
    if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                (__int64)v28,
                (__int64)L"SELECT workid, System.Search.GatherTime FROM SystemIndex WHERE (Scope = '%s') ORDER BY System.S"
                          "earch.GatherTime DESC",
                pszPathOut) >= 0 )
    {
      v23 = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v23);
      if ( (int)GetWindowsSearchCommandObj(v3, (void **)&v23) >= 0
        && (int)CPCSettingsFolder::_SetSearchCommandOptions(v4, v23) >= 0
        && ((int (__fastcall *)(struct IUnknown *, const GUID *, _QWORD))v23->lpVtbl[2].AddRef)(
             v23,
             &DBGUID_DEFAULT,
             v28[0]) >= 0 )
      {
        punkTarget = 0LL;
        v5 = v23;
        AddRef = v23->lpVtbl[1].AddRef;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punkTarget);
        v7 = ((__int64 (__fastcall *)(struct IUnknown *, _QWORD, GUID *, _QWORD, _BYTE *, IUnknown **))AddRef)(
               v5,
               0LL,
               &GUID_0c733a7d_2a1c_11ce_ade5_00aa0044773d,
               0LL,
               v29,
               &punkTarget);
        if ( v7 < 0 )
        {
          v2 = v7 == -2147215328;
        }
        else
        {
          v18[0] = 1;
          v17 = &v27;
          if ( ((int (__fastcall *)(IUnknown *, _QWORD, _QWORD, __int64, char *, _QWORD, __int64, __int64 *, __int64 **))punkTarget->lpVtbl[3].QueryInterface)(
                 punkTarget,
                 0LL,
                 0LL,
                 1LL,
                 v18,
                 0LL,
                 1LL,
                 &v26,
                 &v17) < 0 )
            goto LABEL_20;
          v8 = v26;
          if ( v26 == 1 )
          {
            v22 = 0LL;
            v9 = punkTarget;
            QueryInterface = punkTarget->lpVtbl->QueryInterface;
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v22);
            if ( ((int (__fastcall *)(IUnknown *, GUID *, __int64 *))QueryInterface)(
                   v9,
                   &GUID_0c733aaf_2a1c_11ce_ade5_00aa0044773d,
                   &v22) >= 0
              && (*(int (__fastcall **)(__int64, _QWORD, __int64, GUID *, IUnknown **))(*(_QWORD *)v22 + 24LL))(
                   v22,
                   0LL,
                   v27,
                   &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                   &punk) >= 0 )
            {
              v21 = punk;
              if ( punk )
                ((void (__fastcall *)(IUnknown *))punk->lpVtbl->AddRef)(punk);
              v15 = PKEY_Search_GatherTime;
              if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::GetFileTime<_tagpropertykey>(
                          &v21,
                          (__int128 *)&v15,
                          (LARGE_INTEGER *)&FileTime1) >= 0 )
              {
                GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
                v11 = ((unsigned __int64)SystemTimeAsFileTime.dwHighDateTime << 32)
                    + SystemTimeAsFileTime.dwLowDateTime
                    - 600000000LL;
                SystemTimeAsFileTime.dwLowDateTime -= 600000000;
                SystemTimeAsFileTime.dwHighDateTime = HIDWORD(v11);
                if ( CompareFileTime(&FileTime1, &SystemTimeAsFileTime) >= 0 )
                  v2 = 1;
              }
              ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
              CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)&v21);
            }
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v22);
            v8 = v26;
          }
          else
          {
            v2 = 1;
          }
          ((void (__fastcall *)(IUnknown *, __int64, __int64 *, _QWORD, _QWORD, _QWORD))punkTarget->lpVtbl[2].QueryInterface)(
            punkTarget,
            v8,
            &v27,
            0LL,
            0LL,
            0LL);
          if ( !v2 )
          {
LABEL_20:
            punk = 0LL;
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
            if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CDummyRowsetListener,IRowsetEvents,>(&punk) >= 0
              && ConnectToConnectionPoint(
                   punk,
                   &GUID_1551aea5_5d66_4b11_86f5_d5634cb211b9,
                   1,
                   punkTarget,
                   (DWORD *)&SystemTimeAsFileTime,
                   0LL) >= 0 )
            {
              v21 = 0LL;
              v12 = punkTarget;
              v13 = punkTarget->lpVtbl->QueryInterface;
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v21);
              if ( ((int (__fastcall *)(IUnknown *, GUID *, IUnknown **))v13)(
                     v12,
                     &GUID_42811652_079d_481b_87a2_09a69ecc5f44,
                     &v21) >= 0
                && ((int (__fastcall *)(IUnknown *, int *, FILETIME *, __int64 *))v21->lpVtbl[1].Release)(
                     v21,
                     &v24,
                     &FileTime1,
                     &v22) >= 0
                && (!v24 || FileTime1.dwLowDateTime || (_DWORD)v22) )
              {
                v2 = 1;
              }
              ConnectToConnectionPoint(
                0LL,
                &GUID_1551aea5_5d66_4b11_86f5_d5634cb211b9,
                0,
                punkTarget,
                (DWORD *)&SystemTimeAsFileTime,
                0LL);
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v21);
            }
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
          }
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punkTarget);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v23);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v28);
  }
  return v2;
}
