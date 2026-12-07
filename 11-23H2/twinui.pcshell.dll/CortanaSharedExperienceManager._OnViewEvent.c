/*
 * XREFs of ?_OnViewEvent@CortanaSharedExperienceManager@@AEAAJPEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 * Callers:
 *     ?_OnViewEventHandler@CortanaSharedExperienceManager@@AEAAJPEAUIShellExperienceView@Experience@Shell@Internal@Windows@@PEAUIShellExperienceViewEventArg@3456@@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$CortanaExperienceManager_SuspensionAllowedByApp@AEA_N@CortanaProactiveTelemetry@@SAXAEA_N@Z
 *     ??$GetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAE@Z1@Z
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z
 *     ??0?$ActivityBase@VCortanaProactiveLogging@@$0A@$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1CortanaExperienceManager_OnEventQueued@CortanaProactiveTelemetry@@QEAA@XZ
 *     ?_CancelDeferredSuspensionTimer@CortanaSharedExperienceManager@@AEAAJXZ
 *     ?_IsViewVisible@CortanaSharedExperienceManager@@AEAA_NXZ
 *     ?_StartDeferredSuspensionTimer@CortanaSharedExperienceManager@@AEAAJXZ
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z
 *     ?CortanaExperienceManager_ShellSearchReadyEventSet@CortanaExperienceManager_OnEventQueued@CortanaProactiveTelemetry@@QEAAXXZ
 *     ?CortanaExperienceManager_SuspensionDisabled@CortanaProactiveTelemetry@@SAXXZ
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z
 *     ?GetStringWithDefault@PropertySetHelper@ShellHelpers@Internal@Windows@@QEAA?AVHString@Wrappers@WRL@Microsoft@@PEAUHSTRING__@@PEBG@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetExistingEvent@@YAXPEBG@Z
 *     ?StartActivity@CortanaExperienceManager_OnEventQueued@CortanaProactiveTelemetry@@QEAAXPEBG@Z
 *     ?Stop@?$ActivityBase@VCortanaProactiveLogging@@$0A@$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _tlgKeywordOn
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall CortanaSharedExperienceManager::_OnViewEvent(
        CortanaSharedExperienceManager *this,
        Microsoft::WRL::Wrappers::Details *a2,
        struct Windows::Foundation::Collections::IPropertySet *a3)
{
  const unsigned __int16 *StringRawBuffer; // rbx
  HSTRING_HEADER *v7; // rax
  HSTRING v8; // r8
  HSTRING_HEADER *v9; // rax
  __int64 v10; // r8
  int v11; // ebx
  int v12; // edx
  bool *v13; // rbx
  __int64 v14; // rcx
  HSTRING_HEADER *v15; // rax
  HSTRING v16; // r8
  __int64 v17; // rcx
  _DWORD *v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // r9
  HSTRING_HEADER *v21; // rax
  HSTRING v22; // r8
  HSTRING_HEADER *v23; // rax
  __int64 v24; // rdi
  __int64 (__fastcall *v25)(__int64, SID *, GUID *, struct Windows::Foundation::Collections::IPropertySet **); // rbx
  int v26; // eax
  __int64 v27; // rdx
  _BYTE v29[8]; // [rsp+30h] [rbp-D0h] BYREF
  struct Windows::Foundation::Collections::IPropertySet *v30; // [rsp+38h] [rbp-C8h] BYREF
  HSTRING string; // [rsp+40h] [rbp-C0h] BYREF
  struct Windows::Foundation::Collections::IPropertySet *v32; // [rsp+48h] [rbp-B8h] BYREF
  HSTRING_HEADER v33; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v34; // [rsp+68h] [rbp-98h]
  volatile signed __int32 *v35[40]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+D8h]

  StringRawBuffer = WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  wil::ActivityBase<CortanaProactiveLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CortanaProactiveLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v35,
    (__int64)"CortanaExperienceManager_OnEventQueued");
  v35[0] = (volatile signed __int32 *)&CortanaProactiveTelemetry::CortanaExperienceManager_OnEventQueued::`vftable';
  CortanaProactiveTelemetry::CortanaExperienceManager_OnEventQueued::StartActivity(
    (CortanaProactiveTelemetry::CortanaExperienceManager_OnEventQueued *)v35,
    StringRawBuffer);
  v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v33, (const WCHAR **)off_1807F42F0);
  if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(a2, (HSTRING)v7[1].Reserved.Reserved1, v8) )
  {
    v15 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v33, (const WCHAR **)off_1807F4310);
    if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                          a2,
                          (HSTRING)v15[1].Reserved.Reserved1,
                          v16) )
    {
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 62) + 80LL))(*((_QWORD *)this + 62));
      SetExistingEvent(L"ShellSearchReadyEvent");
      CortanaProactiveTelemetry::CortanaExperienceManager_OnEventQueued::CortanaExperienceManager_ShellSearchReadyEventSet((CortanaProactiveTelemetry::CortanaExperienceManager_OnEventQueued *)v35);
      v18 = (_DWORD *)wil::details::static_lazy<SingleViewExperienceLogging>::get(
                        v17,
                        (void (__cdecl *)())_lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)[1];
      if ( *v18 > 5u && tlgKeywordOn((__int64)v18, 0x200000000000LL) )
      {
        string = (HSTRING)L"Windows.Internal.ShellExperience.Cortana";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
          v19,
          (unsigned __int8 *)dword_18084BD47,
          0LL,
          v20,
          (const WCHAR **)&string);
      }
      goto LABEL_21;
    }
    v21 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v33, (const WCHAR **)off_1807F42F8);
    if ( !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                          a2,
                          (HSTRING)v21[1].Reserved.Reserved1,
                          v22) )
    {
      v32 = a3;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v32);
      v23 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v33, (const WCHAR **)off_1807F4308);
      Windows::Internal::ShellHelpers::PropertySetHelper::GetStringWithDefault(
        (Windows::Internal::ShellHelpers::PropertySetHelper *)&v32,
        &string,
        (HSTRING)v23[1].Reserved.Reserved1,
        0LL);
      v34 = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v32);
      v30 = 0LL;
      v24 = *((_QWORD *)this + 51);
      v25 = *(__int64 (__fastcall **)(__int64, SID *, GUID *, struct Windows::Foundation::Collections::IPropertySet **))(*(_QWORD *)v24 + 24LL);
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v30);
      v26 = v25(v24, &SID_ImmersiveLauncher, &GUID_5ef7890f_319b_4259_8d0f_36e5ff0916ce, &v30);
      v11 = v26;
      if ( v26 < 0 )
      {
        v27 = 1212LL;
LABEL_19:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v27,
          (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanasharedexperiencemanager.cpp",
          (const char *)(unsigned int)v26);
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v30);
        WindowsDeleteString(string);
        goto LABEL_22;
      }
      v26 = (*(__int64 (__fastcall **)(struct Windows::Foundation::Collections::IPropertySet *, HSTRING))(*(_QWORD *)v30 + 32LL))(
              v30,
              string);
      v11 = v26;
      if ( v26 < 0 )
      {
        v27 = 1213LL;
        goto LABEL_19;
      }
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v30);
      WindowsDeleteString(string);
    }
LABEL_21:
    wil::ActivityBase<CortanaProactiveLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64 *)v35,
      v12);
    v11 = 0;
    goto LABEL_22;
  }
  v30 = a3;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v30);
  v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v33, (const WCHAR **)off_1807F4300);
  v11 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned char>(
          (Windows::Internal::ShellHelpers::PropertySetHelper *)&v30,
          (HSTRING)v9[1].Reserved.Reserved1,
          v10,
          v29);
  v34 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v30);
  if ( v11 >= 0 )
  {
    LOBYTE(v12) = v29[0];
    v13 = (bool *)this + 536;
    if ( *((_BYTE *)this + 536) != (v29[0] != 0) )
    {
      *v13 = v29[0] != 0;
      CortanaProactiveTelemetry::CortanaExperienceManager_SuspensionAllowedByApp<bool &>((char *)this + 536);
      if ( *v13 )
      {
        if ( !CortanaSharedExperienceManager::_IsViewVisible(this) )
        {
          CortanaSharedExperienceManager::_StartDeferredSuspensionTimer((_TP_TIMER **)this);
        }
      }
      else
      {
        CortanaSharedExperienceManager::_CancelDeferredSuspensionTimer((_TP_TIMER **)this);
        if ( !CortanaSharedExperienceManager::_IsViewVisible(this) )
        {
          CortanaProactiveTelemetry::CortanaExperienceManager_SuspensionDisabled(v14);
          (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 62) + 88LL))(*((_QWORD *)this + 62));
        }
      }
    }
    goto LABEL_21;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1162LL,
    (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanasharedexperiencemanager.cpp",
    (const char *)(unsigned int)v11);
LABEL_22:
  CortanaProactiveTelemetry::CortanaExperienceManager_OnEventQueued::~CortanaExperienceManager_OnEventQueued(v35);
  return (unsigned int)v11;
}
