/*
 * XREFs of ?_SerializeAppInfo@CApplicationTileInformation@@AEAAJPEAUIStream@@W4SERIALIZE_INFO_TYPE@1@@Z @ 0x180507C28
 * Callers:
 *     ?Save@CApplicationTileInformation@@UEAAJPEAUIStream@@H@Z @ 0x180506E10 (-Save@CApplicationTileInformation@@UEAAJPEAUIStream@@H@Z.c)
 * Callees:
 *     ??$As@UIPersistStream@@@?$ComPtr@UIShellLinkW@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPersistStream@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800063B0 (--$As@UIPersistStream@@@-$ComPtr@UIShellLinkW@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIPer.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ @ 0x180050F34 (-InternalRelease@-$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x18006BBB4 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     McTemplateU0z_EtwEventWriteTransfer @ 0x180090E28 (McTemplateU0z_EtwEventWriteTransfer.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800CBE90 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1801B0E7C (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     McTemplateU0q_EtwEventWriteTransfer @ 0x18028B800 (McTemplateU0q_EtwEventWriteTransfer.c)
 *     ?_CopyFlags@CApplicationTileInformation@@AEAAJAEBVCPropertyStoreHelper@@AEAV2@K@Z @ 0x180507488 (-_CopyFlags@CApplicationTileInformation@@AEAAJAEBVCPropertyStoreHelper@@AEAV2@K@Z.c)
 *     ?_CopyPropertyIfPresent@@YAJAEBU_tagpropertykey@@GPEAUIPropertyStore@@1_N@Z @ 0x180507568 (-_CopyPropertyIfPresent@@YAJAEBU_tagpropertykey@@GPEAUIPropertyStore@@1_N@Z.c)
 *     ?_EnsureAppUserModelId@CApplicationTileInformation@@AEAAJXZ @ 0x180507814 (-_EnsureAppUserModelId@CApplicationTileInformation@@AEAAJXZ.c)
 *     ?_PersistToStream@CApplicationTileInformation@@AEAAJPEAUIUnknown@@PEAUIStream@@@Z @ 0x180507B3C (-_PersistToStream@CApplicationTileInformation@@AEAAJPEAUIUnknown@@PEAUIStream@@@Z.c)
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
  void *v9; // rdx
  __int64 v10; // r8
  int v11; // r13d
  __int64 v12; // r12
  __int64 v13; // r15
  char *v14; // rax
  CApplicationTileInformation *v15; // rcx
  char *v16; // rax
  __int16 v17; // r10
  char v18; // al
  int v19; // eax
  __int128 **v20; // rax
  bool v21; // cl
  __int128 **v22; // rax
  PROPERTYKEY v25; // [rsp+40h] [rbp-79h] BYREF
  struct _tagpropertykey v26; // [rsp+60h] [rbp-59h] BYREF
  struct _tagpropertykey v27; // [rsp+80h] [rbp-39h] BYREF
  struct IPropertyStore *v28; // [rsp+A0h] [rbp-19h] BYREF
  struct IUnknown *ppv; // [rsp+A8h] [rbp-11h] BYREF
  unsigned __int16 *v30; // [rsp+B0h] [rbp-9h] BYREF
  __int64 v31; // [rsp+B8h] [rbp-1h]
  __int64 v32; // [rsp+C0h] [rbp+7h]
  __int64 v33; // [rsp+C8h] [rbp+Fh] BYREF
  __int64 v34; // [rsp+D0h] [rbp+17h] BYREF

  v2 = a2;
  Instance = CApplicationTileInformation::_EnsureAppUserModelId((CApplicationTileInformation *)a1);
  v5 = 0LL;
  if ( Instance < 0 )
    return (unsigned int)Instance;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&ppv);
  Instance = SHCoCreateInstance(0LL, &CLSID_ShellLink, 0LL, &GUID_000214f9_0000_0000_c000_000000000046, (void **)&ppv);
  if ( Instance < 0 )
    goto LABEL_70;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0z_EtwEventWriteTransfer(
      v6,
      (__int64)&TileManagement_AppTileInfo_PopulateShortcut_Start,
      *(const wchar_t **)(a1 + 48));
  if ( !*(_DWORD *)(a1 + 112) )
  {
    v28 = 0LL;
    Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&v28);
    Instance = SHCoCreateInstance(0LL, &CLSID_ShellLink, 0LL, &GUID_000214f9_0000_0000_c000_000000000046, (void **)&v28);
    if ( Instance >= 0 )
    {
      v34 = 0LL;
      Instance = Microsoft::WRL::ComPtr<IShellLinkW>::As<IPersistStream>(
                   (__int64 (__fastcall ****)(_QWORD, GUID *, __int64))&v28,
                   (__int64)&v34);
      if ( Instance >= 0 && (*(int (__fastcall **)(__int64, struct IStream *))(*(_QWORD *)v34 + 40LL))(v34, v2) >= 0 )
      {
        v33 = 0LL;
        CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v33);
        Instance = ((__int64 (__fastcall *)(struct IPropertyStore *, GUID *, __int64 *))v28->lpVtbl->QueryInterface)(
                     v28,
                     &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                     &v33);
        if ( Instance >= 0 )
          Instance = CApplicationTileInformation::_CopyFlags(
                       v7,
                       (const struct CPropertyStoreHelper *)&v33,
                       (struct CPropertyStoreHelper *)(a1 + 72),
                       2);
        CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v33);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v34);
    }
    Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&v28);
    if ( Instance < 0 )
      goto LABEL_65;
  }
  v28 = 0LL;
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)&v28);
  Instance = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IPropertyStore **))ppv->lpVtbl->QueryInterface)(
               ppv,
               &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
               &v28);
  if ( Instance < 0 )
    goto LABEL_64;
  v11 = *(_DWORD *)(a1 + 112);
  v12 = 18LL;
  if ( v11 )
    v12 = 31LL;
  v13 = 0LL;
  while ( v13 < v12 )
  {
    v14 = (char *)&unk_18070E738;
    if ( v11 )
      v14 = (char *)&unk_18070E358;
    v15 = (CApplicationTileInformation *)*(unsigned int *)&v14[v5 * 8];
    v9 = &unk_18070E34C;
    v16 = (char *)&unk_18070E72C;
    if ( v11 )
      v16 = (char *)&unk_18070E34C;
    v17 = *(_WORD *)&v16[v5 * 8];
    LOBYTE(v10) = v17 != 29 || (_DWORD)v15 == 13;
    if ( (_DWORD)v15 == 8 )
    {
      v18 = 0;
LABEL_29:
      LOBYTE(v9) = 1;
      if ( (_DWORD)v15 == -1 )
        goto LABEL_58;
      goto LABEL_30;
    }
    v18 = 1;
    if ( (_DWORD)v15 != 9 )
      goto LABEL_29;
    LOBYTE(v9) = 0;
LABEL_30:
    if ( !(_BYTE)v10 || !v18 || !(_BYTE)v9 )
      goto LABEL_58;
    switch ( (_DWORD)v15 )
    {
      case 0xD:
        v19 = CApplicationTileInformation::_CopyFlags(
                v15,
                (const struct CPropertyStoreHelper *)(a1 + 72),
                (struct CPropertyStoreHelper *)&v28,
                *(_DWORD *)(a1 + 104));
LABEL_57:
        Instance = v19;
        goto LABEL_58;
      case 9:
        v30 = 0LL;
        v31 = 0LL;
        v32 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v30);
        v31 = -1LL;
        v32 = -1LL;
        v25 = PKEY_Link_TargetParsingPath;
        if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                    (_QWORD *)(a1 + 72),
                    (__int128 *)&v25,
                    &v30) >= 0 )
          Instance = ((__int64 (__fastcall *)(struct IUnknown *, unsigned __int16 *))ppv->lpVtbl[6].Release)(ppv, v30);
        break;
      case 0xA:
        v20 = &off_18070E730;
        if ( v11 )
          v20 = (__int128 **)&off_18070E350;
        Instance = _CopyPropertyIfPresent(
                     (const struct _tagpropertykey *)v20[v5],
                     v17,
                     *(struct IPropertyStore **)(a1 + 72),
                     v28,
                     0);
        if ( Instance < 0 )
          goto LABEL_58;
        v30 = 0LL;
        v31 = 0LL;
        v32 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v30);
        v31 = -1LL;
        v32 = -1LL;
        v26 = PKEY_AppUserModel_ActivationContext;
        if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                    (_QWORD *)(a1 + 72),
                    (__int128 *)&v26,
                    &v30) >= 0
          || (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v30),
              v31 = -1LL,
              v32 = -1LL,
              v27 = PKEY_AppUserModel_ActivationContext,
              Instance = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                           (_QWORD *)(a1 + 88),
                           (__int128 *)&v27,
                           &v30),
              Instance >= 0) )
        {
          Instance = ((__int64 (__fastcall *)(struct IUnknown *, unsigned __int16 *))ppv->lpVtbl[3].Release)(ppv, v30);
        }
        break;
      default:
        v21 = (_DWORD)v15 == 11 || *(_DWORD *)(a1 + 112) != 3 && (_DWORD)v15 == 2;
        v22 = &off_18070E730;
        if ( v11 )
          v22 = (__int128 **)&off_18070E350;
        v19 = _CopyPropertyIfPresent(
                (const struct _tagpropertykey *)v22[v5],
                v17,
                *(struct IPropertyStore **)(a1 + 72),
                v28,
                v21);
        goto LABEL_57;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v30);
LABEL_58:
    ++v13;
    v5 += 4LL;
    if ( Instance < 0 )
      goto LABEL_63;
  }
  Instance = ((__int64 (__fastcall *)(struct IPropertyStore *, void *, __int64, PROPERTYKEY **))v28->lpVtbl->Commit)(
               v28,
               v9,
               v10,
               &off_18070E350);
  if ( Instance >= 0 && *(_DWORD *)(a1 + 112) == 3 )
    _CopyPropertyIfPresent(&PKEY_AppUserModel_PackageFullName, 31, v28, *(struct IPropertyStore **)(a1 + 72), 0);
LABEL_63:
  v2 = a2;
LABEL_64:
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)&v28);
LABEL_65:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0q_EtwEventWriteTransfer(v8, &TileManagement_AppTileInfo_PopulateShortcut_Stop, (unsigned int)Instance);
  if ( Instance < 0
    || (Instance = CApplicationTileInformation::_PersistToStream((const wchar_t **)a1, ppv, v2), Instance < 0) )
  {
    CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)(a1 + 88));
  }
LABEL_70:
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)Instance;
}
