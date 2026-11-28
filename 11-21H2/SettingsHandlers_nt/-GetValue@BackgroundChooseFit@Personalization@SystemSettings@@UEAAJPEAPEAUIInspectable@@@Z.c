/*
 * XREFs of ?GetValue@BackgroundChooseFit@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1800FBA20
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
 *     ?StartActivity@BackgroundChooseFitGetValue@PersonalizeSettingsTelemetry@@QEAAXXZ @ 0x1801008D0 (-StartActivity@BackgroundChooseFitGetValue@PersonalizeSettingsTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801011A4 (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     ?Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x180144BA0 (-Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::Personalization::BackgroundChooseFit::GetValue(
        SystemSettings::Personalization::BackgroundChooseFit *this,
        struct IInspectable **a2)
{
  int v3; // eax
  int PVStatics; // edi
  int v5; // ebx
  int v6; // ebx
  _DWORD *v7; // rax
  __int64 v8; // rsi
  HSTRING *v9; // r8
  int ResourceStringById; // eax
  HSTRING v11; // rcx
  HSTRING v12; // rbx
  const struct _tlgProvider_t *v14; // r9
  __int64 v15; // [rsp+38h] [rbp-D0h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-C8h] BYREF
  HSTRING string[2]; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v18[4]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v19; // [rsp+78h] [rbp-90h]
  int *v20; // [rsp+80h] [rbp-88h]
  int *v21; // [rsp+88h] [rbp-80h]
  int v22; // [rsp+90h] [rbp-78h] BYREF
  char v23; // [rsp+94h] [rbp-74h]
  int v24; // [rsp+B8h] [rbp-50h] BYREF
  const char *v25; // [rsp+C0h] [rbp-48h]
  __int64 v26; // [rsp+C8h] [rbp-40h]
  char v27; // [rsp+D0h] [rbp-38h]
  __int64 v28; // [rsp+D8h] [rbp-30h]
  _BYTE v29[152]; // [rsp+E0h] [rbp-28h] BYREF
  __int64 v30; // [rsp+178h] [rbp+70h]
  __int128 v31; // [rsp+180h] [rbp+78h]
  __int64 v32; // [rsp+190h] [rbp+88h]
  wil::details::in1diag3 *retaddr; // [rsp+1D0h] [rbp+C8h]

  v18[1] = 0LL;
  v18[2] = v18;
  v18[3] = 0LL;
  LODWORD(v19) = 0;
  v20 = &v24;
  v21 = &v22;
  v22 = 0;
  v23 = 0;
  v27 = 0;
  v24 = 0;
  v25 = "BackgroundChooseFitGetValue";
  v26 = 0LL;
  v28 = 1LL;
  v30 = 0LL;
  memset_0(v29, 0, sizeof(v29));
  v31 = 0LL;
  v32 = 0LL;
  v18[0] = &PersonalizeSettingsTelemetry::BackgroundChooseFitGetValue::`vftable';
  PersonalizeSettingsTelemetry::BackgroundChooseFitGetValue::StartActivity((PersonalizeSettingsTelemetry::BackgroundChooseFitGetValue *)v18);
  *a2 = 0LL;
  ppv = 0LL;
  v3 = SystemSettings::Personalization::DesktopWallpaperHelper::Initialize(&ppv);
  PVStatics = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x29F,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
      (const char *)(unsigned int)v3);
LABEL_17:
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>::~ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>((__int64 *)&ppv);
    v18[0] = &PersonalizeSettingsTelemetry::BackgroundChooseFitGetValue::`vftable';
    wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v18);
    wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v18);
    return (unsigned int)PVStatics;
  }
  LODWORD(v15) = 3;
  v5 = -2147467259;
  if ( !ppv || (v5 = (*(__int64 (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)ppv + 88LL))(ppv, &v15), v5 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2A2,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
      (const char *)(unsigned int)v5);
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>::~ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>((__int64 *)&ppv);
    v18[0] = &PersonalizeSettingsTelemetry::BackgroundChooseFitGetValue::`vftable';
    wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v18);
    wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v18);
    return (unsigned int)v5;
  }
  v6 = 0;
  v7 = &unk_1802B7CD8;
  while ( (_DWORD)v15 != *v7 )
  {
    ++v6;
    if ( (__int64)++v7 >= (__int64)&SubGroupOfPowerSettingsGuid )
      goto LABEL_23;
  }
  WindowsDeleteString(0LL);
  string[0] = 0LL;
  v8 = v6;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)off_18032B418[v6],
                         string,
                         v9);
  PVStatics = ResourceStringById;
  if ( ResourceStringById < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2A9,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
      (const char *)(unsigned int)ResourceStringById);
    v11 = string[0];
LABEL_16:
    WindowsDeleteString(v11);
    goto LABEL_17;
  }
  PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
  v12 = string[0];
  if ( PVStatics < 0
    || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, HSTRING, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 144LL))(
                      SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                      string[0],
                      a2),
        PVStatics < 0) )
  {
    *a2 = 0LL;
  }
  if ( PVStatics < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2AA,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
      (const char *)(unsigned int)PVStatics);
    v11 = v12;
    goto LABEL_16;
  }
  v14 = PersonalizeSettingsLogging::Provider();
  if ( *(_DWORD *)v14 > 5u
    && (*((_QWORD *)v14 + 2) & 0x200000000000LL) != 0
    && (*((_QWORD *)v14 + 3) & 0x200000000000LL) == *((_QWORD *)v14 + 3) )
  {
    string[0] = (HSTRING)off_18032B418[v8];
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
      (__int64)v14,
      (unsigned __int8 *)dword_1802E8FE8,
      (const GUID *)(v21 + 2),
      (__int64)v14,
      (const WCHAR **)string);
  }
  WindowsDeleteString(v12);
LABEL_23:
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    v18,
    0LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>::~ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>((__int64 *)&ppv);
  v18[0] = &PersonalizeSettingsTelemetry::BackgroundChooseFitGetValue::`vftable';
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v18);
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v18);
  return 0LL;
}
