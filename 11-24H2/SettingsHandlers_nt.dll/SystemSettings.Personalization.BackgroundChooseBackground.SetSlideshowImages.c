/*
 * XREFs of ?SetSlideshowImages@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJXZ
 * Callers:
 *     ?HandleNotification@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAXW4BackgroundNotification@23@@Z
 *     ?UpdateWallpaper@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJ_K@Z
 * Callees:
 *     ??0?$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1BackgroundChooseBackgroundSetSlideshowImages@PersonalizeSettingsTelemetry@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FixSlideshowFirstSwitchOnFreshProfile@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Enable@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJH@Z
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z
 *     ?GetSearchPidlForPictureLibrary@Personalization@SystemSettings@@YAJPEAPEFAU_ITEMIDLIST@@PEBG@Z
 *     ?Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsPathInLibrary@@YAJPEBGPEAUIShellLibrary@@KPEAPEAGPEAE@Z
 *     ?PrepareForAdd@CBackgroundSingleton@Personalization@SystemSettings@@UEAAJXZ
 *     ?RetrieveImageSourceDirectoriesFromRegistry@Personalization@SystemSettings@@YAJPEAPEAUIShellItemArray@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetSlideshow@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAUIShellItemArray@@@Z
 *     ?StartActivity@BackgroundChooseBackgroundSetSlideshowImages@PersonalizeSettingsTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     SHLoadLibraryFromKnownFolder
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall SystemSettings::Personalization::BackgroundChooseBackground::SetSlideshowImages(
        SystemSettings::Personalization::BackgroundChooseBackground *this)
{
  struct IShellItemArray **v1; // rdx
  __int64 v2; // rdx
  __int64 v3; // r8
  int ImageSourceDirectoriesFromRegistry; // r14d
  struct IShellItemArray *v5; // rbx
  HRESULT (__stdcall *GetItemAt)(IShellItemArray *, DWORD, IShellItem **); // rdi
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  unsigned int v10; // r8d
  unsigned __int16 **v11; // r9
  HSTRING *v12; // r8
  struct _ITEMIDLIST **StringRawBuffer; // rax
  const unsigned __int16 *v14; // r8
  struct IShellItemArray *v15; // rcx
  __int64 v16; // rdx
  int v17; // eax
  HRESULT v18; // eax
  unsigned __int32 v19; // ebx
  __int64 v20; // rdx
  unsigned __int8 v22[8]; // [rsp+38h] [rbp-D0h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-C8h] BYREF
  struct IShellItemArray *v24; // [rsp+48h] [rbp-C0h] BYREF
  IShellItemArray *ppsiItemArray; // [rsp+50h] [rbp-B8h] BYREF
  struct IShellLibrary *v26; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v27; // [rsp+60h] [rbp-A8h] BYREF
  LPCITEMIDLIST rgpidl; // [rsp+68h] [rbp-A0h] BYREF
  HSTRING string; // [rsp+70h] [rbp-98h] BYREF
  LPVOID pv[2]; // [rsp+78h] [rbp-90h] BYREF
  volatile signed __int32 *v31[42]; // [rsp+88h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+200h] [rbp+F8h]

  wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v31,
    (__int64)"BackgroundChooseBackgroundSetSlideshowImages");
  v31[0] = (volatile signed __int32 *)&PersonalizeSettingsTelemetry::BackgroundChooseBackgroundSetSlideshowImages::`vftable';
  PersonalizeSettingsTelemetry::BackgroundChooseBackgroundSetSlideshowImages::StartActivity((PersonalizeSettingsTelemetry::BackgroundChooseBackgroundSetSlideshowImages *)v31);
  *(_DWORD *)&v22[4] = 0;
  v24 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
  ImageSourceDirectoriesFromRegistry = SystemSettings::Personalization::RetrieveImageSourceDirectoriesFromRegistry(
                                         (SystemSettings::Personalization *)&v24,
                                         v1);
  if ( ImageSourceDirectoriesFromRegistry >= 0 )
  {
    if ( v24 )
    {
      ImageSourceDirectoriesFromRegistry = ((__int64 (__fastcall *)(struct IShellItemArray *, unsigned __int8 *))v24->lpVtbl->GetCount)(
                                             v24,
                                             &v22[4]);
      if ( ImageSourceDirectoriesFromRegistry >= 0 )
      {
        if ( !*(_DWORD *)&v22[4] )
        {
          goto LABEL_27;
        }
        if ( *(_DWORD *)&v22[4] == 1 )
        {
          v27 = 0LL;
          v5 = v24;
          GetItemAt = v24->lpVtbl->GetItemAt;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
          if ( ((int (__fastcall *)(struct IShellItemArray *, _QWORD, __int64 *))GetItemAt)(v5, 0LL, &v27) >= 0 )
          {
            pv[0] = 0LL;
            if ( (*(int (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v27 + 40LL))(v27, 2147844096LL, pv) >= 0 )
            {
              v26 = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
              if ( (int)SHLoadLibraryFromKnownFolder(v8, v7, v9, &v26) >= 0 )
              {
                v22[0] = 0;
                if ( (int)IsPathInLibrary((const unsigned __int16 *)pv[0], v26, v10, v11, v22) >= 0 )
                {
                  if ( v22[0] )
                  {
                    WindowsDeleteString(0LL);
                    string = 0LL;
                    if ( (int)SystemSettings::DataModel::GetResourceStringById(
                                (SystemSettings::DataModel *)L"SystemSettings_Start_PlacesPicturesDescription",
                                &string,
                                v12) >= 0 )
                    {
                      rgpidl = 0LL;
                      StringRawBuffer = (struct _ITEMIDLIST **)WindowsGetStringRawBuffer(string, 0LL);
                      if ( (int)SystemSettings::Personalization::GetSearchPidlForPictureLibrary(
                                  (SystemSettings::Personalization *)&rgpidl,
                                  StringRawBuffer,
                                  v14) >= 0 )
                      {
                        ppsiItemArray = 0LL;
                        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppsiItemArray);
                        if ( SHCreateShellItemArrayFromIDLists(1u, &rgpidl, &ppsiItemArray) >= 0 )
                        {
                          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
                          v15 = ppsiItemArray;
                          if ( ppsiItemArray )
                          {
                            ((void (__fastcall *)(IShellItemArray *))ppsiItemArray->lpVtbl->AddRef)(ppsiItemArray);
                            v15 = ppsiItemArray;
                          }
                          v24 = v15;
                        }
                        ILFree((LPITEMIDLIST)rgpidl);
                        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppsiItemArray);
                      }
                    }
                    WindowsDeleteString(string);
                  }
                }
              }
              CoTaskMemFree(pv[0]);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
        }
        ppv = 0LL;
        ImageSourceDirectoriesFromRegistry = SystemSettings::Personalization::DesktopWallpaperHelper::Initialize(&ppv);
        if ( ImageSourceDirectoriesFromRegistry >= 0 )
        {
          ImageSourceDirectoriesFromRegistry = SystemSettings::Personalization::DesktopWallpaperHelper::Enable((SystemSettings::Personalization::DesktopWallpaperHelper *)&ppv);
          if ( ImageSourceDirectoriesFromRegistry >= 0 )
          {
            ImageSourceDirectoriesFromRegistry = SystemSettings::Personalization::DesktopWallpaperHelper::SetSlideshow(
                                                   (SystemSettings::Personalization::DesktopWallpaperHelper *)&ppv,
                                                   v24);
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      }
    }
  }
  if ( *(_DWORD *)&v22[4] )
  {
    goto LABEL_38;
  }
LABEL_27:
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_FixSlideshowFirstSwitchOnFreshProfile>::__private_IsEnabled(
         (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_FixSlideshowFirstSwitchOnFreshProfile>::GetImpl'::`2'::impl,
         v2,
         v3) )
  {
    if ( !_InterlockedCompareExchange(&dword_180408EA8, 1, 0) )
    {
      v17 = SystemSettings::Personalization::CBackgroundSingleton::PrepareForAdd(
              (SystemSettings::Personalization::CBackgroundSingleton *)&qword_1803FA058,
              v16);
      ImageSourceDirectoriesFromRegistry = v17;
      if ( v17 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          710LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
          (const char *)(unsigned int)v17);
      }
      _InterlockedExchange(&dword_180408EA8, 0);
    }
    goto LABEL_38;
  }
  ppv = 0LL;
  v18 = SystemSettings::Personalization::DesktopWallpaperHelper::Initialize(&ppv);
  v19 = v18;
  if ( v18 >= 0 )
  {
    v18 = SystemSettings::Personalization::DesktopWallpaperHelper::SetSlideshow(
            (SystemSettings::Personalization::DesktopWallpaperHelper *)&ppv,
            0LL);
    v19 = v18;
    if ( v18 < 0 )
    {
      v20 = 718LL;
      goto LABEL_36;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
LABEL_38:
    wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64 *)v31,
      ImageSourceDirectoriesFromRegistry);
    v19 = ImageSourceDirectoriesFromRegistry;
    goto LABEL_39;
  }
  v20 = 717LL;
LABEL_36:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v20,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
    (const char *)(unsigned int)v18);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
LABEL_39:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
  PersonalizeSettingsTelemetry::BackgroundChooseBackgroundSetSlideshowImages::~BackgroundChooseBackgroundSetSlideshowImages(v31);
  return v19;
}
