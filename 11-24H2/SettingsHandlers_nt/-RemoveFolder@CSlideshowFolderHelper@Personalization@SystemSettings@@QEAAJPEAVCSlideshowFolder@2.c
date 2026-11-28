/*
 * XREFs of ?RemoveFolder@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEAVCSlideshowFolder@23@PEAVISlideshowSingleton@23@@Z @ 0x1801DFF20
 * Callers:
 *     ?RemoveFolder@CBackgroundSingleton@Personalization@SystemSettings@@UEAAJPEAVCSlideshowFolder@23@@Z @ 0x1801DE450 (-RemoveFolder@CBackgroundSingleton@Personalization@SystemSettings@@UEAAJPEAVCSlideshowFolder@23@.c)
 *     ?RemoveFolder@CSlideshowSingleton@Personalization@SystemSettings@@UEAAJPEAVCSlideshowFolder@23@@Z @ 0x1801E3BA0 (-RemoveFolder@CSlideshowSingleton@Personalization@SystemSettings@@UEAAJPEAVCSlideshowFolder@23@@.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014BB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?GetAt@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x180040F40 (-GetAt@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?get_Size@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x180043940 (-get_Size@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collectio.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E0F0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     memset_0 @ 0x18005EBBC (memset_0.c)
 *     ?RemoveAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJI_N@Z @ 0x18008AA08 (-RemoveAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ?SetErrorMessageCode@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAXW4ErrorMessageCode@23@PEAVISlideshowSingleton@23@@Z @ 0x1801E02C0 (-SetErrorMessageCode@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAXW4ErrorMessageC.c)
 *     ?_GetSlideshowLibrary@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJPEAPEAUIShellLibrary@@@Z @ 0x1801E057C (-_GetSlideshowLibrary@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJPEAPEAUIShellL.c)
 *     ?_LogSourceDirectoryCollectionInformation@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJXZ @ 0x1801E09C8 (-_LogSourceDirectoryCollectionInformation@CSlideshowFolderHelper@Personalization@SystemSettings@.c)
 *     ?GetPIDL@CSlideshowFolder@Personalization@SystemSettings@@QEAAJPEAPEFAU_ITEMIDLIST@@@Z @ 0x1801EE93C (-GetPIDL@CSlideshowFolder@Personalization@SystemSettings@@QEAAJPEAPEFAU_ITEMIDLIST@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::CSlideshowFolderHelper::RemoveFolder(
        SystemSettings::Personalization::CSlideshowFolderHelper *this,
        struct IShellLibrary *a2,
        struct SystemSettings::Personalization::ISlideshowSingleton *a3)
{
  unsigned int v6; // r14d
  char *v7; // rsi
  const WCHAR *v8; // rdx
  LSTATUS v9; // eax
  int Size; // ebx
  LSTATUS v11; // eax
  char v12; // r15
  __int64 v13; // rbx
  LSTATUS v14; // eax
  const WCHAR *v15; // rdx
  LSTATUS v16; // eax
  struct IShellLibrary *v18; // [rsp+50h] [rbp-B0h] BYREF
  IShellItem *ppsi; // [rsp+58h] [rbp-A8h] BYREF
  HKEY hKey; // [rsp+60h] [rbp-A0h] BYREF
  LPCITEMIDLIST pidl; // [rsp+68h] [rbp-98h] BYREF
  WCHAR ValueName[2]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v23[524]; // [rsp+74h] [rbp-8Ch] BYREF

  v6 = 0;
  hKey = 0LL;
  v7 = (char *)this + 536;
  v8 = (const WCHAR *)((char *)this + 536);
  if ( *((_QWORD *)this + 70) > 7uLL )
    v8 = *(const WCHAR **)v7;
  v9 = RegCreateKeyExW(HKEY_CURRENT_USER, v8, 0, 0LL, 0, 0x20006u, 0LL, &hKey, 0LL);
  Size = v9;
  if ( v9 > 0 )
    Size = (unsigned __int16)v9 | 0x80070000;
  if ( Size >= 0 )
  {
    *(_DWORD *)ValueName = 0;
    memset_0(v23, 0, 0x204uLL);
    Size = StringCchPrintfW((wchar_t *)ValueName, 260LL, L"%s%u");
    if ( Size >= 0 )
    {
      v11 = RegDeleteValueW(hKey, ValueName);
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
    RegCloseKey(hKey);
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
      v18 = 0LL;
      v13 = *((_QWORD *)this + 66);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
      Size = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::GetAt(
               v13,
               v6,
               (volatile signed __int32 **)&v18);
      if ( Size >= 0 && v18 == a2 )
      {
        Size = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::RemoveAtInternal(
                 *((_QWORD *)this + 66),
                 v6,
                 0);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
        if ( Size < 0 )
          return (unsigned int)Size;
        SystemSettings::Personalization::CSlideshowFolderHelper::_LogSourceDirectoryCollectionInformation(this);
        v12 = 1;
LABEL_21:
        v18 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
        if ( (int)SystemSettings::Personalization::CSlideshowFolderHelper::_GetSlideshowLibrary(this, &v18) >= 0 )
        {
          pidl = 0LL;
          if ( (int)SystemSettings::Personalization::CSlideshowFolder::GetPIDL(
                      (SystemSettings::Personalization::CSlideshowFolder *)a2,
                      (struct _ITEMIDLIST **)&pidl) >= 0 )
          {
            ppsi = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppsi);
            SHCreateShellItem(0LL, 0LL, pidl, &ppsi);
            ((void (__fastcall *)(struct IShellLibrary *, IShellItem *))v18->lpVtbl->RemoveFolder)(v18, ppsi);
            ((void (__fastcall *)(struct IShellLibrary *))v18->lpVtbl->Commit)(v18);
            ILFree((LPITEMIDLIST)pidl);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppsi);
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
        if ( v12 )
        {
          (*(void (__fastcall **)(struct SystemSettings::Personalization::ISlideshowSingleton *))(*(_QWORD *)a3 + 96LL))(a3);
          if ( (unsigned int)(*((_DWORD *)this + 130) - 5) <= 1 )
          {
            if ( *((_QWORD *)v7 + 3) > 7uLL )
              v7 = *(char **)v7;
            v14 = RegOpenKeyExW(HKEY_CURRENT_USER, (LPCWSTR)v7, 0, 0x20006u, &hKey);
            Size = v14;
            if ( v14 > 0 )
              Size = (unsigned __int16)v14 | 0x80070000;
            if ( Size >= 0 )
            {
              v15 = (const WCHAR *)((char *)this + 664);
              if ( *((_QWORD *)this + 86) > 7uLL )
                v15 = *(const WCHAR **)v15;
              v16 = RegDeleteValueW(hKey, v15);
              Size = v16;
              if ( (v16 & 0xFFFFFFFD) != 0 )
              {
                if ( v16 > 0 )
                  Size = (unsigned __int16)v16 | 0x80070000;
              }
              else
              {
                Size = 0;
              }
              SystemSettings::Personalization::CSlideshowFolderHelper::SetErrorMessageCode(this, 1LL, a3);
              RegCloseKey(hKey);
            }
          }
        }
        else
        {
          return (unsigned int)-2147418113;
        }
        return (unsigned int)Size;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
      ++v6;
    }
  }
  return (unsigned int)Size;
}
