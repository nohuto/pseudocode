/*
 * XREFs of ?SetValue@Background_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180100000
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     ??1?$ComPtr@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180013340 (--1-$ComPtr@U-$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Wind.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$BackgroundColorValue@AEAK@BackgroundColorSetValue@PersonalizeSettingsTelemetry@@QEAAXAEAK@Z @ 0x1800F747C (--$BackgroundColorValue@AEAK@BackgroundColorSetValue@PersonalizeSettingsTelemetry@@QEAAXAEAK@Z.c)
 *     ??1?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800F815C (--1-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ?Destroy@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800F960C (-Destroy@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_.c)
 *     ?StartActivity@BackgroundColorSetValue@PersonalizeSettingsTelemetry@@QEAAXXZ @ 0x180100BFC (-StartActivity@BackgroundColorSetValue@PersonalizeSettingsTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801011A4 (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     ??$_Notify@V_lambda_40f301f94954b4fa16933ba3c1bd82e1_@@@?$CSingletonHelper@W4BackgroundNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_40f301f94954b4fa16933ba3c1bd82e1_@@@Z @ 0x1801414B4 (--$_Notify@V_lambda_40f301f94954b4fa16933ba3c1bd82e1_@@@-$CSingletonHelper@W4BackgroundNotificat.c)
 *     ?Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x180144BA0 (-Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Personalization::Background_SuggestedColors::SetValue(
        SystemSettings::Personalization::Background_SuggestedColors *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  int v4; // eax
  int v5; // ebx
  int v6; // ecx
  __int64 v7; // rdx
  bool v8; // cf
  unsigned int v9; // edi
  int v10; // eax
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  int v14; // [rsp+20h] [rbp-E0h] BYREF
  unsigned int v15; // [rsp+24h] [rbp-DCh] BYREF
  LPVOID ppv; // [rsp+28h] [rbp-D8h] BYREF
  int *v17; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v18[4]; // [rsp+40h] [rbp-C0h] BYREF
  int v19; // [rsp+60h] [rbp-A0h]
  int *v20; // [rsp+68h] [rbp-98h]
  int *v21; // [rsp+70h] [rbp-90h]
  int v22; // [rsp+78h] [rbp-88h] BYREF
  char v23; // [rsp+7Ch] [rbp-84h]
  int v24; // [rsp+A0h] [rbp-60h] BYREF
  const char *v25; // [rsp+A8h] [rbp-58h]
  __int64 v26; // [rsp+B0h] [rbp-50h]
  char v27; // [rsp+B8h] [rbp-48h]
  __int64 v28; // [rsp+C0h] [rbp-40h]
  _BYTE v29[152]; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v30; // [rsp+160h] [rbp+60h]
  __int128 v31; // [rsp+168h] [rbp+68h]
  __int64 v32; // [rsp+178h] [rbp+78h]
  int v33[24]; // [rsp+180h] [rbp+80h]
  wil::details::in1diag3 *retaddr; // [rsp+208h] [rbp+108h]

  v18[1] = 0LL;
  v18[2] = v18;
  v18[3] = 0LL;
  v19 = 0;
  v20 = &v24;
  v21 = &v22;
  v22 = 0;
  v23 = 0;
  v27 = 0;
  v24 = 0;
  v25 = "BackgroundColorSetValue";
  v26 = 0LL;
  v28 = 1LL;
  v30 = 0LL;
  memset_0(v29, 0, sizeof(v29));
  v31 = 0LL;
  v32 = 0LL;
  v18[0] = &PersonalizeSettingsTelemetry::BackgroundColorSetValue::`vftable';
  PersonalizeSettingsTelemetry::BackgroundColorSetValue::StartActivity((PersonalizeSettingsTelemetry::BackgroundColorSetValue *)v18);
  v4 = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, unsigned int *))(*(_QWORD *)a2 + 96LL))(
         a2,
         &v15);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v6 = 0;
    v7 = 0LL;
    v8 = 1;
    do
    {
      if ( !v8 )
        break;
      v33[v7] = *(_DWORD *)((char *)&unk_1802E04F0 + v7 * 4);
      ++v6;
      ++v7;
      v8 = (unsigned int)v6 < 0x18;
    }
    while ( v6 < 24 );
    if ( v15 >= 0x18 )
      v9 = *((_DWORD *)this + 60);
    else
      v9 = v33[v15];
    v14 = v9;
    PersonalizeSettingsTelemetry::BackgroundColorSetValue::BackgroundColorValue<unsigned long &>((__int64)v18, &v14);
    ppv = 0LL;
    v10 = SystemSettings::Personalization::DesktopWallpaperHelper::Initialize(&ppv);
    v5 = v10;
    if ( v10 >= 0 )
    {
      v5 = -2147467259;
      if ( ppv )
      {
        v5 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 64LL))(ppv, v9);
        if ( v5 >= 0 )
        {
          byte_1803353D0 = 1;
          v14 = 1;
          v17 = &v14;
          SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::_Notify<_lambda_40f301f94954b4fa16933ba3c1bd82e1_>(
            &SystemSettings::Personalization::g_BackgroundSingleton,
            &v17);
          wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
            v18,
            0LL);
          Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>::~ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>((__int64 *)&ppv);
          v18[0] = &PersonalizeSettingsTelemetry::BackgroundColorSetValue::`vftable';
          wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v18);
          wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v18);
          return 0LL;
        }
      }
      v11 = (unsigned int)v5;
      v12 = 1417LL;
    }
    else
    {
      v11 = (unsigned int)v10;
      v12 = 1416LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
      (const char *)v11);
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>::~ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>((__int64 *)&ppv);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x573,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
      (const char *)(unsigned int)v4);
  }
  v18[0] = &PersonalizeSettingsTelemetry::BackgroundColorSetValue::`vftable';
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v18);
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v18);
  return (unsigned int)v5;
}
