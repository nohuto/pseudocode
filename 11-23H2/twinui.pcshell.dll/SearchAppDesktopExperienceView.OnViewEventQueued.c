/*
 * XREFs of ?OnViewEventQueued@SearchAppDesktopExperienceView@@AEAAJPEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 * Callers:
 *     ?OnViewEvent@SearchAppDesktopExperienceView@@AEAAJPEAUIShellExperienceView@Experience@Shell@Internal@Windows@@PEAUIShellExperienceViewEventArg@3456@@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$GetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAE@Z1@Z
 *     ??0?$ActivityBase@VCortanaProactiveLogging@@$0A@$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1CortanaExperienceManager_OnEventQueued@CortanaProactiveTelemetry@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z
 *     ?DismissCortanaApp@SearchAppDesktopExperienceView@@AEAAJXZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetExplicitDismissEnabled@SearchAppDesktopExperienceView@@AEAAXE@Z
 *     ?SetZBand@SearchAppDesktopExperienceView@@AEAAJW4ZBID@@@Z
 *     ?ShowBorder@SearchAppDesktopExperienceView@@AEAAJPEAUtagRECT@@@Z
 *     ?StartActivity@CortanaExperienceManager_OnEventQueued@CortanaProactiveTelemetry@@QEAAXPEBG@Z
 *     ?Stop@?$ActivityBase@VCortanaProactiveLogging@@$0A@$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SearchAppDesktopExperienceView::OnViewEventQueued(
        SearchAppDesktopExperienceView *this,
        Microsoft::WRL::Wrappers::Details *a2,
        struct Windows::Foundation::Collections::IPropertySet *a3)
{
  const unsigned __int16 *StringRawBuffer; // rbx
  HSTRING_HEADER *v7; // rax
  HSTRING v8; // r8
  __int64 *v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rdx
  HSTRING_HEADER *v12; // rax
  HSTRING v13; // r8
  HSTRING_HEADER *v14; // rax
  HSTRING v15; // r8
  HSTRING_HEADER *v16; // rax
  HSTRING v17; // r8
  int v18; // edx
  HSTRING_HEADER *v19; // rax
  HSTRING v20; // r8
  int v21; // eax
  int v22; // ebx
  unsigned __int64 v23; // r9
  __int64 v24; // rdx
  HSTRING_HEADER *v25; // rax
  HSTRING v26; // r8
  void (*v27)(void); // rax
  HSTRING_HEADER *v28; // rax
  HSTRING v29; // r8
  HSTRING_HEADER *v30; // rax
  HSTRING v31; // r8
  HSTRING_HEADER *v32; // rax
  HSTRING v33; // r8
  HSTRING_HEADER *v34; // rax
  HSTRING v35; // r8
  HSTRING_HEADER *v36; // rax
  HSTRING v37; // r8
  int v38; // eax
  HSTRING_HEADER *v39; // rax
  HSTRING v40; // r8
  HSTRING_HEADER *v41; // rax
  __int64 v42; // r8
  unsigned __int8 v44[8]; // [rsp+20h] [rbp-E0h] BYREF
  struct Windows::Foundation::Collections::IPropertySet *v45; // [rsp+28h] [rbp-D8h] BYREF
  HSTRING_HEADER v46; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v47; // [rsp+48h] [rbp-B8h]
  volatile signed __int32 *v48[40]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+B8h]

  StringRawBuffer = WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  wil::ActivityBase<CortanaProactiveLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CortanaProactiveLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v48,
    (__int64)"CortanaExperienceManager_OnEventQueued");
  v48[0] = (volatile signed __int32 *)&CortanaProactiveTelemetry::CortanaExperienceManager_OnEventQueued::`vftable';
  CortanaProactiveTelemetry::CortanaExperienceManager_OnEventQueued::StartActivity(
    (CortanaProactiveTelemetry::CortanaExperienceManager_OnEventQueued *)v48,
    StringRawBuffer);
  v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v46, (const WCHAR **)&off_1807F45C8);
  if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(a2, (HSTRING)v7[1].Reserved.Reserved1, v8) )
  {
    v9 = (__int64 *)*((_QWORD *)this + 10);
    v10 = *v9;
    v11 = 0LL;
LABEL_9:
    (*(void (__fastcall **)(__int64 *, __int64))(v10 + 80))(v9, v11);
    goto LABEL_32;
  }
  v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v46, (const WCHAR **)&off_1807F45C0);
  if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                        a2,
                        (HSTRING)v12[1].Reserved.Reserved1,
                        v13) )
  {
    v9 = (__int64 *)*((_QWORD *)this + 10);
    v10 = *v9;
    v11 = 1LL;
    goto LABEL_9;
  }
  v14 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v46, (const WCHAR **)&off_1807F45B8);
  if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                        a2,
                        (HSTRING)v14[1].Reserved.Reserved1,
                        v15) )
  {
    v9 = (__int64 *)*((_QWORD *)this + 10);
    v10 = *v9;
    v11 = 2LL;
    goto LABEL_9;
  }
  v16 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v46, (const WCHAR **)&off_1807F45B0);
  if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                        a2,
                        (HSTRING)v16[1].Reserved.Reserved1,
                        v17) )
  {
    v9 = (__int64 *)*((_QWORD *)this + 10);
    v10 = *v9;
    v11 = 3LL;
    goto LABEL_9;
  }
  v19 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v46, (const WCHAR **)&off_1807F4568);
  if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                        a2,
                        (HSTRING)v19[1].Reserved.Reserved1,
                        v20) )
  {
    v21 = SearchAppDesktopExperienceView::DismissCortanaApp(this);
    v22 = v21;
    if ( v21 >= 0 )
    {
      goto LABEL_32;
    }
    v23 = (unsigned int)v21;
    v24 = 834LL;
    goto LABEL_30;
  }
  v25 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v46, (const WCHAR **)&off_1807F4560);
  if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                        a2,
                        (HSTRING)v25[1].Reserved.Reserved1,
                        v26) )
  {
    SearchAppDesktopExperienceView::SetExplicitDismissEnabled(this, 0);
    v27 = *(void (**)(void))(**((_QWORD **)this + 10) + 112LL);
LABEL_19:
    v27();
    goto LABEL_32;
  }
  v28 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v46, (const WCHAR **)&off_1807F4550);
  if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                        a2,
                        (HSTRING)v28[1].Reserved.Reserved1,
                        v29) )
  {
    *((_BYTE *)this + 196) = 1;
    v27 = *(void (**)(void))(**((_QWORD **)this + 10) + 40LL);
    goto LABEL_19;
  }
  v30 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v46, (const WCHAR **)&off_1807F4548);
  if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                        a2,
                        (HSTRING)v30[1].Reserved.Reserved1,
                        v31) )
  {
    *((_BYTE *)this + 196) = 0;
    v27 = *(void (**)(void))(**((_QWORD **)this + 10) + 48LL);
    goto LABEL_19;
  }
  v32 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v46, (const WCHAR **)&off_1807F4540);
  if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                        a2,
                        (HSTRING)v32[1].Reserved.Reserved1,
                        v33) )
  {
LABEL_23:
    SearchAppDesktopExperienceView::ShowBorder(this, 0LL);
    goto LABEL_32;
  }
  v34 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v46, (const WCHAR **)&off_1807F4538);
  if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                        a2,
                        (HSTRING)v34[1].Reserved.Reserved1,
                        v35) )
  {
    *((_BYTE *)this + 203) = 0;
    goto LABEL_23;
  }
  v36 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v46, (const WCHAR **)&off_1807F4530);
  if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                        a2,
                        (HSTRING)v36[1].Reserved.Reserved1,
                        v37) )
  {
    v38 = SearchAppDesktopExperienceView::SetZBand((__int64)this);
    if ( v38 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        993LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\searchappdesktopexperienceview.cpp",
        (const char *)(unsigned int)v38);
    }
    goto LABEL_32;
  }
  v39 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v46, (const WCHAR **)&off_1807F4558);
  if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                       a2,
                       (HSTRING)v39[1].Reserved.Reserved1,
                       v40) )
  {
LABEL_32:
    wil::ActivityBase<CortanaProactiveLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64 *)v48,
      v18);
    v22 = 0;
    goto LABEL_33;
  }
  v45 = a3;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v45);
  v41 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v46, (const WCHAR **)&off_1807F45A8);
  v22 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned char>(
          (Windows::Internal::ShellHelpers::PropertySetHelper *)&v45,
          (HSTRING)v41[1].Reserved.Reserved1,
          v42,
          v44);
  v47 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v45);
  if ( v22 >= 0 )
  {
    SearchAppDesktopExperienceView::SetExplicitDismissEnabled(this, v44[0]);
    goto LABEL_32;
  }
  v23 = (unsigned int)v22;
  v24 = 868LL;
LABEL_30:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v24,
    (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\searchappdesktopexperienceview.cpp",
    (const char *)v23);
LABEL_33:
  CortanaProactiveTelemetry::CortanaExperienceManager_OnEventQueued::~CortanaExperienceManager_OnEventQueued(v48);
  return (unsigned int)v22;
}
