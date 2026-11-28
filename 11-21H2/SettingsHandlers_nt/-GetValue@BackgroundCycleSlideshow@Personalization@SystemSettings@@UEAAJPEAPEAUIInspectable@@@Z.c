/*
 * XREFs of ?GetValue@BackgroundCycleSlideshow@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1800FBD90
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z @ 0x1800028A8 (--$Write@U-$_tlgWrapSz@G@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_E.c)
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     ??1?$ComPtr@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180013340 (--1-$ComPtr@U-$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Wind.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180024098 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180052AB4 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ??1?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800F815C (--1-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ?Destroy@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800F960C (-Destroy@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_.c)
 *     ?Provider@PersonalizeSettingsLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x1800FDB44 (-Provider@PersonalizeSettingsLogging@@SAQEBU_tlgProvider_t@@XZ.c)
 *     ?StartActivity@BackgroundCycleSlideshowGetValue@PersonalizeSettingsTelemetry@@QEAAXXZ @ 0x180100E4C (-StartActivity@BackgroundCycleSlideshowGetValue@PersonalizeSettingsTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801011A4 (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     ?Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x180144BA0 (-Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::Personalization::BackgroundCycleSlideshow::GetValue(
        SystemSettings::Personalization::BackgroundCycleSlideshow *this,
        struct IInspectable **a2)
{
  int v3; // eax
  int PVStatics; // edi
  int v5; // ebx
  int v6; // edx
  int *v7; // r9
  unsigned int v8; // r8d
  unsigned int v9; // eax
  int v10; // r11d
  __int64 v11; // rbx
  __int64 v12; // rsi
  HSTRING *v13; // r8
  int ResourceStringById; // eax
  HSTRING v15; // rcx
  HSTRING v16; // rbx
  const struct _tlgProvider_t *v18; // r9
  __int64 v19; // [rsp+38h] [rbp-D0h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-C8h] BYREF
  HSTRING string; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v22; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD v23[4]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v24; // [rsp+78h] [rbp-90h]
  int *v25; // [rsp+80h] [rbp-88h]
  int *v26; // [rsp+88h] [rbp-80h]
  int v27; // [rsp+90h] [rbp-78h] BYREF
  char v28; // [rsp+94h] [rbp-74h]
  int v29; // [rsp+B8h] [rbp-50h] BYREF
  const char *v30; // [rsp+C0h] [rbp-48h]
  __int64 v31; // [rsp+C8h] [rbp-40h]
  char v32; // [rsp+D0h] [rbp-38h]
  __int64 v33; // [rsp+D8h] [rbp-30h]
  _BYTE v34[152]; // [rsp+E0h] [rbp-28h] BYREF
  __int64 v35; // [rsp+178h] [rbp+70h]
  __int128 v36; // [rsp+180h] [rbp+78h]
  __int64 v37; // [rsp+190h] [rbp+88h]
  wil::details::in1diag3 *retaddr; // [rsp+1D0h] [rbp+C8h]

  v23[1] = 0LL;
  v23[2] = v23;
  v23[3] = 0LL;
  LODWORD(v24) = 0;
  v25 = &v29;
  v26 = &v27;
  v27 = 0;
  v28 = 0;
  v32 = 0;
  v29 = 0;
  v30 = "BackgroundCycleSlideshowGetValue";
  v31 = 0LL;
  v33 = 1LL;
  v35 = 0LL;
  memset_0(v34, 0, sizeof(v34));
  v36 = 0LL;
  v37 = 0LL;
  v23[0] = &PersonalizeSettingsTelemetry::BackgroundCycleSlideshowGetValue::`vftable';
  PersonalizeSettingsTelemetry::BackgroundCycleSlideshowGetValue::StartActivity((PersonalizeSettingsTelemetry::BackgroundCycleSlideshowGetValue *)v23);
  *a2 = 0LL;
  ppv = 0LL;
  v3 = SystemSettings::Personalization::DesktopWallpaperHelper::Initialize(&ppv);
  PVStatics = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3B8,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
      (const char *)(unsigned int)v3);
LABEL_18:
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>::~ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>((__int64 *)&ppv);
    v23[0] = &PersonalizeSettingsTelemetry::BackgroundCycleSlideshowGetValue::`vftable';
    wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v23);
    wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v23);
    return (unsigned int)PVStatics;
  }
  LODWORD(v19) = 0;
  v5 = -2147467259;
  if ( ppv
    && (v5 = (*(__int64 (__fastcall **)(LPVOID, __int64 *, __int64 *))(*(_QWORD *)ppv + 120LL))(ppv, &v22, &v19), v5 >= 0) )
  {
    v6 = 0;
    v7 = &dword_1802B7CC0;
    v8 = 60000;
    do
    {
      v9 = v8;
      v8 = *++v7;
      v10 = v6 + 1;
      if ( (unsigned int)v19 - v9 >= *v7 - (int)v19 )
        ++v6;
      v11 = v6;
      if ( (unsigned int)v19 <= v8 )
        break;
      v6 = v10;
    }
    while ( v10 < 5 );
    WindowsDeleteString(0LL);
    string = 0LL;
    v12 = v11;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)off_18032B3E8[v11],
                           &string,
                           v13);
    PVStatics = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3D7,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
        (const char *)(unsigned int)ResourceStringById);
      v15 = string;
LABEL_17:
      WindowsDeleteString(v15);
      goto LABEL_18;
    }
    PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    v16 = string;
    if ( PVStatics < 0
      || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, HSTRING, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 144LL))(
                        SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                        string,
                        a2),
          PVStatics < 0) )
    {
      *a2 = 0LL;
    }
    if ( PVStatics < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3D8,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
        (const char *)(unsigned int)PVStatics);
      v15 = v16;
      goto LABEL_17;
    }
    v18 = PersonalizeSettingsLogging::Provider();
    if ( *(_DWORD *)v18 > 5u
      && (*((_QWORD *)v18 + 2) & 0x200000000000LL) != 0
      && (*((_QWORD *)v18 + 3) & 0x200000000000LL) == *((_QWORD *)v18 + 3) )
    {
      string = (HSTRING)off_18032B3E8[v12];
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
        (__int64)v18,
        (unsigned __int8 *)dword_1802E8DE6,
        (const GUID *)(v26 + 2),
        (__int64)v18,
        (const WCHAR **)&string);
    }
    wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      v23,
      0LL);
    WindowsDeleteString(v16);
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>::~ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>((__int64 *)&ppv);
    v23[0] = &PersonalizeSettingsTelemetry::BackgroundCycleSlideshowGetValue::`vftable';
    wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v23);
    wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v23);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3BC,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
      (const char *)(unsigned int)v5);
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>::~ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>((__int64 *)&ppv);
    v23[0] = &PersonalizeSettingsTelemetry::BackgroundCycleSlideshowGetValue::`vftable';
    wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v23);
    wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v23);
    return (unsigned int)v5;
  }
}
