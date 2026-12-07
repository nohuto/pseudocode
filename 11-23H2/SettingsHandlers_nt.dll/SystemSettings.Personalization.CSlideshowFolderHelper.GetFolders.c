/*
 * XREFs of ?GetFolders@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEAVISlideshowSingleton@23@PEAPEAV?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@Z
 * Callers:
 *     ?AddFolder@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEFBU_ITEMIDLIST@@PEAVISlideshowSingleton@23@_N2@Z
 *     ?GetFolderCount@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEAVISlideshowSingleton@23@PEAI@Z
 *     ?GetFolders@CBackgroundSingleton@Personalization@SystemSettings@@UEAAJPEAPEAV?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@Z
 * Callees:
 *     ??0?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@1234@Upermission@01234@@Z
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??_GINDEX_PIDL_PAIR@Personalization@SystemSettings@@QEAAPEAXI@Z
 *     ?_CreateAndSaveDefaultSourceDirectoryPIDLs@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJPEAV?$CCoSimpleArray@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@@@@@@Z
 *     ?_CreateSlideshowFolderAndAddToCollection@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJPEAUINDEX_PIDL_PAIR@23@PEAVISlideshowSingleton@23@@Z
 *     ?_LoadSourceDirectoriesFromRegistry@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJPEAV?$CCoSimpleArray@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@@@@@@Z
 *     ?AddFolder@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEFBU_ITEMIDLIST@@PEAVISlideshowSingleton@23@_N2@Z
 *     ?Clear@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJXZ
 *     ?GetCurrentProcessDefaultSettingsIdentifier@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z
 *     ?GetSlideshow@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAPEAUIShellItemArray@@@Z
 *     ?Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ
 *     ?InternalAddRef@?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$IIterable@PEAUHSTRING__@@@234@U?$IObservableVector@PEAUHSTRING__@@@234@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetLastVisitedFolder@@YAJPEBG0PEAUIShellItem@@@Z
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 *     _guard_xfg_dispatch_icall_nop
 *     wcscmp_0
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall SystemSettings::Personalization::CSlideshowFolderHelper::GetFolders(
        SystemSettings::Personalization::CSlideshowFolderHelper *this,
        struct SystemSettings::Personalization::ISlideshowSingleton *a2,
        __int64 *a3)
{
  unsigned int v5; // edi
  __int64 *v6; // r15
  void *v7; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // rbx
  int SlideshowFolderAndAddToCollection; // esi
  struct SystemSettings::Personalization::INDEX_PIDL_PAIR **v12; // r12
  const wchar_t *v13; // rcx
  HRESULT Slideshow; // eax
  unsigned __int32 v15; // ebx
  __int64 v16; // rdx
  struct IShellItemArray *v18; // rbx
  HRESULT (__stdcall *GetItemAt)(IShellItemArray *, DWORD, IShellItem **); // rdi
  int v20; // eax
  ITEMIDLIST *v21; // rax
  LPITEMIDLIST v22; // rcx
  unsigned __int16 **v23; // r8
  SystemSettings::DataModel *v24; // rcx
  unsigned __int16 *v25; // rcx
  IUnknown *v26; // rbx
  ULONG (__cdecl *AddRef)(IUnknown *); // rdi
  int v28; // eax
  ITEMIDLIST *v29; // rax
  LPITEMIDLIST v30; // rcx
  unsigned __int16 **v31; // r8
  SystemSettings::DataModel *v32; // rcx
  unsigned __int16 *v33; // rcx
  const unsigned __int16 *v34; // r8
  const unsigned __int16 *v35; // rdx
  LSTATUS DWORD; // eax
  int v37; // eax
  bool v38; // zf
  unsigned int v39; // ebx
  unsigned __int64 v40; // rdi
  __int64 v41; // rax
  LPITEMIDLIST *v42; // rcx
  __int64 v43; // rcx
  LPVOID pv; // [rsp+30h] [rbp-59h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-51h] BYREF
  IUnknown *punk; // [rsp+40h] [rbp-49h] BYREF
  struct IShellItemArray *v47; // [rsp+48h] [rbp-41h] BYREF
  LPVOID ppv; // [rsp+50h] [rbp-39h] BYREF
  LPITEMIDLIST pidl; // [rsp+58h] [rbp-31h] BYREF
  struct SystemSettings::Personalization::INDEX_PIDL_PAIR **v50; // [rsp+60h] [rbp-29h] BYREF
  unsigned __int64 v51; // [rsp+68h] [rbp-21h]
  __int64 v52; // [rsp+70h] [rbp-19h]
  __int64 v53; // [rsp+78h] [rbp-11h]
  __int64 v54; // [rsp+80h] [rbp-9h]
  __int64 v55; // [rsp+88h] [rbp-1h]
  __int64 v56; // [rsp+90h] [rbp+7h]
  __int64 v57; // [rsp+98h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]
  void *v59; // [rsp+F0h] [rbp+67h] BYREF
  struct SystemSettings::Personalization::ISlideshowSingleton *v60; // [rsp+F8h] [rbp+6Fh]
  int v61; // [rsp+100h] [rbp+77h] BYREF
  int v62; // [rsp+108h] [rbp+7Fh] BYREF

  v60 = a2;
  v5 = 0;
  *a3 = 0LL;
  v6 = (__int64 *)((char *)this + 528);
  if ( *((_QWORD *)this + 66) )
  {
    SlideshowFolderAndAddToCollection = 0;
  }
  else
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease((__int64 *)this + 66);
    *v6 = 0LL;
    v7 = operator new(176LL, (const struct std::nothrow_t *)&std::nothrow);
    v59 = v7;
    v10 = 0LL;
    if ( v7 )
    {
      v10 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>(
              (__int64)v7,
              v8,
              v9);
      v59 = 0LL;
    }
    Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>(&v59);
    if ( v10 )
    {
      *v6 = v10;
      SlideshowFolderAndAddToCollection = 0;
    }
    else
    {
      SlideshowFolderAndAddToCollection = -2147024882;
    }
    if ( SlideshowFolderAndAddToCollection < 0 )
    {
LABEL_72:
      v43 = *a3;
      *a3 = 0LL;
      if ( v43 )
      {
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Windows::Foundation::Collections::IObservableVector<HSTRING__ *>>,Microsoft::WRL::FtmBase>::Release(v43);
      }
      *a3 = 0LL;
      return (unsigned int)SlideshowFolderAndAddToCollection;
    }
  }
  if ( !*((_BYTE *)this + 524) )
  {
    v12 = 0LL;
    v50 = 0LL;
    v51 = 0LL;
    v52 = 0LL;
    v53 = 0LL;
    LOBYTE(v59) = 0;
    v13 = (const wchar_t *)((char *)this + 696);
    if ( *((_QWORD *)this + 90) >= 8uLL )
    {
      v13 = *(const wchar_t **)v13;
    }
    if ( wcscmp_0(v13, L"Microsoft\\Windows\\BackgroundSlideshow") )
    {
      goto LABEL_45;
    }
    v47 = 0LL;
    ppv = 0LL;
    Slideshow = SystemSettings::Personalization::DesktopWallpaperHelper::Initialize(&ppv);
    v15 = Slideshow;
    if ( Slideshow < 0 )
    {
      v16 = 393LL;
LABEL_20:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v16,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\slideshowcommon.cpp",
        (const char *)(unsigned int)Slideshow);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v47);
      return v15;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v47);
    Slideshow = SystemSettings::Personalization::DesktopWallpaperHelper::GetSlideshow(
                  (SystemSettings::Personalization::DesktopWallpaperHelper *)&ppv,
                  &v47);
    v15 = Slideshow;
    if ( Slideshow < 0 )
    {
      v16 = 394LL;
      goto LABEL_20;
    }
    Slideshow = ((__int64 (__fastcall *)(struct IShellItemArray *, int *))v47->lpVtbl->GetCount)(v47, &v61);
    v15 = Slideshow;
    if ( Slideshow < 0 )
    {
      v16 = 397LL;
      goto LABEL_20;
    }
    v54 = 0LL;
    v55 = 0LL;
    v56 = 0LL;
    v57 = 0LL;
    if ( v61 )
    {
      punk = 0LL;
      v18 = v47;
      GetItemAt = v47->lpVtbl->GetItemAt;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
      v20 = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, IUnknown **))GetItemAt)(v18, 0LL, &punk);
      v5 = 0;
      if ( v20 >= 0 )
      {
        if ( ((int (__fastcall *)(IUnknown *, __int64, int *))punk->lpVtbl[2].QueryInterface)(punk, 0x20000000LL, &v62) >= 0
          && (v62 & 0x20000000) != 0 )
        {
          if ( SHGetIDListFromObject(punk, &ppidl) >= 0 )
          {
            v21 = (ITEMIDLIST *)operator new(16LL, (const struct std::nothrow_t *)&std::nothrow);
            pidl = v21;
            v22 = ppidl;
            if ( v21 )
            {
              *(_DWORD *)&v21->mkid.cb = 1;
              *(_QWORD *)v21[2].mkid.abID = v22;
              LOBYTE(v59) = 1;
              SystemSettings::Personalization::CSlideshowFolderHelper::AddFolder(this, ppidl, v60, 1, 0);
              pv = 0LL;
              CoTaskMemFree(0LL);
              v24 = (SystemSettings::Personalization::CSlideshowFolderHelper *)((char *)this + 632);
              if ( *((_QWORD *)this + 82) >= 8uLL )
              {
                v24 = *(SystemSettings::DataModel **)v24;
              }
              if ( SystemSettings::DataModel::GetCurrentProcessDefaultSettingsIdentifier(v24, (char **)&pv, v23) >= 0 )
              {
                SetLastVisitedFolder(v25, (const unsigned __int16 *)pv, punk);
              }
              CoTaskMemFree(pv);
            }
            else
            {
              ILFree(ppidl);
            }
          }
        }
        else
        {
          pv = 0LL;
          v26 = punk;
          AddRef = punk->lpVtbl[1].AddRef;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pv);
          v28 = ((__int64 (__fastcall *)(IUnknown *, LPVOID *))AddRef)(v26, &pv);
          v5 = 0;
          if ( v28 >= 0 && SHGetIDListFromObject((IUnknown *)pv, &pidl) >= 0 )
          {
            v29 = (ITEMIDLIST *)operator new(16LL, (const struct std::nothrow_t *)&std::nothrow);
            ppidl = v29;
            v30 = pidl;
            if ( v29 )
            {
              *(_DWORD *)&v29->mkid.cb = 1;
              *(_QWORD *)v29[2].mkid.abID = v30;
              LOBYTE(v59) = 1;
              SystemSettings::Personalization::CSlideshowFolderHelper::AddFolder(this, pidl, v60, 1, 1);
              ppidl = 0LL;
              CoTaskMemFree(0LL);
              v32 = (SystemSettings::Personalization::CSlideshowFolderHelper *)((char *)this + 632);
              if ( *((_QWORD *)this + 82) >= 8uLL )
              {
                v32 = *(SystemSettings::DataModel **)v32;
              }
              if ( SystemSettings::DataModel::GetCurrentProcessDefaultSettingsIdentifier(v32, (char **)&ppidl, v31) >= 0 )
              {
                SetLastVisitedFolder(v33, &ppidl->mkid.cb, (IUnknown *)pv);
              }
              CoTaskMemFree(ppidl);
            }
            else
            {
              ILFree(pidl);
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pv);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v47);
    if ( !(_BYTE)v59 )
    {
LABEL_45:
      v34 = (const unsigned __int16 *)((char *)this + 568);
      if ( *((_QWORD *)this + 74) >= 8uLL )
      {
        v34 = *(const unsigned __int16 **)v34;
      }
      v35 = (const unsigned __int16 *)((char *)this + 536);
      if ( *((_QWORD *)this + 70) >= 8uLL )
      {
        v35 = *(const unsigned __int16 **)v35;
      }
      DWORD = SHRegGetDWORD(HKEY_CURRENT_USER, v35, v34, (unsigned int *)&v59);
      SlideshowFolderAndAddToCollection = DWORD;
      if ( DWORD >= 0 )
      {
        v37 = SystemSettings::Personalization::CSlideshowFolderHelper::_LoadSourceDirectoriesFromRegistry(
                (__int64)this,
                &v50);
LABEL_55:
        v12 = v50;
        SlideshowFolderAndAddToCollection = v37;
        goto LABEL_56;
      }
      v38 = (DWORD & 0x1FFF0000) == 458752;
      DWORD = (unsigned __int16)DWORD;
      if ( !v38 )
      {
        DWORD = SlideshowFolderAndAddToCollection;
      }
      if ( DWORD == 2 )
      {
        v37 = SystemSettings::Personalization::CSlideshowFolderHelper::_CreateAndSaveDefaultSourceDirectoryPIDLs(
                this,
                &v50);
        goto LABEL_55;
      }
    }
LABEL_56:
    if ( SlideshowFolderAndAddToCollection >= 0 )
    {
      while ( v5 < v51 )
      {
        SlideshowFolderAndAddToCollection = SystemSettings::Personalization::CSlideshowFolderHelper::_CreateSlideshowFolderAndAddToCollection(
                                              this,
                                              v12[v5],
                                              v60);
        v12[v5++] = 0LL;
        if ( SlideshowFolderAndAddToCollection < 0 )
        {
          goto LABEL_61;
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>>>::InternalAddRef(v6);
      *a3 = *v6;
      SlideshowFolderAndAddToCollection = 0;
    }
LABEL_61:
    v39 = 0;
    v40 = v51;
    if ( v51 )
    {
      v41 = 0LL;
      do
      {
        v42 = (LPITEMIDLIST *)v12[v41];
        if ( v42 )
        {
          SystemSettings::Personalization::INDEX_PIDL_PAIR::`scalar deleting destructor'(v42);
        }
        v41 = ++v39;
      }
      while ( v39 < v40 );
    }
    if ( SlideshowFolderAndAddToCollection < 0 )
    {
      Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::Clear((_DWORD *)*v6);
    }
    else
    {
      *((_BYTE *)this + 524) = 1;
    }
    if ( v12 )
    {
      CoTaskMemFree(v12);
    }
    if ( SlideshowFolderAndAddToCollection >= 0 )
    {
      return (unsigned int)SlideshowFolderAndAddToCollection;
    }
    goto LABEL_72;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>>>::InternalAddRef(v6);
  *a3 = *v6;
  return 0;
}
