/*
 * XREFs of ?RemoveFolder@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEAVCSlideshowFolder@23@PEAVISlideshowSingleton@23@@Z @ 0x180148198
 * Callers:
 *     ?RemoveFolder@CBackgroundSingleton@Personalization@SystemSettings@@UEAAJPEAVCSlideshowFolder@23@@Z @ 0x1801432C0 (-RemoveFolder@CBackgroundSingleton@Personalization@SystemSettings@@UEAAJPEAVCSlideshowFolder@23@.c)
 *     ?RemoveFolder@CSlideshowSingleton@Personalization@SystemSettings@@UEAAJPEAVCSlideshowFolder@23@@Z @ 0x18014D320 (-RemoveFolder@CSlideshowSingleton@Personalization@SystemSettings@@UEAAJPEAVCSlideshowFolder@23@@.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18001C0D4 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?GetAt@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x180034900 (-GetAt@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?RemoveAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJI_N@Z @ 0x180045F30 (-RemoveAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ?get_Size@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x18004D560 (-get_Size@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collectio.c)
 *     ?_GetSlideshowLibrary@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJPEAPEAUIShellLibrary@@@Z @ 0x1801489AC (-_GetSlideshowLibrary@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJPEAPEAUIShellL.c)
 *     ?_LogSourceDirectoryCollectionInformation@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJXZ @ 0x180148E2C (-_LogSourceDirectoryCollectionInformation@CSlideshowFolderHelper@Personalization@SystemSettings@.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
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
  bool i; // sf
  struct IShellLibrary *v14; // rcx
  struct IShellLibrary *v15; // rcx
  const ITEMIDLIST *v16; // rax
  ITEMIDLIST *v17; // r14
  IShellItem *v18; // rcx
  struct IShellLibrary *v19; // rcx
  LSTATUS v20; // eax
  const WCHAR *v21; // rdx
  LSTATUS v22; // eax
  struct IShellLibrary *v24; // [rsp+50h] [rbp-B0h] BYREF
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
    Size = StringCchPrintfW((wchar_t *)ValueName, 260LL, L"%s%u");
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
    for ( i = Size < 0; !i; i = Size < 0 )
    {
      if ( v6 >= (unsigned int)ppsi )
        goto LABEL_25;
      v24 = 0LL;
      Size = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::GetAt(
               *((_QWORD *)this + 66),
               v6,
               &v24);
      v14 = v24;
      if ( Size >= 0 && v24 == a2 )
      {
        Size = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::RemoveAtInternal(
                 *((_QWORD *)this + 66),
                 v6,
                 0);
        v15 = v24;
        if ( v24 )
        {
          v24 = 0LL;
          ((void (__fastcall *)(struct IShellLibrary *))v15->lpVtbl->Release)(v15);
        }
        if ( Size >= 0 )
        {
          SystemSettings::Personalization::CSlideshowFolderHelper::_LogSourceDirectoryCollectionInformation(this);
          v12 = 1;
LABEL_25:
          v24 = 0LL;
          if ( (int)SystemSettings::Personalization::CSlideshowFolderHelper::_GetSlideshowLibrary(this, &v24) >= 0 )
          {
            v16 = ILClone((LPCITEMIDLIST)a2[28].lpVtbl->AddRef);
            v17 = (ITEMIDLIST *)v16;
            if ( v16 )
            {
              ppsi = 0LL;
              SHCreateShellItem(0LL, 0LL, v16, &ppsi);
              ((void (__fastcall *)(struct IShellLibrary *, IShellItem *))v24->lpVtbl->RemoveFolder)(v24, ppsi);
              ((void (__fastcall *)(struct IShellLibrary *))v24->lpVtbl->Commit)(v24);
              ILFree(v17);
              v18 = ppsi;
              if ( ppsi )
              {
                ppsi = 0LL;
                ((void (__fastcall *)(IShellItem *))v18->lpVtbl->Release)(v18);
              }
            }
          }
          v19 = v24;
          if ( v24 )
          {
            v24 = 0LL;
            ((void (__fastcall *)(struct IShellLibrary *))v19->lpVtbl->Release)(v19);
          }
          if ( v12 )
          {
            (*(void (__fastcall **)(struct SystemSettings::Personalization::ISlideshowSingleton *))(*(_QWORD *)a3 + 96LL))(a3);
            if ( (unsigned int)(*((_DWORD *)this + 130) - 5) <= 1 )
            {
              if ( *((_QWORD *)v7 + 3) >= 8uLL )
                v7 = *(char **)v7;
              v20 = RegOpenKeyExW(HKEY_CURRENT_USER, (LPCWSTR)v7, 0, 0x20006u, hKey);
              Size = v20;
              if ( v20 > 0 )
                Size = (unsigned __int16)v20 | 0x80070000;
              if ( Size >= 0 )
              {
                v21 = (const WCHAR *)((char *)this + 664);
                if ( *((_QWORD *)this + 86) >= 8uLL )
                  v21 = *(const WCHAR **)v21;
                v22 = RegDeleteValueW(hKey[0], v21);
                Size = v22;
                if ( (v22 & 0xFFFFFFFD) != 0 )
                {
                  if ( v22 > 0 )
                    Size = (unsigned __int16)v22 | 0x80070000;
                }
                else
                {
                  Size = 0;
                }
                *((_DWORD *)this + 130) = 1;
                (*(void (__fastcall **)(struct SystemSettings::Personalization::ISlideshowSingleton *))(*(_QWORD *)a3 + 88LL))(a3);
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
        return (unsigned int)Size;
      }
      if ( v24 )
      {
        v24 = 0LL;
        ((void (__fastcall *)(struct IShellLibrary *))v14->lpVtbl->Release)(v14);
      }
      ++v6;
    }
  }
  return (unsigned int)Size;
}
