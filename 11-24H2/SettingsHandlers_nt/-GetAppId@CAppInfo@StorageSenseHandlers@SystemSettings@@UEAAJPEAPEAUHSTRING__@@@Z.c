/*
 * XREFs of ?GetAppId@CAppInfo@StorageSenseHandlers@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180286840
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180023AF0 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180039260 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E0F0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1801005A8 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAXXZ @ 0x180101BC0 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAXXZ.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x180103160 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 *     ??$CopyLocal@UIShellItem2@@@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJV?$ComPtrRef@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180284F90 (--$CopyLocal@UIShellItem2@@@-$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJV-$Co.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::StorageSenseHandlers::CAppInfo::GetAppId(
        SystemSettings::StorageSenseHandlers::CAppInfo *this,
        HSTRING *a2)
{
  _RTL_CRITICAL_SECTION *v4; // rbx
  int String; // ebx
  __int64 v6; // rdi
  PROPERTYKEY v8; // [rsp+30h] [rbp-40h] BYREF
  PCNZWCH sourceString; // [rsp+50h] [rbp-20h] BYREF
  __int64 v10; // [rsp+58h] [rbp-18h]
  __int64 v11; // [rsp+60h] [rbp-10h]
  __int64 (__fastcall ***v12)(_QWORD, GUID *, __int64 *); // [rsp+A0h] [rbp+30h] BYREF
  __int64 v13; // [rsp+B0h] [rbp+40h] BYREF
  _RTL_CRITICAL_SECTION *v14; // [rsp+B8h] [rbp+48h] BYREF

  v4 = (_RTL_CRITICAL_SECTION *)((char *)this + 48);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  v14 = v4;
  v13 = 0LL;
  v12 = 0LL;
  String = Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::CopyLocal<IShellItem2>(
             (__int64)this + 32,
             (__int64 *)&v12);
  if ( String >= 0 )
  {
    String = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
               (__int64)&v13,
               v12,
               0,
               (__int64)&PKEY_AppUserModel_ID,
               1u);
    if ( String >= 0 )
    {
      sourceString = 0LL;
      v10 = 0LL;
      v11 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&sourceString);
      v6 = -1LL;
      v10 = -1LL;
      v11 = -1LL;
      v8 = PKEY_AppUserModel_ID;
      String = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                 &v13,
                 (__int128 *)&v8,
                 (unsigned __int16 **)&sourceString);
      if ( String >= 0 )
      {
        do
          ++v6;
        while ( sourceString[v6] );
        String = WindowsCreateString(sourceString, v6, a2);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&sourceString);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v13);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v14);
  return (unsigned int)String;
}
