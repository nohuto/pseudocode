/*
 * XREFs of ?SetValue@CSlideshowSourceManager@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x180125F40
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180052AB4 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ??1?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800F815C (--1-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ?Destroy@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800F960C (-Destroy@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_.c)
 *     ?Instance@ThemeSettingsTelemetry@@KAPEAV1@XZ @ 0x1800FC688 (-Instance@ThemeSettingsTelemetry@@KAPEAV1@XZ.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801011A4 (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     ??$LockScreenSlideshowFeedSet@U_GUID@@_NPEBGPEBG@ThemeSettingsTelemetry@@SAX$$QEAU_GUID@@$$QEA_N$$QEAPEBG2@Z @ 0x180122F48 (--$LockScreenSlideshowFeedSet@U_GUID@@_NPEBGPEBG@ThemeSettingsTelemetry@@SAX$$QEAU_GUID@@$$QEA_N.c)
 *     ?StartActivity@SlideshowSourceManagerSetValue@PersonalizeSettingsTelemetry@@QEAAXPEBG@Z @ 0x180126A2C (-StartActivity@SlideshowSourceManagerSetValue@PersonalizeSettingsTelemetry@@QEAAXPEBG@Z.c)
 *     ?GetPageSessionId@Personalization@SystemSettings@@YA?AU_GUID@@PEAUISettingItemTelemetry@DataModel@2@@Z @ 0x180146108 (-GetPageSessionId@Personalization@SystemSettings@@YA-AU_GUID@@PEAUISettingItemTelemetry@DataMode.c)
 *     ??$_Notify@V_lambda_151997882266f397ef717a09f47eb780_@@@?$CSingletonHelper@W4SlideshowNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_151997882266f397ef717a09f47eb780_@@@Z @ 0x18014C73C (--$_Notify@V_lambda_151997882266f397ef717a09f47eb780_@@@-$CSingletonHelper@W4SlideshowNotificati.c)
 *     ?GetFeedManager@CSlideshowSingleton@Personalization@SystemSettings@@QEAAJPEAPEAUILSCSlideshowFeedManager@@@Z @ 0x18014CBFC (-GetFeedManager@CSlideshowSingleton@Personalization@SystemSettings@@QEAAJPEAPEAUILSCSlideshowFee.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall SystemSettings::Personalization::CSlideshowSourceManager::SetValue(
        SystemSettings::Personalization::CSlideshowSourceManager *this,
        HSTRING a2)
{
  const unsigned __int16 *StringRawBuffer; // r12
  bool v5; // si
  HSTRING *v6; // r8
  int ResourceStringById; // edi
  const WCHAR *v8; // rbx
  const WCHAR *v9; // rax
  SystemSettings::Personalization::CSlideshowSingleton *v10; // rcx
  _DWORD *v11; // rcx
  struct SystemSettings::DataModel::ISettingItemTelemetry *v12; // r8
  const WCHAR *v13; // rbx
  void *v14; // rcx
  HSTRING v15; // rcx
  int v16; // eax
  unsigned int v17; // ecx
  unsigned int v18; // r8d
  __int64 v19; // r9
  struct ILSCSlideshowFeedManager *v20; // rbx
  __int64 (__fastcall *v21)(struct ILSCSlideshowFeedManager *, PCWSTR); // rdi
  PCWSTR v22; // rax
  char v23; // si
  struct ILSCSlideshowFeedManager *v24; // rcx
  char v26[4]; // [rsp+30h] [rbp-D0h] BYREF
  int v27; // [rsp+34h] [rbp-CCh] BYREF
  HSTRING string; // [rsp+38h] [rbp-C8h] BYREF
  struct ILSCSlideshowFeedManager *v29; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-B8h] BYREF
  const WCHAR *v31; // [rsp+50h] [rbp-B0h] BYREF
  const WCHAR *v32; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v33; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v34[16]; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v35[4]; // [rsp+80h] [rbp-80h] BYREF
  int v36; // [rsp+A0h] [rbp-60h]
  int *v37; // [rsp+A8h] [rbp-58h]
  int *v38; // [rsp+B0h] [rbp-50h]
  int v39; // [rsp+B8h] [rbp-48h] BYREF
  char v40; // [rsp+BCh] [rbp-44h]
  int v41; // [rsp+E0h] [rbp-20h] BYREF
  const char *v42; // [rsp+E8h] [rbp-18h]
  __int64 v43; // [rsp+F0h] [rbp-10h]
  char v44; // [rsp+F8h] [rbp-8h]
  __int64 v45; // [rsp+100h] [rbp+0h]
  _BYTE v46[152]; // [rsp+108h] [rbp+8h] BYREF
  __int64 v47; // [rsp+1A0h] [rbp+A0h]
  __int128 v48; // [rsp+1A8h] [rbp+A8h]
  __int64 v49; // [rsp+1B8h] [rbp+B8h]

  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(a2, 0LL);
  v35[1] = 0LL;
  v35[2] = v35;
  v35[3] = 0LL;
  v36 = 0;
  v37 = &v41;
  v38 = &v39;
  v39 = 0;
  v40 = 0;
  v44 = 0;
  v41 = 0;
  v42 = "SlideshowSourceManagerSetValue";
  v43 = 0LL;
  v45 = 1LL;
  v47 = 0LL;
  memset_0(v46, 0, sizeof(v46));
  v48 = 0LL;
  v49 = 0LL;
  v35[0] = &PersonalizeSettingsTelemetry::SlideshowSourceManagerSetValue::`vftable';
  PersonalizeSettingsTelemetry::SlideshowSourceManagerSetValue::StartActivity(
    (PersonalizeSettingsTelemetry::SlideshowSourceManagerSetValue *)v35,
    StringRawBuffer);
  v5 = 0;
  WindowsDeleteString(0LL);
  string = 0LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)L"SystemSettings_Personalize_LockScreenSlideshowSource_FeedList_UseL"
                                                       "ocalFoldersEntry",
                         &string,
                         v6);
  if ( ResourceStringById >= 0 )
  {
    v8 = WindowsGetStringRawBuffer(string, 0LL);
    v9 = WindowsGetStringRawBuffer(a2, 0LL);
    v5 = CompareStringOrdinal(v9, -1, v8, -1, 0) == 2;
  }
  WindowsDeleteString(string);
  v29 = 0LL;
  if ( ResourceStringById >= 0 )
  {
    if ( (int)SystemSettings::Personalization::CSlideshowSingleton::GetFeedManager(v10, &v29) < 0 )
      goto LABEL_24;
    v11 = (_DWORD *)*((_QWORD *)ThemeSettingsTelemetry::Instance() + 1);
    if ( v11 )
    {
      if ( *v11 )
      {
        v27 = 0;
        if ( (*(int (__fastcall **)(struct ILSCSlideshowFeedManager *, int *))(*(_QWORD *)v29 + 48LL))(v29, &v27) >= 0 )
        {
          string = 0LL;
          pv = 0LL;
          v13 = (const WCHAR *)L"OneDriveAndThisPC";
          if ( v27
            && ((*(void (__fastcall **)(struct ILSCSlideshowFeedManager *, HSTRING *, LPVOID *))(*(_QWORD *)v29 + 72LL))(
                  v29,
                  &string,
                  &pv),
                v27) )
          {
            v32 = (const WCHAR *)string;
          }
          else
          {
            v32 = (const WCHAR *)L"OneDriveAndThisPC";
          }
          v33 = (__int128)*SystemSettings::Personalization::GetPageSessionId(
                             (SystemSettings::Personalization *)v34,
                             (struct _GUID *)(((unsigned __int64)this + 16) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)),
                             v12);
          if ( !v5 )
            v13 = (const WCHAR *)StringRawBuffer;
          v31 = v13;
          v26[0] = !v5;
          ThemeSettingsTelemetry::LockScreenSlideshowFeedSet<_GUID,bool,unsigned short const *,unsigned short const *>(
            &v33,
            v26,
            &v31,
            &v32);
          v14 = pv;
          pv = 0LL;
          CoTaskMemFree(v14);
          v15 = string;
          string = 0LL;
          CoTaskMemFree(v15);
        }
      }
    }
    if ( v5 )
    {
      v16 = (*(__int64 (__fastcall **)(struct ILSCSlideshowFeedManager *))(*(_QWORD *)v29 + 64LL))(v29);
    }
    else
    {
      ResourceStringById = -2147418113;
      v17 = 0;
      v18 = *((_DWORD *)this + 64);
      if ( !v18 )
        goto LABEL_26;
      v19 = *((_QWORD *)this + 31);
      while ( *(HSTRING *)(v19 + 24LL * v17) != a2 )
      {
        if ( ++v17 >= v18 )
          goto LABEL_26;
      }
      v20 = v29;
      v21 = *(__int64 (__fastcall **)(struct ILSCSlideshowFeedManager *, PCWSTR))(*(_QWORD *)v29 + 56LL);
      v22 = WindowsGetStringRawBuffer(*(HSTRING *)(v19 + 24LL * v17 + 8), 0LL);
      v16 = v21(v20, v22);
    }
    ResourceStringById = v16;
    if ( v16 >= 0 )
    {
LABEL_24:
      v23 = !v5;
      if ( HIBYTE(dword_180335920) != v23 )
      {
        HIBYTE(dword_180335920) = v23;
        v27 = 4;
        v31 = (const WCHAR *)&v27;
        SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>::_Notify<_lambda_151997882266f397ef717a09f47eb780_>(
          &SystemSettings::Personalization::g_SlideshowSingleton,
          &v31);
      }
    }
  }
LABEL_26:
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64)v35,
    ResourceStringById);
  v24 = v29;
  if ( v29 )
  {
    v29 = 0LL;
    (*(void (__fastcall **)(struct ILSCSlideshowFeedManager *))(*(_QWORD *)v24 + 16LL))(v24);
  }
  v35[0] = &PersonalizeSettingsTelemetry::SlideshowSourceManagerSetValue::`vftable';
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v35);
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v35);
  return (unsigned int)ResourceStringById;
}
