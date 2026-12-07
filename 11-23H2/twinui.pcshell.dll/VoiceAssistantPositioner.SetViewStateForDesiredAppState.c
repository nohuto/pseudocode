/*
 * XREFs of ?SetViewStateForDesiredAppState@VoiceAssistantPositioner@@UEAAJPEAUIApplicationView@@W4APPLICATION_DESIRED_STATE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Make@VApplicationViewOperation@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VApplicationViewOperation@@@12@XZ
 *     ?CloseView@ApplicationViewHelpers@@YAJPEAUIApplicationView@@PEAUIImmersiveAppCrusher@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VApplicationViewOperation@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall VoiceAssistantPositioner::SetViewStateForDesiredAppState(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, __int64 *),
        unsigned int a3)
{
  void (__fastcall *v5)(__int64, GUID *, IUnknown **); // rbx
  unsigned __int32 Service; // ebx
  unsigned __int64 v7; // r9
  __int64 v8; // rdx
  int v9; // eax
  __int64 v10; // r8
  int v11; // ebx
  __int64 v12; // r9
  __int64 v13; // rdx
  int v14; // eax
  void *ppvOut[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  IUnknown *punk; // [rsp+78h] [rbp+38h] BYREF

  if ( a3 != 2 )
  {
    if ( a3 > 1 )
    {
      Service = -2147418113;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        624LL,
        (__int64)"pcshell\\twinui\\shellpositioners\\lib\\voiceassistantpositioner.cpp",
        (const char *)0x8000FFFFLL);
      return Service;
    }
    v10 = -a3;
    v11 = ((_DWORD)v10 != 0) + 1;
    Microsoft::WRL::Details::Make<ApplicationViewOperation,>((__int64 *)&punk, a2, v10);
    if ( punk )
    {
      LODWORD(punk[10].lpVtbl) = v11;
      v14 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*a2)[40])(a2);
      Service = v14;
      if ( v14 >= 0 )
      {
        Service = 0;
        goto LABEL_17;
      }
      v12 = (unsigned int)v14;
      v13 = 620LL;
    }
    else
    {
      Service = -2147024882;
      v12 = 2147942414LL;
      v13 = 618LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v13,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\voiceassistantpositioner.cpp",
      (const char *)v12);
LABEL_17:
    Microsoft::WRL::ComPtr<ApplicationViewOperation>::InternalRelease((__int64 *)&punk);
    return Service;
  }
  ppvOut[0] = 0LL;
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)ppvOut);
  punk = 0LL;
  v5 = *(void (__fastcall **)(__int64, GUID *, IUnknown **))(*(_QWORD *)(a1 - 112) + 32LL);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&punk);
  v5(a1 - 112, &GUID_00000000_0000_0000_c000_000000000046, &punk);
  Service = IUnknown_QueryService(punk, &stru_18089EA48, &GUID_103231ae_04cb_4e5e_b63d_e3ce47cd0f0a, ppvOut);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&punk);
  if ( (Service & 0x80000000) == 0 )
  {
    v9 = ApplicationViewHelpers::CloseView(a2, (IUnknown *)ppvOut[0], 8, 9, 22);
    Service = v9;
    if ( v9 >= 0 )
    {
      Service = 0;
      goto LABEL_8;
    }
    v7 = (unsigned int)v9;
    v8 = 610LL;
  }
  else
  {
    v7 = Service;
    v8 = 608LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v8,
    (__int64)"pcshell\\twinui\\shellpositioners\\lib\\voiceassistantpositioner.cpp",
    (const char *)v7);
LABEL_8:
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)ppvOut);
  return Service;
}
