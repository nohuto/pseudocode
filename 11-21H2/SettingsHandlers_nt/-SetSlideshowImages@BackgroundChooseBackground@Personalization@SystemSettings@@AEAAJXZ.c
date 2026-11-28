/*
 * XREFs of ?SetSlideshowImages@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJXZ @ 0x1800FEB80
 * Callers:
 *     ?HandleNotification@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAXW4BackgroundNotification@23@@Z @ 0x1800FC530 (-HandleNotification@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAXW4Background.c)
 *     ?UpdateWallpaper@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJ_K@Z @ 0x180103F38 (-UpdateWallpaper@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJ_K@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     ??1?$ComPtr@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180013340 (--1-$ComPtr@U-$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Wind.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180052AB4 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ??1?$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800F81D8 (--1-$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ?Destroy@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800F9728 (-Destroy@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_.c)
 *     ?GetSearchPidlForPictureLibrary@Personalization@SystemSettings@@YAJPEAPEFAU_ITEMIDLIST@@PEBG@Z @ 0x1800FB594 (-GetSearchPidlForPictureLibrary@Personalization@SystemSettings@@YAJPEAPEFAU_ITEMIDLIST@@PEBG@Z.c)
 *     ?IsPathInLibrary@@YAJPEBGPEAUIShellLibrary@@KPEAPEAGPEAE@Z @ 0x1800FCA70 (-IsPathInLibrary@@YAJPEBGPEAUIShellLibrary@@KPEAPEAGPEAE@Z.c)
 *     ?StartActivity@BackgroundChooseBackgroundSetSlideshowImages@PersonalizeSettingsTelemetry@@QEAAXXZ @ 0x1801004C8 (-StartActivity@BackgroundChooseBackgroundSetSlideshowImages@PersonalizeSettingsTelemetry@@QEAAXX.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801012F0 (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     ?Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x180144BA0 (-Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ.c)
 *     ?RetrieveImageSourceDirectoriesFromRegistry@Personalization@SystemSettings@@YAJPEAPEAUIShellItemArray@@@Z @ 0x1801452C8 (-RetrieveImageSourceDirectoriesFromRegistry@Personalization@SystemSettings@@YAJPEAPEAUIShellItem.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall SystemSettings::Personalization::BackgroundChooseBackground::SetSlideshowImages(
        SystemSettings::Personalization::BackgroundChooseBackground *this)
{
  struct IShellItemArray **v1; // rdx
  int ImageSourceDirectoriesFromRegistry; // ebx
  int v3; // esi
  int v4; // edi
  unsigned int v5; // r8d
  unsigned __int16 **v6; // r9
  HSTRING *v7; // r8
  struct _ITEMIDLIST **StringRawBuffer; // rax
  const unsigned __int16 *v9; // r8
  IShellItemArray *v10; // rcx
  IShellItemArray *v11; // rcx
  IShellItemArray *v12; // rcx
  struct IShellLibrary *v13; // rcx
  __int64 v14; // rcx
  int v15; // eax
  unsigned int v16; // edi
  IShellItemArray *v17; // rcx
  IShellItemArray *v18; // rcx
  IShellItemArray *v20; // rcx
  unsigned __int8 v21[8]; // [rsp+38h] [rbp-D0h] BYREF
  IShellItemArray *ppsiItemArray; // [rsp+40h] [rbp-C8h] BYREF
  IShellItemArray *v23; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v24; // [rsp+50h] [rbp-B8h] BYREF
  struct IShellLibrary *v25; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v26; // [rsp+60h] [rbp-A8h] BYREF
  LPVOID v27; // [rsp+68h] [rbp-A0h] BYREF
  HSTRING string; // [rsp+70h] [rbp-98h] BYREF
  LPVOID pv; // [rsp+78h] [rbp-90h] BYREF
  LPCITEMIDLIST rgpidl; // [rsp+80h] [rbp-88h] BYREF
  _QWORD v31[4]; // [rsp+88h] [rbp-80h] BYREF
  int v32; // [rsp+A8h] [rbp-60h]
  int *v33; // [rsp+B0h] [rbp-58h]
  int *v34; // [rsp+B8h] [rbp-50h]
  int v35; // [rsp+C0h] [rbp-48h] BYREF
  char v36; // [rsp+C4h] [rbp-44h]
  int v37; // [rsp+E8h] [rbp-20h] BYREF
  const char *v38; // [rsp+F0h] [rbp-18h]
  __int64 v39; // [rsp+F8h] [rbp-10h]
  char v40; // [rsp+100h] [rbp-8h]
  __int64 v41; // [rsp+108h] [rbp+0h]
  char v42[152]; // [rsp+110h] [rbp+8h] BYREF
  __int64 v43; // [rsp+1A8h] [rbp+A0h]
  __int128 v44; // [rsp+1B0h] [rbp+A8h]
  __int64 v45; // [rsp+1C0h] [rbp+B8h]
  wil::details::in1diag3 *retaddr; // [rsp+1F0h] [rbp+E8h]

  v31[1] = 0LL;
  v31[2] = v31;
  v31[3] = 0LL;
  v32 = 0;
  v33 = &v37;
  v34 = &v35;
  v35 = 0;
  v36 = 0;
  v40 = 0;
  v37 = 0;
  v38 = "BackgroundChooseBackgroundSetSlideshowImages";
  v39 = 0LL;
  v41 = 1LL;
  v43 = 0LL;
  memset_0(v42, 0, sizeof(v42));
  v44 = 0LL;
  v45 = 0LL;
  v31[0] = &PersonalizeSettingsTelemetry::BackgroundChooseBackgroundSetSlideshowImages::`vftable';
  PersonalizeSettingsTelemetry::BackgroundChooseBackgroundSetSlideshowImages::StartActivity((PersonalizeSettingsTelemetry::BackgroundChooseBackgroundSetSlideshowImages *)v31);
  LODWORD(v24) = 0;
  v23 = 0LL;
  ImageSourceDirectoriesFromRegistry = SystemSettings::Personalization::RetrieveImageSourceDirectoriesFromRegistry(
                                         (SystemSettings::Personalization *)&v23,
                                         v1);
  v3 = -2147467259;
  if ( ImageSourceDirectoriesFromRegistry >= 0 )
  {
    if ( v23 )
    {
      ImageSourceDirectoriesFromRegistry = ((__int64 (__fastcall *)(IShellItemArray *, __int64 *))v23->lpVtbl->GetCount)(
                                             v23,
                                             &v24);
      if ( ImageSourceDirectoriesFromRegistry >= 0 )
      {
        if ( !(_DWORD)v24 )
          goto LABEL_38;
        if ( (_DWORD)v24 == 1 )
        {
          v26 = 0LL;
          if ( ((int (__fastcall *)(IShellItemArray *, _QWORD, __int64 *))v23->lpVtbl->GetItemAt)(v23, 0LL, &v26) >= 0 )
          {
            pv = 0LL;
            if ( (*(int (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v26 + 40LL))(v26, 2147844096LL, &pv) >= 0 )
            {
              v25 = 0LL;
              if ( CoCreateInstance(
                     &CLSID_ShellLibrary,
                     0LL,
                     1u,
                     &GUID_11a66efa_382e_451a_9234_1e0e12ef3085,
                     (LPVOID *)&ppsiItemArray) >= 0 )
              {
                v4 = ((__int64 (__fastcall *)(IShellItemArray *, const GUID *, _QWORD))ppsiItemArray->lpVtbl->GetPropertyStore)(
                       ppsiItemArray,
                       &FOLDERID_PicturesLibrary,
                       0LL);
                if ( v4 >= 0 )
                  v4 = ((__int64 (__fastcall *)(IShellItemArray *, GUID *, struct IShellLibrary **))ppsiItemArray->lpVtbl->QueryInterface)(
                         ppsiItemArray,
                         &GUID_11a66efa_382e_451a_9234_1e0e12ef3085,
                         &v25);
                ((void (__fastcall *)(IShellItemArray *))ppsiItemArray->lpVtbl->Release)(ppsiItemArray);
                if ( v4 >= 0 )
                {
                  v21[0] = 0;
                  if ( (int)IsPathInLibrary((const unsigned __int16 *)pv, v25, v5, v6, v21) >= 0 )
                  {
                    if ( v21[0] )
                    {
                      WindowsDeleteString(0LL);
                      string = 0LL;
                      if ( (int)SystemSettings::DataModel::GetResourceStringById(
                                  (SystemSettings::DataModel *)L"SystemSettings_Start_PlacesPicturesDescription",
                                  &string,
                                  v7) >= 0 )
                      {
                        StringRawBuffer = (struct _ITEMIDLIST **)WindowsGetStringRawBuffer(string, 0LL);
                        if ( (int)SystemSettings::Personalization::GetSearchPidlForPictureLibrary(
                                    (SystemSettings::Personalization *)&rgpidl,
                                    StringRawBuffer,
                                    v9) >= 0 )
                        {
                          ppsiItemArray = 0LL;
                          if ( SHCreateShellItemArrayFromIDLists(1u, &rgpidl, &ppsiItemArray) >= 0 )
                          {
                            v10 = v23;
                            if ( v23 )
                            {
                              v23 = 0LL;
                              ((void (__fastcall *)(IShellItemArray *))v10->lpVtbl->Release)(v10);
                            }
                            v11 = ppsiItemArray;
                            if ( ppsiItemArray )
                            {
                              ((void (__fastcall *)(IShellItemArray *))ppsiItemArray->lpVtbl->AddRef)(ppsiItemArray);
                              v11 = ppsiItemArray;
                            }
                            v23 = v11;
                          }
                          ILFree((LPITEMIDLIST)rgpidl);
                          v12 = ppsiItemArray;
                          if ( ppsiItemArray )
                          {
                            ppsiItemArray = 0LL;
                            ((void (__fastcall *)(IShellItemArray *))v12->lpVtbl->Release)(v12);
                          }
                        }
                      }
                      WindowsDeleteString(string);
                    }
                  }
                }
              }
              CoTaskMemFree(pv);
              v13 = v25;
              if ( v25 )
              {
                v25 = 0LL;
                ((void (__fastcall *)(struct IShellLibrary *))v13->lpVtbl->Release)(v13);
              }
            }
          }
          v14 = v26;
          if ( v26 )
          {
            v26 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
          }
        }
        v27 = 0LL;
        ImageSourceDirectoriesFromRegistry = SystemSettings::Personalization::DesktopWallpaperHelper::Initialize(&v27);
        if ( ImageSourceDirectoriesFromRegistry >= 0 )
        {
          if ( v27 )
          {
            ImageSourceDirectoriesFromRegistry = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)v27 + 144LL))(
                                                   v27,
                                                   1LL);
            if ( ImageSourceDirectoriesFromRegistry >= 0 )
            {
              ImageSourceDirectoriesFromRegistry = -2147467259;
              if ( v27 )
                ImageSourceDirectoriesFromRegistry = (*(__int64 (__fastcall **)(LPVOID, IShellItemArray *))(*(_QWORD *)v27 + 96LL))(
                                                       v27,
                                                       v23);
            }
          }
          else
          {
            ImageSourceDirectoriesFromRegistry = -2147467259;
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>::~ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>((__int64 *)&v27);
      }
    }
  }
  if ( (_DWORD)v24 )
  {
LABEL_45:
    wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      v31,
      (unsigned int)ImageSourceDirectoriesFromRegistry);
    v18 = v23;
    if ( v23 )
    {
      v23 = 0LL;
      ((void (__fastcall *)(IShellItemArray *))v18->lpVtbl->Release)(v18);
    }
    v16 = ImageSourceDirectoriesFromRegistry;
    goto LABEL_48;
  }
LABEL_38:
  ppsiItemArray = 0LL;
  v15 = SystemSettings::Personalization::DesktopWallpaperHelper::Initialize((LPVOID *)&ppsiItemArray);
  v16 = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1E2,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
      (const char *)(unsigned int)v15);
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>::~ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>((__int64 *)&ppsiItemArray);
    v17 = v23;
    if ( v23 )
    {
      v23 = 0LL;
      ((void (__fastcall *)(IShellItemArray *))v17->lpVtbl->Release)(v17);
    }
    goto LABEL_48;
  }
  if ( ppsiItemArray )
  {
    v3 = ((__int64 (__fastcall *)(IShellItemArray *, _QWORD))ppsiItemArray->lpVtbl[1].Release)(ppsiItemArray, 0LL);
    if ( v3 >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>::~ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>((__int64 *)&ppsiItemArray);
      goto LABEL_45;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1E3,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
    (const char *)(unsigned int)v3);
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>::~ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>((__int64 *)&ppsiItemArray);
  v20 = v23;
  if ( v23 )
  {
    v23 = 0LL;
    ((void (__fastcall *)(IShellItemArray *))v20->lpVtbl->Release)(v20);
  }
  v16 = v3;
LABEL_48:
  v31[0] = &PersonalizeSettingsTelemetry::BackgroundChooseBackgroundSetSlideshowImages::`vftable';
  wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v31);
  wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v31);
  return v16;
}
