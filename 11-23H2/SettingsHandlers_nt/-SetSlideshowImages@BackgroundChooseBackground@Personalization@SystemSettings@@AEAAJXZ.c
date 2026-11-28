/*
 * XREFs of ?SetSlideshowImages@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJXZ @ 0x18010F74C
 * Callers:
 *     ?HandleNotification@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAXW4BackgroundNotification@23@@Z @ 0x18010BD30 (-HandleNotification@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAXW4Background.c)
 *     ?UpdateWallpaper@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJ_K@Z @ 0x1801138B4 (-UpdateWallpaper@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJ_K@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010960 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x1800559BC (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ??0?$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180105314 (--0-$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ??1BackgroundChooseBackgroundSetSlideshowImages@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x1801060BC (--1BackgroundChooseBackgroundSetSlideshowImages@PersonalizeSettingsTelemetry@@QEAA@XZ.c)
 *     ?GetSearchPidlForPictureLibrary@Personalization@SystemSettings@@YAJPEAPEFAU_ITEMIDLIST@@PEBG@Z @ 0x18010AB68 (-GetSearchPidlForPictureLibrary@Personalization@SystemSettings@@YAJPEAPEFAU_ITEMIDLIST@@PEBG@Z.c)
 *     ?IsPathInLibrary@@YAJPEBGPEAUIShellLibrary@@KPEAPEAGPEAE@Z @ 0x18010C7FC (-IsPathInLibrary@@YAJPEBGPEAUIShellLibrary@@KPEAPEAGPEAE@Z.c)
 *     ?StartActivity@BackgroundChooseBackgroundSetSlideshowImages@PersonalizeSettingsTelemetry@@QEAAXXZ @ 0x1801107FC (-StartActivity@BackgroundChooseBackgroundSetSlideshowImages@PersonalizeSettingsTelemetry@@QEAAXX.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180111168 (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     SHLoadLibraryFromKnownFolder @ 0x1801161A8 (SHLoadLibraryFromKnownFolder.c)
 *     ?Enable@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJH@Z @ 0x180182C90 (-Enable@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJH@Z.c)
 *     ?Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x180183F7C (-Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ.c)
 *     ?RetrieveImageSourceDirectoriesFromRegistry@Personalization@SystemSettings@@YAJPEAPEAUIShellItemArray@@@Z @ 0x180184718 (-RetrieveImageSourceDirectoriesFromRegistry@Personalization@SystemSettings@@YAJPEAPEAUIShellItem.c)
 *     ?SetSlideshow@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAUIShellItemArray@@@Z @ 0x180184A50 (-SetSlideshow@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAUIShellItemArray@@@.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall SystemSettings::Personalization::BackgroundChooseBackground::SetSlideshowImages(
        SystemSettings::Personalization::BackgroundChooseBackground *this)
{
  struct IShellItemArray **v1; // rdx
  int ImageSourceDirectoriesFromRegistry; // esi
  struct IShellItemArray *v3; // rbx
  HRESULT (__stdcall *GetItemAt)(IShellItemArray *, DWORD, IShellItem **); // rdi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  unsigned int v8; // r8d
  unsigned __int16 **v9; // r9
  HSTRING *v10; // r8
  struct _ITEMIDLIST **StringRawBuffer; // rax
  const unsigned __int16 *v12; // r8
  struct IShellItemArray *v13; // rcx
  int v14; // eax
  unsigned int v15; // ebx
  __int64 v16; // rdx
  unsigned __int8 v18[8]; // [rsp+38h] [rbp-D0h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-C8h] BYREF
  struct IShellItemArray *v20; // [rsp+48h] [rbp-C0h] BYREF
  IShellItemArray *ppsiItemArray; // [rsp+50h] [rbp-B8h] BYREF
  struct IShellLibrary *v22; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v23; // [rsp+60h] [rbp-A8h] BYREF
  HSTRING string; // [rsp+68h] [rbp-A0h] BYREF
  LPVOID pv; // [rsp+70h] [rbp-98h] BYREF
  LPCITEMIDLIST rgpidl[2]; // [rsp+78h] [rbp-90h] BYREF
  _QWORD v27[40]; // [rsp+88h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E0h] [rbp+D8h]

  wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v27,
    (__int64)"BackgroundChooseBackgroundSetSlideshowImages");
  v27[0] = &PersonalizeSettingsTelemetry::BackgroundChooseBackgroundSetSlideshowImages::`vftable';
  PersonalizeSettingsTelemetry::BackgroundChooseBackgroundSetSlideshowImages::StartActivity((PersonalizeSettingsTelemetry::BackgroundChooseBackgroundSetSlideshowImages *)v27);
  *(_DWORD *)&v18[4] = 0;
  v20 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
  ImageSourceDirectoriesFromRegistry = SystemSettings::Personalization::RetrieveImageSourceDirectoriesFromRegistry(
                                         (SystemSettings::Personalization *)&v20,
                                         v1);
  if ( ImageSourceDirectoriesFromRegistry >= 0 )
  {
    if ( v20 )
    {
      ImageSourceDirectoriesFromRegistry = ((__int64 (__fastcall *)(struct IShellItemArray *, unsigned __int8 *))v20->lpVtbl->GetCount)(
                                             v20,
                                             &v18[4]);
      if ( ImageSourceDirectoriesFromRegistry >= 0 )
      {
        if ( !*(_DWORD *)&v18[4] )
          goto LABEL_27;
        if ( *(_DWORD *)&v18[4] == 1 )
        {
          v23 = 0LL;
          v3 = v20;
          GetItemAt = v20->lpVtbl->GetItemAt;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
          if ( ((int (__fastcall *)(struct IShellItemArray *, _QWORD, __int64 *))GetItemAt)(v3, 0LL, &v23) >= 0 )
          {
            pv = 0LL;
            if ( (*(int (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v23 + 40LL))(v23, 2147844096LL, &pv) >= 0 )
            {
              v22 = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
              if ( (int)SHLoadLibraryFromKnownFolder(v6, v5, v7, &v22) >= 0 )
              {
                v18[0] = 0;
                if ( (int)IsPathInLibrary((const unsigned __int16 *)pv, v22, v8, v9, v18) >= 0 )
                {
                  if ( v18[0] )
                  {
                    WindowsDeleteString(0LL);
                    string = 0LL;
                    if ( (int)SystemSettings::DataModel::GetResourceStringById(
                                (const WCHAR *)L"SystemSettings_Start_PlacesPicturesDescription",
                                &string,
                                v10) >= 0 )
                    {
                      StringRawBuffer = (struct _ITEMIDLIST **)WindowsGetStringRawBuffer(string, 0LL);
                      if ( (int)SystemSettings::Personalization::GetSearchPidlForPictureLibrary(
                                  (SystemSettings::Personalization *)rgpidl,
                                  StringRawBuffer,
                                  v12) >= 0 )
                      {
                        ppsiItemArray = 0LL;
                        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppsiItemArray);
                        if ( SHCreateShellItemArrayFromIDLists(1u, rgpidl, &ppsiItemArray) >= 0 )
                        {
                          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
                          v13 = ppsiItemArray;
                          if ( ppsiItemArray )
                          {
                            ((void (__fastcall *)(IShellItemArray *))ppsiItemArray->lpVtbl->AddRef)(ppsiItemArray);
                            v13 = ppsiItemArray;
                          }
                          v20 = v13;
                        }
                        ILFree((LPITEMIDLIST)rgpidl[0]);
                        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppsiItemArray);
                      }
                    }
                    WindowsDeleteString(string);
                  }
                }
              }
              CoTaskMemFree(pv);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
        }
        ppv = 0LL;
        ImageSourceDirectoriesFromRegistry = SystemSettings::Personalization::DesktopWallpaperHelper::Initialize(&ppv);
        if ( ImageSourceDirectoriesFromRegistry >= 0 )
        {
          ImageSourceDirectoriesFromRegistry = SystemSettings::Personalization::DesktopWallpaperHelper::Enable(
                                                 (SystemSettings::Personalization::DesktopWallpaperHelper *)&ppv,
                                                 1);
          if ( ImageSourceDirectoriesFromRegistry >= 0 )
            ImageSourceDirectoriesFromRegistry = SystemSettings::Personalization::DesktopWallpaperHelper::SetSlideshow(
                                                   (SystemSettings::Personalization::DesktopWallpaperHelper *)&ppv,
                                                   v20);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      }
    }
  }
  if ( *(_DWORD *)&v18[4] )
    goto LABEL_33;
LABEL_27:
  ppv = 0LL;
  v14 = SystemSettings::Personalization::DesktopWallpaperHelper::Initialize(&ppv);
  v15 = v14;
  if ( v14 >= 0 )
  {
    v14 = SystemSettings::Personalization::DesktopWallpaperHelper::SetSlideshow(
            (SystemSettings::Personalization::DesktopWallpaperHelper *)&ppv,
            0LL);
    v15 = v14;
    if ( v14 < 0 )
    {
      v16 = 619LL;
      goto LABEL_31;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
LABEL_33:
    wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      v27,
      (unsigned int)ImageSourceDirectoriesFromRegistry);
    v15 = ImageSourceDirectoriesFromRegistry;
    goto LABEL_34;
  }
  v16 = 618LL;
LABEL_31:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v16,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
    (const char *)(unsigned int)v14);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
LABEL_34:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
  PersonalizeSettingsTelemetry::BackgroundChooseBackgroundSetSlideshowImages::~BackgroundChooseBackgroundSetSlideshowImages((PersonalizeSettingsTelemetry::BackgroundChooseBackgroundSetSlideshowImages *)v27);
  return v15;
}
