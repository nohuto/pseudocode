/*
 * XREFs of ?StartAgentActivity@GetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1800B2828
 * Callers:
 *     ?SnapHostTrace@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@PEAVIoRequest@23@@Z @ 0x1801F25BC (-SnapHostTrace@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@PEAVIoRequest@23@@.c)
 *     ?StartAgentCustomTraces@UtcApiManager@Diagnostics@Microsoft@@AEBAJXZ @ 0x18020773C (-StartAgentCustomTraces@UtcApiManager@Diagnostics@Microsoft@@AEBAJXZ.c)
 *     ?SetAgentDataRequest@GetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_N@Z @ 0x180223224 (-SetAgentDataRequest@GetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@V-$basi.c)
 * Callees:
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x18001DDAC (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18001FDA0 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_18001FDA0.c)
 *     ?GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAU_GUID@@_N@Z @ 0x180040A10 (-GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@.c)
 *     ?create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAAXW4EventOptions@2@PEB_WPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x1800B2D9C (-create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x18011C530 (--1last_error_context@wil@@QEAA@XZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180133FE0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$invoke@P6AXPEAX@ZAEAPEAX@wistd@@YAX$$QEAP6AXPEAX@ZAEAPEAX@Z @ 0x18013C4B0 (--$invoke@P6AXPEAX@ZAEAPEAX@wistd@@YAX$$QEAP6AXPEAX@ZAEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::GetAgentDiagnosticsActionDef::StartAgentActivity(
        Microsoft::Diagnostics::GetAgentDiagnosticsActionDef *this,
        unsigned __int8 a2)
{
  int v2; // r15d
  char *v4; // rcx
  __int64 v5; // rax
  int v6; // eax
  _QWORD *v7; // rdi
  int v8; // eax
  int v9; // eax
  _QWORD *v10; // rsi
  int Activity; // eax
  int started; // eax
  const char *v13; // r9
  int v14; // [rsp+20h] [rbp-50h]
  int v15; // [rsp+20h] [rbp-50h]
  _BYTE v16[4]; // [rsp+30h] [rbp-40h] BYREF
  DWORD LastError; // [rsp+34h] [rbp-3Ch]
  __int128 v18; // [rsp+40h] [rbp-30h] BYREF
  void (__fastcall *v19)(wilp *__hidden, void *); // [rsp+50h] [rbp-20h] BYREF
  CLSID v20; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v2 = a2;
  v18 = *(_OWORD *)&off_180373D50;
  if ( !Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v18) )
  {
    v20 = GUID_NULL;
    v4 = (char *)this + 160;
    if ( *((_QWORD *)this + 23) >= 8uLL )
      v4 = (char *)*((_QWORD *)this + 20);
    v5 = *((_QWORD *)this + 22);
    *(_QWORD *)&v18 = v4;
    *((_QWORD *)&v18 + 1) = v5;
    v6 = Microsoft::Diagnostics::Utils::String::GUIDFromString((__int64)&v18, &v20, 0);
    if ( v6 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x59,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getagentdiagnostics.cpp",
        (const char *)(unsigned int)v6,
        v14);
    v7 = (_QWORD *)((char *)this + 200);
    if ( *((_QWORD *)this + 25) )
    {
      v19 = (void (__fastcall *)(wilp *__hidden, void *))*((_QWORD *)this + 25);
      v16[0] = 0;
      LastError = GetLastError();
      *(_QWORD *)&v18 = wilp::CloseCmsContainer;
      wistd::invoke<void (*)(void *),void * &>(&v18, &v19);
      wil::last_error_context::~last_error_context((wil::last_error_context *)v16);
    }
    *v7 = 0LL;
    v8 = CmsOpenContainer(&v20, 8LL, 33LL, (char *)this + 200);
    if ( v8 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x5E,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getagentdiagnostics.cpp",
        (const char *)(unsigned int)v8,
        v14);
    v9 = CmsRegisterForContainerNotifications(
           *v7,
           Microsoft::Diagnostics::GetAgentDiagnosticsActionDef::ContainerNotificationCallback,
           this);
    if ( v9 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x62,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getagentdiagnostics.cpp",
        (const char *)(unsigned int)v9,
        v14);
    _create___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil__QEAAXW4EventOptions_2_PEB_WPEAU_SECURITY_ATTRIBUTES__PEA_N_Z(
      (_DWORD)this + 192,
      0,
      0,
      0,
      0LL);
    v10 = (_QWORD *)((char *)this + 208);
    if ( *((_QWORD *)this + 26) )
    {
      *(_QWORD *)&v18 = *((_QWORD *)this + 26);
      v16[0] = 0;
      LastError = GetLastError();
      v19 = wilp::CloseCmsActivity;
      wistd::invoke<void (*)(void *),void * &>(&v19, &v18);
      wil::last_error_context::~last_error_context((wil::last_error_context *)v16);
    }
    *v10 = 0LL;
    Activity = CmsCreateActivity(*v7, (v2 ^ 1u) + 8001, (char *)this + 208);
    if ( Activity < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x67,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getagentdiagnostics.cpp",
        (const char *)(unsigned int)Activity,
        v15);
    started = CmsStartActivityAsync(
                *v10,
                Microsoft::Diagnostics::GetAgentDiagnosticsActionDef::ContainerActivityNotificationCallback,
                this);
    if ( started < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x6B,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getagentdiagnostics.cpp",
        (const char *)(unsigned int)started,
        v15);
    if ( !Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(*((void **)this + 24), 0x2710u) )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x6E,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getagentdiagnostics.cpp",
        (const char *)0x800705B4LL,
        v15);
    v13 = (const char *)*((unsigned int *)this + 54);
    if ( (int)v13 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x70,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getagentdiagnostics.cpp",
        v13,
        v15);
  }
}
