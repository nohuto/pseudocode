/*
 * XREFs of ?GetValue@BackgroundChooseFit@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1800334D0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetStopResult@?$ActivityData@VCorpDeviceManagementSettingsLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCorpDeviceManagementSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA_NJPEAJ@Z @ 0x18002F440 (-SetStopResult@-$ActivityData@VCorpDeviceManagementSettingsLogging@@U_TlgReflectorTag_Param0IsPr.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180030FA0 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180036310 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?LockExclusive@?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180043B94 (-LockExclusive@-$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflect.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180045DA8 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E0F0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E120 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StartActivity@BackgroundChooseFitGetValue@PersonalizeSettingsTelemetry@@QEAAXXZ @ 0x1800533B4 (-StartActivity@BackgroundChooseFitGetValue@PersonalizeSettingsTelemetry@@QEAAXXZ.c)
 *     ??1BackgroundChooseFitGetValue@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x180056A44 (--1BackgroundChooseFitGetValue@PersonalizeSettingsTelemetry@@QEAA@XZ.c)
 *     ??1?$ActivityData@VPersonalizeSettingsLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180059690 (--1-$ActivityData@VPersonalizeSettingsLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$Activi.c)
 *     ?Provider@PersonalizeSettingsLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x18005A190 (-Provider@PersonalizeSettingsLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 *     ?reset@?$shared_object@V?$ActivityData@VPersonalizeSettingsLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x18005C68C (-reset@-$shared_object@V-$ActivityData@VPersonalizeSettingsLogging@@U_TlgReflectorTag_Param0IsPr.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??$FitTypeEvent@AEAPEBG@BackgroundChooseFitGetValue@PersonalizeSettingsTelemetry@@QEAAXAEAPEBG@Z @ 0x18015A028 (--$FitTypeEvent@AEAPEBG@BackgroundChooseFitGetValue@PersonalizeSettingsTelemetry@@QEAAXAEAPEBG@Z.c)
 *     ??$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z @ 0x18015B414 (--$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180167F7C (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall SystemSettings::Personalization::BackgroundChooseFit::GetValue(
        SystemSettings::Personalization::BackgroundChooseFit *this,
        struct IInspectable **a2)
{
  HRESULT v3; // eax
  unsigned int v4; // ebx
  int v5; // ebx
  int *i; // rax
  SystemSettings::DataModel **v7; // rsi
  HSTRING *v8; // r8
  int ResourceStringById; // eax
  HSTRING v10; // rbx
  int v11; // eax
  unsigned int v12; // edi
  LPVOID v14; // rcx
  char v15; // di
  int v16; // eax
  int v17; // edx
  void *v18; // rsi
  void *v19; // rdi
  HANDLE ProcessHeap; // rax
  void *v21; // rdi
  HANDLE v22; // rax
  const struct _tlgProvider_t *v23; // rax
  int ppv; // [rsp+20h] [rbp-E0h]
  LPVOID v25; // [rsp+30h] [rbp-D0h] BYREF
  int v26; // [rsp+38h] [rbp-C8h] BYREF
  HSTRING string; // [rsp+40h] [rbp-C0h] BYREF
  PSRWLOCK SRWLock; // [rsp+48h] [rbp-B8h] BYREF
  void **v29; // [rsp+50h] [rbp-B0h] BYREF
  int v30; // [rsp+58h] [rbp-A8h] BYREF
  char v31; // [rsp+5Ch] [rbp-A4h]
  _BYTE v32[32]; // [rsp+60h] [rbp-A0h] BYREF
  int v33; // [rsp+80h] [rbp-80h] BYREF
  const char *v34; // [rsp+88h] [rbp-78h]
  LPVOID v35; // [rsp+90h] [rbp-70h]
  char v36; // [rsp+98h] [rbp-68h]
  int v37; // [rsp+A0h] [rbp-60h]
  __int128 v38; // [rsp+A8h] [rbp-58h]
  __int128 v39; // [rsp+B8h] [rbp-48h]
  __int128 v40; // [rsp+C8h] [rbp-38h]
  __int128 v41; // [rsp+D8h] [rbp-28h]
  __int128 v42; // [rsp+E8h] [rbp-18h]
  __int128 v43; // [rsp+F8h] [rbp-8h]
  __int128 v44; // [rsp+108h] [rbp+8h]
  __int128 v45; // [rsp+118h] [rbp+18h]
  __int128 v46; // [rsp+128h] [rbp+28h]
  __int64 v47; // [rsp+138h] [rbp+38h]
  LPVOID lpMem[2]; // [rsp+140h] [rbp+40h]
  int v49; // [rsp+150h] [rbp+50h]
  __int64 v50; // [rsp+158h] [rbp+58h]
  int *v51; // [rsp+160h] [rbp+60h]
  void *Block; // [rsp+168h] [rbp+68h] BYREF
  _QWORD v53[3]; // [rsp+170h] [rbp+70h] BYREF
  int v54; // [rsp+188h] [rbp+88h]
  int *v55; // [rsp+190h] [rbp+90h]
  char v56; // [rsp+198h] [rbp+98h]
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+C8h]

  v30 = 0;
  v31 = 0;
  v36 = 0;
  v33 = 0;
  v34 = "BackgroundChooseFitGetValue";
  v35 = 0LL;
  v37 = 0;
  *(_OWORD *)lpMem = 0LL;
  v38 = 0LL;
  v39 = 0LL;
  v40 = 0LL;
  v41 = 0LL;
  v42 = 0LL;
  v43 = 0LL;
  v44 = 0LL;
  v45 = 0LL;
  v46 = 0LL;
  v47 = 0LL;
  v49 = 1;
  v50 = 0LL;
  v51 = &v30;
  Block = 0LL;
  v53[0] = 0LL;
  v53[1] = &v29;
  v53[2] = 0LL;
  v54 = 0;
  v55 = &v33;
  v56 = 0;
  v29 = &PersonalizeSettingsTelemetry::BackgroundChooseFitGetValue::`vftable';
  PersonalizeSettingsTelemetry::BackgroundChooseFitGetValue::StartActivity((PersonalizeSettingsTelemetry::BackgroundChooseFitGetValue *)&v29);
  *a2 = 0LL;
  v25 = 0LL;
  v3 = CoCreateInstance(&CLSID_DesktopWallpaper, 0LL, 4u, &GUID_b92b56a9_8b55_4e14_9a89_0199bbb6f93b, &v25);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x389,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
      (const char *)(unsigned int)v3,
      ppv);
LABEL_3:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
    PersonalizeSettingsTelemetry::BackgroundChooseFitGetValue::~BackgroundChooseFitGetValue((PersonalizeSettingsTelemetry::BackgroundChooseFitGetValue *)&v29);
    return v4;
  }
  v26 = 3;
  v4 = -2147467259;
  if ( !v25
    || (v4 = (*(__int64 (__fastcall **)(LPVOID, int *))(*(_QWORD *)v25 + 88LL))(v25, &v26), (v4 & 0x80000000) != 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x38C,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
      (const char *)v4,
      ppv);
    v14 = v25;
    if ( v25 )
    {
      v25 = 0LL;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v14 + 16LL))(v14);
    }
    v29 = &PersonalizeSettingsTelemetry::BackgroundChooseFitGetValue::`vftable';
    v15 = 1;
    if ( !Block )
      goto LABEL_25;
    wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
      &v29,
      &SRWLock);
    if ( !Block || *(_DWORD *)Block != 1 )
    {
      v15 = 0;
      wil::details::shared_object<wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<PersonalizeSettingsLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&Block);
    }
    if ( SRWLock )
      ReleaseSRWLockExclusive(SRWLock);
    if ( v15 )
    {
LABEL_25:
      if ( *v51 == 1 )
      {
        v16 = v51[22];
        LODWORD(string) = v16;
        v17 = -2147024322;
        if ( v16 < 0 )
          v17 = v16;
        wil::ActivityBase<CorpDeviceManagementSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CorpDeviceManagementSettingsLogging,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
          (__int64)v51,
          v17,
          (int *)&string);
        ((void (__fastcall *)(void ***))v29[1])(&v29);
      }
    }
    if ( v54 )
      wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v53);
    if ( Block )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)Block, 0xFFFFFFFF) == 1 )
      {
        v18 = Block;
        if ( Block )
        {
          wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<PersonalizeSettingsLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<PersonalizeSettingsLogging,_TlgReflectorTag_Param0IsProviderType>((char *)Block + 8);
          operator delete(v18);
        }
      }
      Block = 0LL;
    }
    if ( lpMem[0] )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)lpMem[0], 0xFFFFFFFF) == 1 )
      {
        v19 = lpMem[0];
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v19);
      }
      *(_OWORD *)lpMem = 0LL;
    }
    if ( v36 )
    {
      v21 = v35;
      v22 = GetProcessHeap();
      HeapFree(v22, 0, v21);
      v36 = 0;
    }
    v35 = 0LL;
    if ( v30 == 1 )
    {
      v30 = 2;
      v23 = PersonalizeSettingsLogging::Provider();
      _tlgWriteActivityAutoStop<35184372088832,5>(v23, v32);
    }
    return v4;
  }
  v5 = 0;
  for ( i = (int *)&unk_18036D718; (__int64)i < (__int64)&dword_18036D730; ++i )
  {
    if ( v26 == *i )
    {
      WindowsDeleteString(0LL);
      string = 0LL;
      v7 = &off_1803EB558 + v5;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(*v7, &string, v8);
      v4 = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x393,
          (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
          (const char *)(unsigned int)ResourceStringById,
          ppv);
        WindowsDeleteString(string);
        goto LABEL_3;
      }
      v10 = string;
      v11 = SystemSettings::DataModel::PropValueHelper::CreateString(string, a2);
      v12 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x394,
          (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
          (const char *)(unsigned int)v11,
          ppv);
        WindowsDeleteString(v10);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
        PersonalizeSettingsTelemetry::BackgroundChooseFitGetValue::~BackgroundChooseFitGetValue((PersonalizeSettingsTelemetry::BackgroundChooseFitGetValue *)&v29);
        return v12;
      }
      PersonalizeSettingsTelemetry::BackgroundChooseFitGetValue::FitTypeEvent<unsigned short const * &>(&v29, v7);
      WindowsDeleteString(v10);
      break;
    }
    ++v5;
  }
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    &v29,
    0LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
  PersonalizeSettingsTelemetry::BackgroundChooseFitGetValue::~BackgroundChooseFitGetValue((PersonalizeSettingsTelemetry::BackgroundChooseFitGetValue *)&v29);
  return 0LL;
}
