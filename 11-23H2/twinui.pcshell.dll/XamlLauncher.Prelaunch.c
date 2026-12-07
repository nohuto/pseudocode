/*
 * XREFs of ?Prelaunch@XamlLauncher@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??B?$ComPtr@UICortanaExperienceManager@Experience@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAPEQBoolStruct@Details@12@HXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?IsSearchDisabled@DisableSearchPolicy@@YA_NXZ
 *     ?IsStartMenuEnabled@XamlLauncher@@AEBA_NPEAW4Mode@LauncherTelemetry@@@Z
 *     ?IsStartMenuPrelaunchEnabled@XamlLauncher@@AEBA_NXZ
 *     ?SetExistingEvent@@YAXPEBG@Z
 *     ?StartPrelaunched@StartWindowTelemetry@@SAXXZ
 *     ?StartPrelaunchSkipped_UndockingDisabled@StartWindowTelemetry@@SAXXZ
 *     _anonymous_namespace_::IsUndockingDisabled
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall XamlLauncher::Prelaunch(XamlLauncher *this)
{
  __int64 v2; // rdx
  XamlLauncher *v3; // rcx
  __int64 v4; // r8
  int *v5; // r9
  __int64 v6; // rcx
  bool IsStartMenuEnabled; // di
  __int64 v8; // rdx
  _QWORD *v9; // rcx
  int v10; // eax
  __int64 v11; // rdx
  DisableSearchPolicy *v12; // rcx
  __int64 v13; // r8
  int *v14; // r9
  __int64 v15; // rdx
  _QWORD *v16; // rcx
  int v17; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( anonymous_namespace_::IsUndockingDisabled() )
  {
    StartWindowTelemetry::StartPrelaunchSkipped_UndockingDisabled((__int64)v3);
    goto LABEL_13;
  }
  if ( !XamlLauncher::IsStartMenuPrelaunchEnabled(v3, v2, v4, v5) )
  {
LABEL_13:
    SetExistingEvent(L"ShellStartReadyEvent");
    goto LABEL_14;
  }
  StartWindowTelemetry::StartPrelaunched(v6);
  IsStartMenuEnabled = XamlLauncher::IsStartMenuEnabled((XamlLauncher *)((char *)this - 24), 0LL);
  if ( IsStartMenuEnabled
    && (unsigned int)Microsoft::WRL::ComPtr<Windows::Internal::Shell::Experience::ICortanaExperienceManager>::operator int Microsoft::WRL::Details::BoolStruct::*((_QWORD *)this + 20) != -1 )
  {
    LOBYTE(v8) = 1;
    v10 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v9 + 48LL))(*v9, v8);
    if ( v10 >= 0 )
    {
      goto LABEL_8;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      521LL,
      (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncher.cpp",
      (const char *)(unsigned int)v10);
  }
  SetExistingEvent(L"ShellStartReadyEvent");
  if ( !IsStartMenuEnabled )
  {
LABEL_14:
    SetExistingEvent(L"ShellSearchReadyEvent");
    return 0LL;
  }
LABEL_8:
  if ( DisableSearchPolicy::IsSearchDisabled(v12, v11, v13, v14)
    || (unsigned int)Microsoft::WRL::ComPtr<Windows::Internal::Shell::Experience::ICortanaExperienceManager>::operator int Microsoft::WRL::Details::BoolStruct::*((_QWORD *)this + 21) == -1 )
  {
    goto LABEL_14;
  }
  LOBYTE(v15) = 1;
  v17 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v16 + 48LL))(*v16, v15);
  if ( v17 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      530LL,
      (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncher.cpp",
      (const char *)(unsigned int)v17);
    goto LABEL_14;
  }
  return 0LL;
}
