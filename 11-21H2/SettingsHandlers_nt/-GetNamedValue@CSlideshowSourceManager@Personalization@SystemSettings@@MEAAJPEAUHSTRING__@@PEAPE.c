/*
 * XREFs of ?GetNamedValue@CSlideshowSourceManager@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180124990
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180024098 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     ??1?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800F815C (--1-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ?Destroy@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800F960C (-Destroy@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801011A4 (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     ??$LockScreenSlideshowFeedListApplicable@U_GUID@@_N@ThemeSettingsTelemetry@@SAX$$QEAU_GUID@@$$QEA_N@Z @ 0x180122EA4 (--$LockScreenSlideshowFeedListApplicable@U_GUID@@_N@ThemeSettingsTelemetry@@SAX$$QEAU_GUID@@$$QE.c)
 *     ??$Make@VCSlideshowFolderPicker@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCSlideshowFolderPicker@Personalization@SystemSettings@@@12@XZ @ 0x1801233EC (--$Make@VCSlideshowFolderPicker@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV.c)
 *     ?StartActivity@SlideshowSourceManagerGetNamedValue@PersonalizeSettingsTelemetry@@QEAAXPEBG@Z @ 0x18012684C (-StartActivity@SlideshowSourceManagerGetNamedValue@PersonalizeSettingsTelemetry@@QEAAXPEBG@Z.c)
 *     ?_GetValue_FolderList@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z @ 0x180127F90 (-_GetValue_FolderList@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJPEAPEAUIInspe.c)
 *     ?_GetValue_PossibleFeedValues@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z @ 0x180128064 (-_GetValue_PossibleFeedValues@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJPEAPE.c)
 *     ?GetPageSessionId@Personalization@SystemSettings@@YA?AU_GUID@@PEAUISettingItemTelemetry@DataModel@2@@Z @ 0x180146108 (-GetPageSessionId@Personalization@SystemSettings@@YA-AU_GUID@@PEAUISettingItemTelemetry@DataMode.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall SystemSettings::Personalization::CSlideshowSourceManager::GetNamedValue(
        SystemSettings::Personalization::CSlideshowSourceManager *this,
        HSTRING string,
        struct IInspectable **a3)
{
  const unsigned __int16 *StringRawBuffer; // rbx
  unsigned int v7; // esi
  const WCHAR *v8; // rax
  int Value_PossibleFeedValues; // eax
  const WCHAR *v10; // rax
  struct SystemSettings::DataModel::ISettingItemTelemetry *v11; // r8
  bool v12; // di
  __int64 v13; // rdx
  int PVStatics; // ebx
  const WCHAR *v15; // rax
  RTL_SRWLOCK **v16; // r14
  RTL_SRWLOCK *v17; // rcx
  RTL_SRWLOCK **v18; // rax
  RTL_SRWLOCK *v19; // rdx
  RTL_SRWLOCK *v20; // rcx
  __int64 v21; // rcx
  RTL_SRWLOCK *v22; // rcx
  __int64 v23; // rbx
  void (__fastcall *v24)(__int64, __int128 *); // rdi
  struct SystemSettings::DataModel::ISettingItemTelemetry *v25; // r8
  __int64 v26; // rcx
  const WCHAR *v27; // rax
  SystemSettings::Personalization::CSlideshowSourceManager *v28; // rcx
  char v30[8]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v31; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v32; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v33; // [rsp+50h] [rbp-B0h] BYREF
  char v34[16]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v35[4]; // [rsp+70h] [rbp-90h] BYREF
  int v36; // [rsp+90h] [rbp-70h]
  int *v37; // [rsp+98h] [rbp-68h]
  int *v38; // [rsp+A0h] [rbp-60h]
  int v39; // [rsp+A8h] [rbp-58h] BYREF
  char v40; // [rsp+ACh] [rbp-54h]
  int v41; // [rsp+D0h] [rbp-30h] BYREF
  const char *v42; // [rsp+D8h] [rbp-28h]
  __int64 v43; // [rsp+E0h] [rbp-20h]
  char v44; // [rsp+E8h] [rbp-18h]
  __int64 v45; // [rsp+F0h] [rbp-10h]
  char v46[152]; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v47; // [rsp+190h] [rbp+90h]
  __int128 v48; // [rsp+198h] [rbp+98h]
  __int64 v49; // [rsp+1A8h] [rbp+A8h]
  wil::details::in1diag3 *retaddr; // [rsp+1F8h] [rbp+F8h]

  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
  v7 = 0;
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
  v42 = "SlideshowSourceManagerGetNamedValue";
  v43 = 0LL;
  v45 = 1LL;
  v47 = 0LL;
  memset_0(v46, 0, sizeof(v46));
  v48 = 0LL;
  v49 = 0LL;
  v35[0] = &PersonalizeSettingsTelemetry::SlideshowSourceManagerGetNamedValue::`vftable';
  PersonalizeSettingsTelemetry::SlideshowSourceManagerGetNamedValue::StartActivity(
    (PersonalizeSettingsTelemetry::SlideshowSourceManagerGetNamedValue *)v35,
    StringRawBuffer);
  *a3 = 0LL;
  v8 = WindowsGetStringRawBuffer(string, 0LL);
  if ( CompareStringOrdinal(v8, -1, L"FeedList_PossibleValues", -1, 0) == 2 )
  {
    Value_PossibleFeedValues = SystemSettings::Personalization::CSlideshowSourceManager::_GetValue_PossibleFeedValues(
                                 this,
                                 a3);
LABEL_24:
    PVStatics = Value_PossibleFeedValues;
    goto LABEL_25;
  }
  v10 = WindowsGetStringRawBuffer(string, 0LL);
  if ( CompareStringOrdinal(v10, -1, L"FeedList_IsApplicable", -1, 0) != 2 )
  {
    v15 = WindowsGetStringRawBuffer(string, 0LL);
    if ( CompareStringOrdinal(v15, -1, L"FolderPicker", -1, 0) == 2 )
    {
      *a3 = 0LL;
      v16 = (RTL_SRWLOCK **)((char *)this + 240);
      v17 = (RTL_SRWLOCK *)*((_QWORD *)this + 30);
      if ( !v17 )
      {
        v18 = Microsoft::WRL::Details::Make<SystemSettings::Personalization::CSlideshowFolderPicker,>((RTL_SRWLOCK **)&v32);
        v19 = 0LL;
        if ( &v31 != (__int64 *)v18 )
        {
          v19 = *v18;
          *v18 = 0LL;
        }
        v20 = *v16;
        *v16 = v19;
        if ( v20 )
          (*((void (__fastcall **)(RTL_SRWLOCK *))v20->Ptr + 2))(v20);
        v21 = v32;
        if ( (_QWORD)v32 )
        {
          *(_QWORD *)&v32 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
        }
        v22 = *v16;
        if ( !*v16 )
        {
          PVStatics = -2147024882;
          goto LABEL_25;
        }
        v31 = 0LL;
        (*(void (__fastcall **)(RTL_SRWLOCK *, GUID *, __int64 *))v22->Ptr)(
          v22,
          &GUID_7cf1e617_fe1e_48ef_8962_40a425d21d7e,
          &v31);
        v23 = v31;
        v24 = *(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v31 + 56LL);
        v33 = (__int128)*SystemSettings::Personalization::GetPageSessionId(
                           (SystemSettings::Personalization *)v34,
                           (struct _GUID *)(((unsigned __int64)this + 16) & -(__int64)(this != 0LL)),
                           v25);
        v24(v23, &v33);
        v26 = v31;
        if ( v31 )
        {
          v31 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
        }
        v17 = *v16;
      }
      PVStatics = (*(__int64 (__fastcall **)(RTL_SRWLOCK *, GUID *, struct IInspectable **))v17->Ptr)(
                    v17,
                    &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                    a3);
      goto LABEL_25;
    }
    v27 = WindowsGetStringRawBuffer(string, 0LL);
    if ( CompareStringOrdinal(v27, -1, L"FolderList", -1, 0) != 2 )
    {
      PVStatics = -2147024809;
      goto LABEL_28;
    }
    Value_PossibleFeedValues = SystemSettings::Personalization::CSlideshowSourceManager::_GetValue_FolderList(v28, a3);
    goto LABEL_24;
  }
  v30[0] = byte_180335924;
  v32 = (__int128)*SystemSettings::Personalization::GetPageSessionId(
                     (SystemSettings::Personalization *)&v33,
                     (struct _GUID *)(((unsigned __int64)this + 16) & -(__int64)(this != 0LL)),
                     v11);
  ThemeSettingsTelemetry::LockScreenSlideshowFeedListApplicable<_GUID,bool>(&v32, v30);
  v12 = byte_180335924 != 0;
  PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
  if ( PVStatics < 0
    || (LOBYTE(v13) = v12,
        PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                      SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                      v13,
                      a3),
        PVStatics < 0) )
  {
    *a3 = 0LL;
  }
LABEL_25:
  if ( PVStatics < 0 )
  {
LABEL_28:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x242,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenslideshow.cpp",
      (const char *)(unsigned int)PVStatics);
    v7 = PVStatics;
    goto LABEL_29;
  }
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64)v35,
    0);
LABEL_29:
  v35[0] = &PersonalizeSettingsTelemetry::SlideshowSourceManagerGetNamedValue::`vftable';
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v35);
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v35);
  return v7;
}
