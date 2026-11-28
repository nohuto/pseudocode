/*
 * XREFs of ?RemoveFolder@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEAVCSlideshowFolder@23@PEAVISlideshowSingleton@23@@Z @ 0x1801877FC
 * Callers:
 *     ?RemoveFolder@CBackgroundSingleton@Personalization@SystemSettings@@UEAAJPEAVCSlideshowFolder@23@@Z @ 0x180182230 (-RemoveFolder@CBackgroundSingleton@Personalization@SystemSettings@@UEAAJPEAVCSlideshowFolder@23@.c)
 *     ?RemoveFolder@CSlideshowSingleton@Personalization@SystemSettings@@UEAAJPEAVCSlideshowFolder@23@@Z @ 0x18018BD00 (-RemoveFolder@CSlideshowSingleton@Personalization@SystemSettings@@UEAAJPEAVCSlideshowFolder@23@@.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     memset_0 @ 0x18000D620 (memset_0.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010960 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18001FC10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?GetAt@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x18003B080 (-GetAt@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?RemoveAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJI_N@Z @ 0x180049574 (-RemoveAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ?get_Size@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x180050C10 (-get_Size@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collectio.c)
 *     ?SetErrorMessageCode@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAXW4ErrorMessageCode@23@PEAVISlideshowSingleton@23@@Z @ 0x180187BC0 (-SetErrorMessageCode@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAXW4ErrorMessageC.c)
 *     ?_GetSlideshowLibrary@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJPEAPEAUIShellLibrary@@@Z @ 0x180187E9C (-_GetSlideshowLibrary@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJPEAPEAUIShellL.c)
 *     ?_LogSourceDirectoryCollectionInformation@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJXZ @ 0x1801882D0 (-_LogSourceDirectoryCollectionInformation@CSlideshowFolderHelper@Personalization@SystemSettings@.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Personalization::CSlideshowFolderHelper::RemoveFolder(
        SystemSettings::Personalization::CSlideshowFolderHelper *this,
        struct IShellLibrary *a2,
        struct SystemSettings::Personalization::ISlideshowSingleton *a3)
{
  unsigned int v6; // r14d
  char *v7; // rsi
  const WCHAR *v8; // rdx
  LSTATUS Key; // eax
  int Size; // ebx
  LSTATUS v11; // eax
  char v12; // r15
  __int64 v13; // rbx
  LPITEMIDLIST v14; // r14
  LSTATUS v15; // eax
  const WCHAR *v16; // rdx
  LSTATUS v17; // eax
  struct IShellLibrary *v19; // [rsp+50h] [rbp-B0h] BYREF
  IShellItem *ppsi; // [rsp+58h] [rbp-A8h] BYREF
  HKEY hKey[2]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR ValueName[264]; // [rsp+70h] [rbp-90h] BYREF

  v6 = 0;
  hKey[0] = 0LL;
  v7 = (char *)this + 536;
  v8 = (const WCHAR *)((char *)this + 536);
  if ( *((_QWORD *)this + 70) >= 8uLL )
    v8 = *(const WCHAR **)v7;
  Key = RegCreateKeyExW(HKEY_CURRENT_USER, v8, 0, 0LL, 0, 0x20006u, 0LL, hKey, 0LL);
  Size = Key;
  if ( Key > 0 )
    Size = (unsigned __int16)Key | 0x80070000;
  if ( Size >= 0 )
  {
    memset_0(ValueName, 0, 0x208uLL);
    Size = StringCchPrintfW((unsigned __int16 *)ValueName, 0x104uLL, (size_t *)L"%s%u");
    if ( Size >= 0 )
    {
      v11 = RegDeleteValueW(hKey[0], ValueName);
      Size = v11;
      if ( (v11 & 0xFFFFFFFD) != 0 )
      {
        if ( v11 > 0 )
          Size = (unsigned __int16)v11 | 0x80070000;
      }
      else
      {
        Size = 0;
      }
    }
    RegCloseKey(hKey[0]);
  }
  v12 = 0;
  if ( Size >= 0 )
  {
    LODWORD(ppsi) = 0;
    Size = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
             *((_QWORD *)this + 66),
             &ppsi);
    while ( Size >= 0 )
    {
      if ( v6 >= (unsigned int)ppsi )
        goto LABEL_21;
      v19 = 0LL;
      v13 = *((_QWORD *)this + 66);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
      Size = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::GetAt(
               v13,
               v6,
               (__int64 *)&v19);
      if ( Size >= 0 && v19 == a2 )
      {
        Size = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::RemoveAtInternal(
                 *((_QWORD *)this + 66),
                 v6,
                 0);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
        if ( Size < 0 )
          return (unsigned int)Size;
        SystemSettings::Personalization::CSlideshowFolderHelper::_LogSourceDirectoryCollectionInformation(this);
        v12 = 1;
LABEL_21:
        v19 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
        if ( (int)SystemSettings::Personalization::CSlideshowFolderHelper::_GetSlideshowLibrary(this, &v19) >= 0 )
        {
          v14 = ILClone((LPCITEMIDLIST)a2[28].lpVtbl->AddRef);
          if ( v14 )
          {
            ppsi = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppsi);
            SHCreateShellItem(0LL, 0LL, v14, &ppsi);
            ((void (__fastcall *)(struct IShellLibrary *, IShellItem *))v19->lpVtbl->RemoveFolder)(v19, ppsi);
            ((void (__fastcall *)(struct IShellLibrary *))v19->lpVtbl->Commit)(v19);
            ILFree(v14);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppsi);
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
        if ( v12 )
        {
          (*(void (__fastcall **)(struct SystemSettings::Personalization::ISlideshowSingleton *))(*(_QWORD *)a3 + 96LL))(a3);
          if ( (unsigned int)(*((_DWORD *)this + 130) - 5) <= 1 )
          {
            if ( *((_QWORD *)v7 + 3) >= 8uLL )
              v7 = *(char **)v7;
            v15 = RegOpenKeyExW(HKEY_CURRENT_USER, (LPCWSTR)v7, 0, 0x20006u, hKey);
            Size = v15;
            if ( v15 > 0 )
              Size = (unsigned __int16)v15 | 0x80070000;
            if ( Size >= 0 )
            {
              v16 = (const WCHAR *)((char *)this + 664);
              if ( *((_QWORD *)this + 86) >= 8uLL )
                v16 = *(const WCHAR **)v16;
              v17 = RegDeleteValueW(hKey[0], v16);
              Size = v17;
              if ( (v17 & 0xFFFFFFFD) != 0 )
              {
                if ( v17 > 0 )
                  Size = (unsigned __int16)v17 | 0x80070000;
              }
              else
              {
                Size = 0;
              }
              SystemSettings::Personalization::CSlideshowFolderHelper::SetErrorMessageCode(this, 1LL, a3);
              RegCloseKey(hKey[0]);
            }
          }
        }
        else
        {
          return (unsigned int)-2147418113;
        }
        return (unsigned int)Size;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
      ++v6;
    }
  }
  return (unsigned int)Size;
}
