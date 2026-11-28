/*
 * XREFs of ?GetPackageFamilyName@CAppInfo@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x180208AA8
 * Callers:
 *     ?GetFamilyName@CPackageInfo@StorageSenseHandlers@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1802052F0 (-GetFamilyName@CPackageInfo@StorageSenseHandlers@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetPackageFamilyName@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x180208C60 (-GetPackageFamilyName@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@.c)
 * Callees:
 *     ??$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z @ 0x18007E874 (--$Set@PEBG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEBGUDummy@Details@23@@Z.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1800A39D0 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x1800A6578 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 *     ??$CopyLocal@UIShellItem2@@@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJV?$ComPtrRef@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180201C34 (--$CopyLocal@UIShellItem2@@@-$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJV-$Co.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall SystemSettings::StorageSenseHandlers::CAppInfo::GetPackageFamilyName(
        SystemSettings::StorageSenseHandlers::CAppInfo *this,
        HSTRING *a2)
{
  HSTRING *v4; // rdi
  _RTL_CRITICAL_SECTION *v5; // r14
  int String; // ebx
  void *v7; // rsi
  __int64 (__fastcall ***v8)(_QWORD, GUID *, __int64 *); // rcx
  __int128 v10; // [rsp+40h] [rbp-40h] BYREF
  int v11; // [rsp+50h] [rbp-30h]
  LPVOID pv[4]; // [rsp+60h] [rbp-20h] BYREF
  __int64 (__fastcall ***v13)(_QWORD, GUID *, __int64 *); // [rsp+B0h] [rbp+30h] BYREF
  __int64 v14; // [rsp+C0h] [rbp+40h] BYREF
  const WCHAR *v15; // [rsp+C8h] [rbp+48h] BYREF

  v4 = (HSTRING *)((char *)this + 96);
  if ( *((_QWORD *)this + 12) )
    return (unsigned int)WindowsDuplicateString(*v4, a2);
  v5 = (_RTL_CRITICAL_SECTION *)((char *)this + 48);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  v14 = 0LL;
  v13 = 0LL;
  if ( (int)Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::CopyLocal<IShellItem2>(
              (__int64)this + 32,
              (__int64 *)&v13) < 0
    || (int)CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
              (__int64)&v14,
              v13,
              8u,
              (__int64)&PKEY_AppUserModel_PackageFamilyName,
              1u) < 0 )
  {
    goto LABEL_9;
  }
  pv[0] = 0LL;
  pv[1] = (LPVOID)-1LL;
  pv[2] = (LPVOID)-1LL;
  v10 = PKEY_AppUserModel_PackageFamilyName;
  v11 = 17;
  String = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&v14, &v10, (LARGE_INTEGER *)pv);
  v7 = pv[0];
  if ( String >= 0 )
  {
    v15 = (const WCHAR *)pv[0];
    String = Microsoft::WRL::Wrappers::HString::Set<unsigned short const *>(v4, &v15);
  }
  if ( v7 )
    CoTaskMemFree(v7);
  if ( String < 0 )
  {
LABEL_9:
    WindowsDeleteString(*v4);
    *v4 = 0LL;
    String = WindowsCreateString(L"Inbox", 5u, v4);
  }
  v8 = v13;
  if ( v13 )
  {
    v13 = 0LL;
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v8)[2])(v8);
  }
  if ( v14 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    v14 = 0LL;
  }
  if ( v5 )
    LeaveCriticalSection(v5);
  if ( String >= 0 )
    return (unsigned int)WindowsDuplicateString(*v4, a2);
  return (unsigned int)String;
}
