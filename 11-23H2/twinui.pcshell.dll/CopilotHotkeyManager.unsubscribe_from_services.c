/*
 * XREFs of ?unsubscribe_from_services@CopilotHotkeyManager@@UEAAXPEAUIServiceProvider@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$com_ptr_t@UIShellHotkeyRegistration@WindowManagementEvents@Shell@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@$$T@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55120546@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55994114@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID56032693@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SendPressAndHoldStopSignalIfNeeded@CopilotHotkeyManager@@AEAA_NXZ
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CopilotHotkeyManager::unsubscribe_from_services(
        CopilotHotkeyManager *this,
        struct IServiceProvider *a2,
        __int64 a3,
        int *a4)
{
  __int64 v4; // rdx
  int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // r8
  int *v9; // r9
  __int64 v10; // rdx
  __int64 v11; // r8
  int *v12; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = *((unsigned int *)this + 26);
  if ( (_DWORD)v4 )
  {
    v6 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 14) + 64LL))(*((_QWORD *)this + 14));
    if ( v6 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        245LL,
        (__int64)"pcshell\\twinui\\copilothotkeymanager\\lib\\copilothotkeymanager.cpp",
        (const char *)(unsigned int)v6);
    }
    *((_DWORD *)this + 26) = 0;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_55994114>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_55994114>::GetImpl'::`2'::impl,
         v4,
         a3,
         a4) )
  {
    v7 = *((unsigned int *)this + 27);
    if ( (_DWORD)v7 )
    {
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 18) + 104LL))(*((_QWORD *)this + 18));
      *((_DWORD *)this + 27) = 0;
    }
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_55120546>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_55120546>::GetImpl'::`2'::impl,
         v7,
         v8,
         v9) )
  {
    CopilotHotkeyManager::SendPressAndHoldStopSignalIfNeeded((CopilotHotkeyManager *)((char *)this - 16));
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID56032693>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_ID56032693>::GetImpl'::`2'::impl,
         v10,
         v11,
         v12) )
  {
    if ( *((_QWORD *)this + 56) )
    {
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 54) + 56LL))(*((_QWORD *)this + 54));
      *((_QWORD *)this + 56) = 0LL;
    }
    wil::com_ptr_t<Windows::Internal::Shell::WindowManagementEvents::IShellHotkeyRegistration,wil::err_exception_policy>::operator=((__int64 *)this + 54);
    if ( *((_QWORD *)this + 57) )
    {
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 55) + 56LL))(*((_QWORD *)this + 55));
      *((_QWORD *)this + 57) = 0LL;
    }
    wil::com_ptr_t<Windows::Internal::Shell::WindowManagementEvents::IShellHotkeyRegistration,wil::err_exception_policy>::operator=((__int64 *)this + 55);
  }
}
