/*
 * XREFs of ?SetValue@BackgroundSlideshowShuffle@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x1800FFDD0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     ??1?$ComPtr@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180013340 (--1-$ComPtr@U-$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Wind.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800F8254 (--1-$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 *     ?Destroy@?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800F9844 (-Destroy@-$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ?StartActivity@SlideshowShuffleChanged@ThemeSettingsTelemetry@@QEAAXU_GUID@@_N@Z @ 0x180101050 (-StartActivity@SlideshowShuffleChanged@ThemeSettingsTelemetry@@QEAAXU_GUID@@_N@Z.c)
 *     ?Stop@?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18010143C (-Stop@-$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 *     ?Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x180144BA0 (-Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ.c)
 *     ?GetPageSessionId@Personalization@SystemSettings@@YA?AU_GUID@@PEAUISettingItemTelemetry@DataModel@2@@Z @ 0x180146108 (-GetPageSessionId@Personalization@SystemSettings@@YA-AU_GUID@@PEAUISettingItemTelemetry@DataMode.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::Personalization::BackgroundSlideshowShuffle::SetValue(
        SystemSettings::Personalization::BackgroundSlideshowShuffle *this,
        unsigned __int8 a2,
        struct SystemSettings::DataModel::ISettingItemTelemetry *a3)
{
  unsigned int v3; // r14d
  __int128 v4; // xmm6
  int v5; // esi
  int v6; // ebx
  int v7; // edi
  int v9[2]; // [rsp+28h] [rbp-E0h] BYREF
  LPVOID ppv; // [rsp+30h] [rbp-D8h] BYREF
  unsigned int v11; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v12[3]; // [rsp+40h] [rbp-C8h] BYREF
  _BYTE v13[16]; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v14[4]; // [rsp+68h] [rbp-A0h] BYREF
  int v15; // [rsp+88h] [rbp-80h]
  int *v16; // [rsp+90h] [rbp-78h]
  int *v17; // [rsp+98h] [rbp-70h]
  int v18; // [rsp+A0h] [rbp-68h] BYREF
  char v19; // [rsp+A4h] [rbp-64h]
  int v20; // [rsp+C8h] [rbp-40h] BYREF
  const char *v21; // [rsp+D0h] [rbp-38h]
  __int64 v22; // [rsp+D8h] [rbp-30h]
  char v23; // [rsp+E0h] [rbp-28h]
  __int64 v24; // [rsp+E8h] [rbp-20h]
  _BYTE v25[152]; // [rsp+F0h] [rbp-18h] BYREF
  __int64 v26; // [rsp+188h] [rbp+80h]
  __int128 v27; // [rsp+190h] [rbp+88h]
  __int64 v28; // [rsp+1A0h] [rbp+98h]
  wil::details::in1diag3 *retaddr; // [rsp+1F0h] [rbp+E8h]

  v3 = a2;
  v4 = (__int128)*SystemSettings::Personalization::GetPageSessionId(
                    (SystemSettings::Personalization *)v13,
                    (struct _GUID *)(((unsigned __int64)this + 16) & -(__int64)(this != 0LL)),
                    a3);
  v14[1] = 0LL;
  v14[2] = v14;
  v14[3] = 0LL;
  v15 = 0;
  v16 = &v20;
  v17 = &v18;
  v18 = 0;
  v19 = 0;
  v23 = 0;
  v20 = 0;
  v21 = "SlideshowShuffleChanged";
  v22 = 0LL;
  v24 = 1LL;
  v26 = 0LL;
  memset_0(v25, 0, sizeof(v25));
  v27 = 0LL;
  v28 = 0LL;
  v14[0] = &ThemeSettingsTelemetry::SlideshowShuffleChanged::`vftable';
  *(_OWORD *)&v12[1] = v4;
  ThemeSettingsTelemetry::SlideshowShuffleChanged::StartActivity(
    (ThemeSettingsTelemetry::SlideshowShuffleChanged *)v14,
    (struct _GUID *)&v12[1],
    v3);
  ppv = 0LL;
  v5 = SystemSettings::Personalization::DesktopWallpaperHelper::Initialize(&ppv);
  if ( v5 < 0 )
    goto LABEL_8;
  v9[0] = 0;
  v6 = -2147467259;
  v7 = -2147467259;
  if ( !ppv
    || (v7 = (*(__int64 (__fastcall **)(LPVOID, unsigned int *, int *))(*(_QWORD *)ppv + 120LL))(ppv, &v11, v9), v7 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4E9,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
      (const char *)(unsigned int)v7);
    v6 = v7;
    goto LABEL_9;
  }
  v11 = v3;
  if ( ppv )
  {
    v6 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD))(*(_QWORD *)ppv + 112LL))(ppv, v3, (unsigned int)v9[0]);
    if ( v6 >= 0 )
    {
LABEL_8:
      wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        v14,
        (unsigned int)v5);
      v6 = v5;
      goto LABEL_9;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x4EB,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
    (const char *)(unsigned int)v6);
LABEL_9:
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>::~ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>((__int64 *)&ppv);
  v14[0] = &ThemeSettingsTelemetry::SlideshowShuffleChanged::`vftable';
  wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v14);
  wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v14);
  return (unsigned int)v6;
}
