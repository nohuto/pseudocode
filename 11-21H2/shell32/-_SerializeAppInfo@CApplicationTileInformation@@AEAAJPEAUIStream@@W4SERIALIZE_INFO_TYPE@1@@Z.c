/*
 * XREFs of ?_SerializeAppInfo@CApplicationTileInformation@@AEAAJPEAUIStream@@W4SERIALIZE_INFO_TYPE@1@@Z @ 0x180479560
 * Callers:
 *     ?Save@CApplicationTileInformation@@UEAAJPEAUIStream@@H@Z @ 0x180478750 (-Save@CApplicationTileInformation@@UEAAJPEAUIStream@@H@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180022584 (-InternalRelease@-$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x18003BB18 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ??$As@UIPersistStream@@@?$ComPtr@UIShellLinkW@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPersistStream@@@WRL@Microsoft@@@Details@12@@Z @ 0x180050EE0 (--$As@UIPersistStream@@@-$ComPtr@UIShellLinkW@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIPer.c)
 *     McTemplateU0z_EtwEventWriteTransfer @ 0x1800B078C (McTemplateU0z_EtwEventWriteTransfer.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800D2084 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x180218608 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     McTemplateU0q_EtwEventWriteTransfer @ 0x18024662C (McTemplateU0q_EtwEventWriteTransfer.c)
 *     ?_CopyFlags@CApplicationTileInformation@@AEAAJAEBVCPropertyStoreHelper@@AEAV2@K@Z @ 0x180478DC4 (-_CopyFlags@CApplicationTileInformation@@AEAAJAEBVCPropertyStoreHelper@@AEAV2@K@Z.c)
 *     ?_CopyPropertyIfPresent@@YAJAEBU_tagpropertykey@@GPEAUIPropertyStore@@1_N@Z @ 0x180478EA4 (-_CopyPropertyIfPresent@@YAJAEBU_tagpropertykey@@GPEAUIPropertyStore@@1_N@Z.c)
 *     ?_EnsureAppUserModelId@CApplicationTileInformation@@AEAAJXZ @ 0x18047914C (-_EnsureAppUserModelId@CApplicationTileInformation@@AEAAJXZ.c)
 *     ?_PersistToStream@CApplicationTileInformation@@AEAAJPEAUIUnknown@@PEAUIStream@@@Z @ 0x180479474 (-_PersistToStream@CApplicationTileInformation@@AEAAJPEAUIUnknown@@PEAUIStream@@@Z.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall CApplicationTileInformation::_SerializeAppInfo(__int64 a1, struct IStream *a2)
{
  struct IStream *v2; // rbx
  int Instance; // edi
  __int64 v5; // r14
  __int64 v6; // rcx
  CApplicationTileInformation *v7; // rcx
  __int64 v8; // rcx
  int v9; // eax
  wchar_t **v10; // r15
  __int64 v11; // r13
  __int64 v12; // r12
  int v13; // eax
  __int16 v14; // r10
  __int64 v15; // rcx
  bool v16; // r8
  char v17; // dl
  int v18; // eax
  bool v19; // al
  PROPERTYKEY v22; // [rsp+40h] [rbp-79h] BYREF
  struct _tagpropertykey v23; // [rsp+60h] [rbp-59h] BYREF
  struct _tagpropertykey v24; // [rsp+80h] [rbp-39h] BYREF
  struct IPropertyStore *v25; // [rsp+A0h] [rbp-19h] BYREF
  struct IUnknown *ppv; // [rsp+A8h] [rbp-11h] BYREF
  unsigned __int16 *v27; // [rsp+B0h] [rbp-9h] BYREF
  __int64 v28; // [rsp+B8h] [rbp-1h]
  __int64 v29; // [rsp+C0h] [rbp+7h]
  __int64 v30; // [rsp+C8h] [rbp+Fh] BYREF
  __int64 v31; // [rsp+D0h] [rbp+17h] BYREF

  v2 = a2;
  Instance = CApplicationTileInformation::_EnsureAppUserModelId((CApplicationTileInformation *)a1);
  v5 = 0LL;
  if ( Instance < 0 )
    return (unsigned int)Instance;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)&ppv);
  Instance = SHCoCreateInstance(0LL, &CLSID_ShellLink, 0LL, &GUID_000214f9_0000_0000_c000_000000000046, (void **)&ppv);
  if ( Instance < 0 )
    goto LABEL_64;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0z_EtwEventWriteTransfer(
      v6,
      (__int64)&TileManagement_AppTileInfo_PopulateShortcut_Start,
      *(const wchar_t **)(a1 + 48));
  if ( !*(_DWORD *)(a1 + 112) )
  {
    v25 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)&v25);
    Instance = SHCoCreateInstance(0LL, &CLSID_ShellLink, 0LL, &GUID_000214f9_0000_0000_c000_000000000046, (void **)&v25);
    if ( Instance >= 0 )
    {
      v31 = 0LL;
      Instance = Microsoft::WRL::ComPtr<IShellLinkW>::As<IPersistStream>(
                   (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v25,
                   &v31);
      if ( Instance >= 0 && (*(int (__fastcall **)(__int64, struct IStream *))(*(_QWORD *)v31 + 40LL))(v31, v2) >= 0 )
      {
        v30 = 0LL;
        CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v30);
        Instance = ((__int64 (__fastcall *)(struct IPropertyStore *, GUID *, __int64 *))v25->lpVtbl->QueryInterface)(
                     v25,
                     &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                     &v30);
        if ( Instance >= 0 )
          Instance = CApplicationTileInformation::_CopyFlags(
                       v7,
                       (const struct CPropertyStoreHelper *)&v30,
                       (struct CPropertyStoreHelper *)(a1 + 72),
                       2);
        CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v30);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v31);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)&v25);
    if ( Instance < 0 )
      goto LABEL_59;
  }
  v25 = 0LL;
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)&v25);
  Instance = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IPropertyStore **))ppv->lpVtbl->QueryInterface)(
               ppv,
               &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
               &v25);
  if ( Instance < 0 )
    goto LABEL_58;
  v9 = *(_DWORD *)(a1 + 112);
  v10 = &off_18065A980;
  if ( v9 )
    v10 = &off_18065A5A0;
  v11 = 18LL;
  if ( v9 )
    v11 = 31LL;
  v12 = 0LL;
  while ( v12 < v11 )
  {
    v13 = (int)v10[v5 + 3];
    v14 = WORD2(v10[v5 + 1]);
    v15 = 29LL;
    v16 = v14 != 29 || v13 == 13;
    if ( v13 == 8 )
    {
      v17 = 0;
      LOBYTE(v15) = 1;
    }
    else
    {
      v17 = 1;
      if ( v13 == 9 )
      {
        LOBYTE(v15) = 0;
      }
      else
      {
        LOBYTE(v15) = 1;
        if ( v13 == -1 )
          goto LABEL_52;
      }
    }
    if ( !v16 || !v17 || !(_BYTE)v15 )
      goto LABEL_52;
    if ( v13 == 13 )
    {
      v18 = CApplicationTileInformation::_CopyFlags(
              (CApplicationTileInformation *)v15,
              (const struct CPropertyStoreHelper *)(a1 + 72),
              (struct CPropertyStoreHelper *)&v25,
              *(_DWORD *)(a1 + 104));
LABEL_51:
      Instance = v18;
      goto LABEL_52;
    }
    if ( v13 == 9 )
    {
      v27 = 0LL;
      v28 = 0LL;
      v29 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
      v28 = -1LL;
      v29 = -1LL;
      v22 = PKEY_Link_TargetParsingPath;
      if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                  (_QWORD *)(a1 + 72),
                  (__int128 *)&v22,
                  &v27) >= 0 )
        Instance = ((__int64 (__fastcall *)(struct IUnknown *, unsigned __int16 *))ppv->lpVtbl[6].Release)(ppv, v27);
LABEL_38:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
      goto LABEL_52;
    }
    if ( v13 != 10 )
    {
      v19 = v13 == 11 || *(_DWORD *)(a1 + 112) != 3 && v13 == 2;
      v18 = _CopyPropertyIfPresent(
              (const struct _tagpropertykey *)v10[v5 + 2],
              v14,
              *(struct IPropertyStore **)(a1 + 72),
              v25,
              v19);
      goto LABEL_51;
    }
    Instance = _CopyPropertyIfPresent(
                 (const struct _tagpropertykey *)v10[v5 + 2],
                 v14,
                 *(struct IPropertyStore **)(a1 + 72),
                 v25,
                 0);
    if ( Instance >= 0 )
    {
      v27 = 0LL;
      v28 = 0LL;
      v29 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
      v28 = -1LL;
      v29 = -1LL;
      v23 = PKEY_AppUserModel_ActivationContext;
      if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                  (_QWORD *)(a1 + 72),
                  (__int128 *)&v23,
                  &v27) >= 0
        || (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27),
            v28 = -1LL,
            v29 = -1LL,
            v24 = PKEY_AppUserModel_ActivationContext,
            Instance = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                         (_QWORD *)(a1 + 88),
                         (__int128 *)&v24,
                         &v27),
            Instance >= 0) )
      {
        Instance = ((__int64 (__fastcall *)(struct IUnknown *, unsigned __int16 *))ppv->lpVtbl[3].Release)(ppv, v27);
      }
      goto LABEL_38;
    }
LABEL_52:
    ++v12;
    v5 += 4LL;
    if ( Instance < 0 )
      goto LABEL_57;
  }
  Instance = ((__int64 (__fastcall *)(struct IPropertyStore *))v25->lpVtbl->Commit)(v25);
  if ( Instance >= 0 && *(_DWORD *)(a1 + 112) == 3 )
    _CopyPropertyIfPresent(&PKEY_AppUserModel_PackageFullName, 31, v25, *(struct IPropertyStore **)(a1 + 72), 0);
LABEL_57:
  v2 = a2;
LABEL_58:
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)&v25);
LABEL_59:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0q_EtwEventWriteTransfer(v8, &TileManagement_AppTileInfo_PopulateShortcut_Stop, (unsigned int)Instance);
  if ( Instance < 0
    || (Instance = CApplicationTileInformation::_PersistToStream((const wchar_t **)a1, ppv, v2), Instance < 0) )
  {
    CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)(a1 + 88));
  }
LABEL_64:
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)Instance;
}
