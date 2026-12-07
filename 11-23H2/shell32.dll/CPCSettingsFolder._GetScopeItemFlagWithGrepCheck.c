/*
 * XREFs of ?_GetScopeItemFlagWithGrepCheck@CPCSettingsFolder@@AEAA?AW4SCOPE_ITEM_FLAGS@@XZ
 * Callers:
 *     ?_GetCachedScopeItemFlag@CPCSettingsFolder@@AEAA?AW4SCOPE_ITEM_FLAGS@@XZ
 * Callees:
 *     ??$GetFileTime@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAU_FILETIME@@@Z
 *     ??$MakeAndInitialize@VCDummyRowsetListener@@UIRowsetEvents@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIRowsetEvents@@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_SetSearchCommandOptions@CPCSettingsFolder@@AEAAJPEAUIUnknown@@@Z
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ
 *     ?GetPCSettingsPathForCurrentUser@@YAJPEAGI@Z
 *     ?GetWindowsSearchCommandObj@@YAJAEBU_GUID@@PEAPEAX@Z
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=10
_BOOL8 CPCSettingsFolder::_GetScopeItemFlagWithGrepCheck()
{
  BOOL v0; // esi
  const struct _GUID *v1; // rcx
  CPCSettingsFolder *v2; // rcx
  struct IUnknown *v3; // rbx
  ULONG (__stdcall *AddRef)(IUnknown *); // rdi
  int v5; // eax
  __int64 v6; // rdx
  IUnknown *v7; // rbx
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rdi
  unsigned __int64 v9; // rdx
  IUnknown *v10; // rbx
  HRESULT (__stdcall *v11)(IUnknown *, const IID *const, void **); // rdi
  PROPERTYKEY v13; // [rsp+58h] [rbp-B0h] BYREF
  IUnknown *punk; // [rsp+78h] [rbp-90h] BYREF
  __int64 *v15; // [rsp+80h] [rbp-88h] BYREF
  char v16[8]; // [rsp+88h] [rbp-80h] BYREF
  IUnknown *punkTarget; // [rsp+90h] [rbp-78h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+98h] [rbp-70h] BYREF
  IUnknown *v19; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v20; // [rsp+A8h] [rbp-60h] BYREF
  struct IUnknown *v21; // [rsp+B0h] [rbp-58h] BYREF
  int v22; // [rsp+B8h] [rbp-50h] BYREF
  FILETIME FileTime1; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v24; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v25; // [rsp+D0h] [rbp-38h] BYREF
  _QWORD v26[3]; // [rsp+D8h] [rbp-30h] BYREF
  _BYTE v27[8]; // [rsp+F0h] [rbp-18h] BYREF
  WCHAR pszPathOut[264]; // [rsp+F8h] [rbp-10h] BYREF

  v0 = 0;
  if ( (int)GetPCSettingsPathForCurrentUser(pszPathOut) >= 0 )
  {
    memset(v26, 0, sizeof(v26));
    if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                (__int64)v26,
                L"SELECT workid, System.Search.GatherTime FROM SystemIndex WHERE (Scope = '%s') ORDER BY System.Search.GatherTime DESC",
                pszPathOut) >= 0 )
    {
      v21 = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v21);
      if ( (int)GetWindowsSearchCommandObj(v1, (void **)&v21) >= 0
        && (int)CPCSettingsFolder::_SetSearchCommandOptions(v2, v21) >= 0
        && ((int (__fastcall *)(struct IUnknown *, const GUID *, _QWORD))v21->lpVtbl[2].AddRef)(
             v21,
             &DBGUID_DEFAULT,
             v26[0]) >= 0 )
      {
        punkTarget = 0LL;
        v3 = v21;
        AddRef = v21->lpVtbl[1].AddRef;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punkTarget);
        v5 = ((__int64 (__fastcall *)(struct IUnknown *, _QWORD, GUID *, _QWORD, _BYTE *, IUnknown **))AddRef)(
               v3,
               0LL,
               &GUID_0c733a7d_2a1c_11ce_ade5_00aa0044773d,
               0LL,
               v27,
               &punkTarget);
        if ( v5 < 0 )
        {
          v0 = v5 == -2147215328;
        }
        else
        {
          v16[0] = 1;
          v15 = &v25;
          if ( ((int (__fastcall *)(IUnknown *, _QWORD, _QWORD, __int64, char *, _QWORD, __int64, __int64 *, __int64 **))punkTarget->lpVtbl[3].QueryInterface)(
                 punkTarget,
                 0LL,
                 0LL,
                 1LL,
                 v16,
                 0LL,
                 1LL,
                 &v24,
                 &v15) < 0 )
          {
            goto LABEL_20;
          }
          v6 = v24;
          if ( v24 == 1 )
          {
            v20 = 0LL;
            v7 = punkTarget;
            QueryInterface = punkTarget->lpVtbl->QueryInterface;
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
            if ( ((int (__fastcall *)(IUnknown *, GUID *, __int64 *))QueryInterface)(
                   v7,
                   &GUID_0c733aaf_2a1c_11ce_ade5_00aa0044773d,
                   &v20) >= 0
              && (*(int (__fastcall **)(__int64, _QWORD, __int64, GUID *, IUnknown **))(*(_QWORD *)v20 + 24LL))(
                   v20,
                   0LL,
                   v25,
                   &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                   &punk) >= 0 )
            {
              v19 = punk;
              if ( punk )
              {
                ((void (__fastcall *)(IUnknown *))punk->lpVtbl->AddRef)(punk);
              }
              v13 = PKEY_Search_GatherTime;
              if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::GetFileTime<_tagpropertykey>(
                          &v19,
                          (__int128 *)&v13,
                          (LARGE_INTEGER *)&FileTime1) >= 0 )
              {
                GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
                v9 = ((unsigned __int64)SystemTimeAsFileTime.dwHighDateTime << 32)
                   + SystemTimeAsFileTime.dwLowDateTime
                   - 600000000LL;
                SystemTimeAsFileTime.dwLowDateTime -= 600000000;
                SystemTimeAsFileTime.dwHighDateTime = HIDWORD(v9);
                if ( CompareFileTime(&FileTime1, &SystemTimeAsFileTime) >= 0 )
                {
                  v0 = 1;
                }
              }
              ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
              CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)&v19);
            }
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
            v6 = v24;
          }
          else
          {
            v0 = 1;
          }
          ((void (__fastcall *)(IUnknown *, __int64, __int64 *, _QWORD, _QWORD, _QWORD))punkTarget->lpVtbl[2].QueryInterface)(
            punkTarget,
            v6,
            &v25,
            0LL,
            0LL,
            0LL);
          if ( !v0 )
          {
LABEL_20:
            punk = 0LL;
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
            if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CDummyRowsetListener,IRowsetEvents,>((__int64 *)&punk) >= 0
              && ConnectToConnectionPoint(
                   punk,
                   &GUID_1551aea5_5d66_4b11_86f5_d5634cb211b9,
                   1,
                   punkTarget,
                   (DWORD *)&SystemTimeAsFileTime,
                   0LL) >= 0 )
            {
              v19 = 0LL;
              v10 = punkTarget;
              v11 = punkTarget->lpVtbl->QueryInterface;
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v19);
              if ( ((int (__fastcall *)(IUnknown *, GUID *, IUnknown **))v11)(
                     v10,
                     &GUID_42811652_079d_481b_87a2_09a69ecc5f44,
                     &v19) >= 0
                && ((int (__fastcall *)(IUnknown *, int *, FILETIME *, __int64 *))v19->lpVtbl[1].Release)(
                     v19,
                     &v22,
                     &FileTime1,
                     &v20) >= 0
                && (!v22 || FileTime1.dwLowDateTime || (_DWORD)v20) )
              {
                v0 = 1;
              }
              ConnectToConnectionPoint(
                0LL,
                &GUID_1551aea5_5d66_4b11_86f5_d5634cb211b9,
                0,
                punkTarget,
                (DWORD *)&SystemTimeAsFileTime,
                0LL);
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v19);
            }
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
          }
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punkTarget);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v21);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v26);
  }
  return v0;
}
