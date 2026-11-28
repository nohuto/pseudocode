/*
 * XREFs of ?SetValue@CSlideshowSourceManager@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x180132810
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010960 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180026CE8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x180034478 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x1800559BC (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ??0?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18010526C (--0-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ?IsEnabled@ThemeSettingsTelemetry@@SA_NE_K@Z @ 0x18010C5C4 (-IsEnabled@ThemeSettingsTelemetry@@SA_NE_K@Z.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180111088 (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     ??$LockScreenSlideshowFeedSet@U_GUID@@_NPEBGPEBG@ThemeSettingsTelemetry@@SAX$$QEAU_GUID@@$$QEA_N$$QEAPEBG2@Z @ 0x18012FC70 (--$LockScreenSlideshowFeedSet@U_GUID@@_NPEBGPEBG@ThemeSettingsTelemetry@@SAX$$QEAU_GUID@@$$QEA_N.c)
 *     ??1SlideshowSourceManagerSetValue@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x1801310F4 (--1SlideshowSourceManagerSetValue@PersonalizeSettingsTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@SlideshowSourceManagerSetValue@PersonalizeSettingsTelemetry@@QEAAXPEBG@Z @ 0x180132F7C (-StartActivity@SlideshowSourceManagerSetValue@PersonalizeSettingsTelemetry@@QEAAXPEBG@Z.c)
 *     ?GetPageSessionId@Personalization@SystemSettings@@YA?AU_GUID@@PEAUISettingItemTelemetry@DataModel@2@@Z @ 0x180185B3C (-GetPageSessionId@Personalization@SystemSettings@@YA-AU_GUID@@PEAUISettingItemTelemetry@DataMode.c)
 *     ??$_Notify@V_lambda_151997882266f397ef717a09f47eb780_@@@?$CSingletonHelper@W4SlideshowNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_151997882266f397ef717a09f47eb780_@@@Z @ 0x18018B364 (--$_Notify@V_lambda_151997882266f397ef717a09f47eb780_@@@-$CSingletonHelper@W4SlideshowNotificati.c)
 *     ?GetFeedManager@CSlideshowSingleton@Personalization@SystemSettings@@QEAAJPEAPEAUILSCSlideshowFeedManager@@@Z @ 0x18018B740 (-GetFeedManager@CSlideshowSingleton@Personalization@SystemSettings@@QEAAJPEAPEAUILSCSlideshowFee.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall SystemSettings::Personalization::CSlideshowSourceManager::SetValue(
        SystemSettings::Personalization::CSlideshowSourceManager *this,
        HSTRING a2)
{
  const unsigned __int16 *StringRawBuffer; // r15
  bool IsHstringEqual; // si
  HSTRING *v6; // r8
  int ResourceStringById; // ebx
  const WCHAR *v8; // rax
  const unsigned __int16 *v9; // r8
  SystemSettings::Personalization::CSlideshowSingleton *v10; // rcx
  struct SystemSettings::DataModel::ISettingItemTelemetry *v11; // r8
  const wchar_t *v12; // rbx
  int v13; // eax
  __int64 i; // rcx
  __int64 v15; // r9
  struct ILSCSlideshowFeedManager *v16; // rbx
  __int64 (__fastcall *v17)(struct ILSCSlideshowFeedManager *, PCWSTR); // rdi
  PCWSTR v18; // rax
  char v19; // si
  bool v21[8]; // [rsp+20h] [rbp-E0h] BYREF
  HSTRING string; // [rsp+28h] [rbp-D8h] BYREF
  struct ILSCSlideshowFeedManager *v23; // [rsp+30h] [rbp-D0h] BYREF
  const wchar_t *v24; // [rsp+38h] [rbp-C8h] BYREF
  HSTRING *p_string; // [rsp+40h] [rbp-C0h] BYREF
  const wchar_t *v26; // [rsp+48h] [rbp-B8h] BYREF
  void *v27; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v28; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v29[24]; // [rsp+68h] [rbp-98h] BYREF
  __int64 v30[40]; // [rsp+80h] [rbp-80h] BYREF

  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(a2, 0LL);
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v30,
    (__int64)"SlideshowSourceManagerSetValue");
  v30[0] = (__int64)&PersonalizeSettingsTelemetry::SlideshowSourceManagerSetValue::`vftable';
  PersonalizeSettingsTelemetry::SlideshowSourceManagerSetValue::StartActivity(
    (PersonalizeSettingsTelemetry::SlideshowSourceManagerSetValue *)v30,
    StringRawBuffer);
  IsHstringEqual = 0;
  WindowsDeleteString(0LL);
  string = 0LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (const WCHAR *)L"SystemSettings_Personalize_LockScreenSlideshowSource_FeedList_UseLocalFoldersEntry",
                         &string,
                         v6);
  if ( ResourceStringById >= 0 )
  {
    v8 = WindowsGetStringRawBuffer(string, 0LL);
    IsHstringEqual = SystemSettings::DataModel::IsHstringEqual((SystemSettings::DataModel *)a2, v8, v9);
  }
  WindowsDeleteString(string);
  v23 = 0LL;
  if ( ResourceStringById >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
    if ( (int)SystemSettings::Personalization::CSlideshowSingleton::GetFeedManager(v10, &v23) < 0 )
    {
LABEL_22:
      v19 = !IsHstringEqual;
      if ( HIBYTE(dword_180388400) != v19 )
      {
        HIBYTE(dword_180388400) = v19;
        LODWORD(string) = 4;
        p_string = &string;
        SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>::_Notify<_lambda_151997882266f397ef717a09f47eb780_>(
          &SystemSettings::Personalization::g_SlideshowSingleton,
          &p_string);
      }
      goto LABEL_24;
    }
    if ( ThemeSettingsTelemetry::IsEnabled() )
    {
      LODWORD(string) = 0;
      if ( (*(int (__fastcall **)(struct ILSCSlideshowFeedManager *, HSTRING *))(*(_QWORD *)v23 + 48LL))(v23, &string) >= 0 )
      {
        v24 = 0LL;
        v27 = 0LL;
        v12 = L"OneDriveAndThisPC";
        if ( (_DWORD)string
          && ((*(void (__fastcall **)(struct ILSCSlideshowFeedManager *, const wchar_t **, void **))(*(_QWORD *)v23 + 72LL))(
                v23,
                &v24,
                &v27),
              (_DWORD)string) )
        {
          v26 = v24;
        }
        else
        {
          v26 = L"OneDriveAndThisPC";
        }
        v28 = (__int128)*SystemSettings::Personalization::GetPageSessionId(
                           (SystemSettings::Personalization *)v29,
                           (struct _GUID *)(((unsigned __int64)this + 16) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)),
                           v11);
        if ( !IsHstringEqual )
          v12 = StringRawBuffer;
        p_string = (HSTRING *)v12;
        v21[0] = !IsHstringEqual;
        ThemeSettingsTelemetry::LockScreenSlideshowFeedSet<_GUID,bool,unsigned short const *,unsigned short const *>(
          &v28,
          v21,
          (__int64 *)&p_string,
          (__int64 *)&v26);
        CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(&v27);
        CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v24);
      }
    }
    if ( IsHstringEqual )
    {
      v13 = (*(__int64 (__fastcall **)(struct ILSCSlideshowFeedManager *))(*(_QWORD *)v23 + 64LL))(v23);
LABEL_21:
      ResourceStringById = v13;
      if ( v13 >= 0 )
        goto LABEL_22;
    }
    else
    {
      ResourceStringById = -2147418113;
      for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 64); i = (unsigned int)(i + 1) )
      {
        v15 = *((_QWORD *)this + 31);
        if ( *(HSTRING *)(v15 + 24 * i) == a2 )
        {
          v16 = v23;
          v17 = *(__int64 (__fastcall **)(struct ILSCSlideshowFeedManager *, PCWSTR))(*(_QWORD *)v23 + 56LL);
          v18 = WindowsGetStringRawBuffer(*(HSTRING *)(v15 + 24 * i + 8), 0LL);
          v13 = v17(v16, v18);
          goto LABEL_21;
        }
      }
    }
  }
LABEL_24:
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    v30,
    ResourceStringById);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
  PersonalizeSettingsTelemetry::SlideshowSourceManagerSetValue::~SlideshowSourceManagerSetValue((PersonalizeSettingsTelemetry::SlideshowSourceManagerSetValue *)v30);
  return (unsigned int)ResourceStringById;
}
