/*
 * XREFs of ?ControlLost@VoiceAssistantPositioner@@UEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PEAPEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJEPEAPEAUIInspectable@@@ZE@Z
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$03$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1VAPositioner_ControlLostActivity@VoiceAssistantPositionerTelemetry@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ControlLostHelper@VoiceAssistantPositioner@@AEAAJPEAUIApplicationView@@@Z
 *     ?CreateFromPropertySet@PropertySetHelper@ShellHelpers@Internal@Windows@@SAJAEAV1234@@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?HideView@VoiceAssistantPositioner@@AEAAJPEAUIApplicationView@@@Z
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     ?StartActivity@VAPositioner_ControlLostActivity@VoiceAssistantPositionerTelemetry@@QEAAXW4SHELL_POSITIONER_TYPE@@@Z
 *     ?Stop@VAPositioner_ControlLostActivity@VoiceAssistantPositionerTelemetry@@QEAAXPEAUIApplicationView@@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=5
void __fastcall VoiceAssistantPositioner::ControlLost(__int64 a1, __int64 a2, int a3, __int64 *a4)
{
  int v8; // eax
  char v9; // bl
  __int64 (__fastcall ***v10)(_QWORD, GUID *, __int64 *); // r8
  int v11; // eax
  int v12; // eax
  int (__fastcall *v13)(__int64, _QWORD, GUID *, struct IUnknown **); // rbx
  VoiceAssistantPositioner *v14; // rcx
  int v15; // eax
  int v16; // eax
  __int64 v17; // rax
  int v18; // [rsp+20h] [rbp-E0h]
  struct IUnknown *v19; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v20; // [rsp+38h] [rbp-C8h] BYREF
  int v21; // [rsp+40h] [rbp-C0h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-B8h] BYREF
  HSTRING v23; // [rsp+60h] [rbp-A0h]
  volatile signed __int32 *v24[40]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F8h] [rbp+F8h]

  wil::ActivityBase<WindowManagementLogging,1,70368744177664,4,50331648,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,4,50331648,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v24,
    (__int64)"VAPositioner_ControlLostActivity");
  v24[0] = (volatile signed __int32 *)&VoiceAssistantPositionerTelemetry::VAPositioner_ControlLostActivity::`vftable';
  VoiceAssistantPositionerTelemetry::VAPositioner_ControlLostActivity::StartActivity((__int64)v24, a3);
  v20 = 0LL;
  v8 = Windows::Internal::ShellHelpers::PropertySetHelper::CreateFromPropertySet((struct Windows::Internal::ShellHelpers::PropertySetHelper *)&v20);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      468LL,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\voiceassistantpositioner.cpp",
      (const char *)(unsigned int)v8,
      v18);
  }
  v9 = *(_BYTE *)(a1 + 305);
  v23 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"VoicePositionerMinimising",
    0x1Au,
    0x19u);
  v11 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<unsigned char>(
          (Windows::Internal::ShellHelpers::PropertySetHelper *)&v20,
          v23,
          v10,
          v9);
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      469LL,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\voiceassistantpositioner.cpp",
      (const char *)(unsigned int)v11,
      v18);
  }
  *(_BYTE *)(a1 + 305) = 0;
  v12 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 24LL))(a2, &v21);
  if ( v12 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      475LL,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\voiceassistantpositioner.cpp",
      (const char *)(unsigned int)v12);
  }
  if ( v21 != 1 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      476LL,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\voiceassistantpositioner.cpp",
      (const char *)0x80070057LL);
  }
  v19 = 0LL;
  v13 = *(int (__fastcall **)(__int64, _QWORD, GUID *, struct IUnknown **))(*(_QWORD *)a2 + 32LL);
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v19);
  if ( v13(a2, 0LL, &GUID_372e1d3b_38d3_42e4_a15b_8ab2b178f513, &v19) >= 0 )
  {
    if ( !a3 )
    {
      if ( (unsigned int)SHIsSameObject(v19, *(struct IUnknown **)(a1 + 256)) )
      {
        v15 = VoiceAssistantPositioner::HideView(v14, (struct IApplicationView *)v19);
        if ( v15 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            485LL,
            (__int64)"pcshell\\twinui\\shellpositioners\\lib\\voiceassistantpositioner.cpp",
            (const char *)(unsigned int)v15);
        }
      }
    }
    v16 = VoiceAssistantPositioner::ControlLostHelper(
            (VoiceAssistantPositioner *)(a1 - 120),
            (struct IApplicationView *)v19);
    if ( v16 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        487LL,
        (__int64)"pcshell\\twinui\\shellpositioners\\lib\\voiceassistantpositioner.cpp",
        (const char *)(unsigned int)v16);
    }
  }
  VoiceAssistantPositionerTelemetry::VAPositioner_ControlLostActivity::Stop(
    (VoiceAssistantPositionerTelemetry::VAPositioner_ControlLostActivity *)v24,
    (struct IApplicationView *)v19);
  v17 = v20;
  v20 = 0LL;
  *a4 = v17;
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v19);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v20);
  VoiceAssistantPositionerTelemetry::VAPositioner_ControlLostActivity::~VAPositioner_ControlLostActivity(v24);
}
