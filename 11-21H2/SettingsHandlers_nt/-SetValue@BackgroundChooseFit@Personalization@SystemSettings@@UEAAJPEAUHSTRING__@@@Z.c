/*
 * XREFs of ?SetValue@BackgroundChooseFit@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x1800FF4A0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     ??1?$ComPtr@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180013340 (--1-$ComPtr@U-$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Wind.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180052AB4 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ??$BackgroundFitTypeChanged@U_GUID@@AEAPEBGAEAPEBG@ThemeSettingsTelemetry@@SAX$$QEAU_GUID@@AEAPEBG1@Z @ 0x1800F7530 (--$BackgroundFitTypeChanged@U_GUID@@AEAPEBGAEAPEBG@ThemeSettingsTelemetry@@SAX$$QEAU_GUID@@AEAPE.c)
 *     ??$FitTypeEvent@AEBW4DESKTOP_WALLPAPER_POSITION@@@BackgroundChooseFitSetValue@PersonalizeSettingsTelemetry@@QEAAXAEBW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x1800F77BC (--$FitTypeEvent@AEBW4DESKTOP_WALLPAPER_POSITION@@@BackgroundChooseFitSetValue@PersonalizeSetting.c)
 *     ??1?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800F815C (--1-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ?Destroy@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800F960C (-Destroy@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_.c)
 *     ?Instance@ThemeSettingsTelemetry@@KAPEAV1@XZ @ 0x1800FC688 (-Instance@ThemeSettingsTelemetry@@KAPEAV1@XZ.c)
 *     ?StartActivity@BackgroundChooseFitSetValue@PersonalizeSettingsTelemetry@@QEAAXPEBG@Z @ 0x1801009F8 (-StartActivity@BackgroundChooseFitSetValue@PersonalizeSettingsTelemetry@@QEAAXPEBG@Z.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801011A4 (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     ??$_Notify@V_lambda_40f301f94954b4fa16933ba3c1bd82e1_@@@?$CSingletonHelper@W4BackgroundNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_40f301f94954b4fa16933ba3c1bd82e1_@@@Z @ 0x1801414B4 (--$_Notify@V_lambda_40f301f94954b4fa16933ba3c1bd82e1_@@@-$CSingletonHelper@W4BackgroundNotificat.c)
 *     ?Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x180144BA0 (-Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ.c)
 *     ?GetPageSessionId@Personalization@SystemSettings@@YA?AU_GUID@@PEAUISettingItemTelemetry@DataModel@2@@Z @ 0x180146108 (-GetPageSessionId@Personalization@SystemSettings@@YA-AU_GUID@@PEAUISettingItemTelemetry@DataMode.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::Personalization::BackgroundChooseFit::SetValue(
        SystemSettings::Personalization::BackgroundChooseFit *this,
        HSTRING a2)
{
  const unsigned __int16 *StringRawBuffer; // r14
  int v4; // eax
  int v5; // edi
  int v6; // esi
  SystemSettings::DataModel **v7; // rdi
  HSTRING *v8; // r8
  int ResourceStringById; // eax
  unsigned int v10; // ebx
  HSTRING v11; // rbx
  const WCHAR *v12; // rax
  _DWORD *v13; // rcx
  int v14; // edi
  LPVOID v15; // rcx
  struct SystemSettings::DataModel::ISettingItemTelemetry *v16; // r8
  int v17; // ecx
  _DWORD *v18; // rax
  int *v19; // rsi
  int v21; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-C8h] BYREF
  HSTRING string; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v24; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v25[24]; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD v26[4]; // [rsp+70h] [rbp-90h] BYREF
  int v27; // [rsp+90h] [rbp-70h]
  int *v28; // [rsp+98h] [rbp-68h]
  int *v29; // [rsp+A0h] [rbp-60h]
  int v30; // [rsp+A8h] [rbp-58h] BYREF
  char v31; // [rsp+ACh] [rbp-54h]
  int v32; // [rsp+D0h] [rbp-30h] BYREF
  const char *v33; // [rsp+D8h] [rbp-28h]
  __int64 v34; // [rsp+E0h] [rbp-20h]
  char v35; // [rsp+E8h] [rbp-18h]
  __int64 v36; // [rsp+F0h] [rbp-10h]
  _BYTE v37[152]; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v38; // [rsp+190h] [rbp+90h]
  __int128 v39; // [rsp+198h] [rbp+98h]
  __int64 v40; // [rsp+1A8h] [rbp+A8h]
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+E8h]

  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(a2, 0LL);
  v26[1] = 0LL;
  v26[2] = v26;
  v26[3] = 0LL;
  v27 = 0;
  v28 = &v32;
  v29 = &v30;
  v30 = 0;
  v31 = 0;
  v35 = 0;
  v32 = 0;
  v33 = "BackgroundChooseFitSetValue";
  v34 = 0LL;
  v36 = 1LL;
  v38 = 0LL;
  memset_0(v37, 0, sizeof(v37));
  v39 = 0LL;
  v40 = 0LL;
  v26[0] = &PersonalizeSettingsTelemetry::BackgroundChooseFitSetValue::`vftable';
  PersonalizeSettingsTelemetry::BackgroundChooseFitSetValue::StartActivity(
    (PersonalizeSettingsTelemetry::BackgroundChooseFitSetValue *)v26,
    StringRawBuffer);
  ppv = 0LL;
  v4 = SystemSettings::Personalization::DesktopWallpaperHelper::Initialize(&ppv);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v6 = 0;
    v7 = (SystemSettings::DataModel **)off_18032B418;
    while ( 1 )
    {
      WindowsDeleteString(0LL);
      string = 0LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(*v7, &string, v8);
      v10 = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2C3,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
          (const char *)(unsigned int)ResourceStringById);
        WindowsDeleteString(string);
        Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>::~ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>((__int64 *)&ppv);
        v26[0] = &PersonalizeSettingsTelemetry::BackgroundChooseFitSetValue::`vftable';
        wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v26);
        wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v26);
        return v10;
      }
      v11 = string;
      v12 = WindowsGetStringRawBuffer(string, 0LL);
      if ( CompareStringOrdinal(v12, -1, (LPCWCH)StringRawBuffer, -1, 1) == 2 )
        break;
      WindowsDeleteString(v11);
      ++v6;
      if ( (__int64)++v7 >= (__int64)off_18032B448 )
        goto LABEL_22;
    }
    v13 = (_DWORD *)*((_QWORD *)ThemeSettingsTelemetry::Instance() + 1);
    if ( v13 && *v13 )
    {
      v14 = 0;
      v21 = 3;
      v15 = ppv;
      if ( !ppv )
        goto LABEL_19;
      if ( (*(int (__fastcall **)(LPVOID, int *))(*(_QWORD *)ppv + 88LL))(ppv, &v21) >= 0 )
      {
        v17 = 0;
        v18 = &unk_1802B7CD8;
        while ( v21 != *v18 )
        {
          ++v17;
          ++v18;
          v16 = (struct SystemSettings::DataModel::ISettingItemTelemetry *)&SubGroupOfPowerSettingsGuid;
          if ( (__int64)v18 >= (__int64)&SubGroupOfPowerSettingsGuid )
            goto LABEL_17;
        }
        v14 = v17;
LABEL_17:
        v24 = (__int128)*SystemSettings::Personalization::GetPageSessionId(
                           (SystemSettings::Personalization *)v25,
                           (struct _GUID *)(((unsigned __int64)this + 16) & -(__int64)(this != 0LL)),
                           v16);
        ThemeSettingsTelemetry::BackgroundFitTypeChanged<_GUID,unsigned short const * &,unsigned short const * &>(
          &v24,
          (__int64 *)&off_18032B418[v6],
          (__int64 *)&off_18032B418[v14]);
      }
    }
    v15 = ppv;
LABEL_19:
    v19 = (int *)((char *)&unk_1802B7CD8 + 4 * v6);
    v5 = -2147467259;
    if ( v15 )
    {
      v5 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)v15 + 80LL))(v15, (unsigned int)*v19);
      if ( v5 >= 0 )
      {
        PersonalizeSettingsTelemetry::BackgroundChooseFitSetValue::FitTypeEvent<enum DESKTOP_WALLPAPER_POSITION const &>(
          (__int64)v26,
          v19);
        byte_1803353D0 = 1;
        v21 = 3;
        *(_QWORD *)&v24 = &v21;
        SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::_Notify<_lambda_40f301f94954b4fa16933ba3c1bd82e1_>(
          &SystemSettings::Personalization::g_BackgroundSingleton,
          &v24);
        WindowsDeleteString(v11);
LABEL_22:
        wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
          v26,
          0LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>::~ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>((__int64 *)&ppv);
        v26[0] = &PersonalizeSettingsTelemetry::BackgroundChooseFitSetValue::`vftable';
        wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v26);
        wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v26);
        return 0LL;
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2D9,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
      (const char *)(unsigned int)v5);
    WindowsDeleteString(v11);
    goto LABEL_24;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2BE,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
    (const char *)(unsigned int)v4);
LABEL_24:
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>::~ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>((__int64 *)&ppv);
  v26[0] = &PersonalizeSettingsTelemetry::BackgroundChooseFitSetValue::`vftable';
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v26);
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v26);
  return (unsigned int)v5;
}
