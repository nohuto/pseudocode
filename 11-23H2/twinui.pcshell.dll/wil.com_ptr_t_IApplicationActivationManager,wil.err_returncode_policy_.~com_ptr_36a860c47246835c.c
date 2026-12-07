/*
 * XREFs of ??1?$com_ptr_t@UIApplicationActivationManager@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 * Callers:
 *     ??1?$module_count_wrapper@VCopilotHotkeyManager@@@details@wil@@UEAA@XZ
 *     ??1CopilotHotkeyManager@@UEAA@XZ
 *     ??_ECopilotHotkeyManager@@UEAAPEAXI@Z
 *     ?InitializePositionForSnapActivation@ShellPositionerManager@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@PEAKPEAUtagRECT@@@Z
 *     ?InvokeCopilot@CopilotHotkeyManager@@QEAA_NW4IMMERSIVE_HOT_KEY_ID@@@Z
 *     ?InvokeCopilotOrCustomOption@CopilotHotkeyManager@@QEAA_NW4IMMERSIVE_HOT_KEY_ID@@@Z
 *     ?Update@SnapWindowProvider@SnapLauncher@@UEAAJPEAUIUnknown@@@Z
 *     _CopilotHotkeyManager::CopilotHotkeyManager_::_1_::dtor$10
 *     _CopilotHotkeyManager::CopilotHotkeyManager_::_1_::dtor$9
 *     _CopilotHotkeyManager::InvokeCopilot_::_1_::dtor$4
 *     _CopilotHotkeyManager::InvokeCopilotOrCustomOption_::_1_::dtor$12
 *     _CopilotHotkeyManager::InvokeCopilotOrCustomOption_::_1_::dtor$20
 *     _GetPidlsFromTaskbarLayout_::_1_::dtor$24
 *     _ShellPositionerManager::InitializePositionForSnapActivation_::_1_::dtor$3
 *     GetPidlsFromTaskbarLayout
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall wil::com_ptr_t<IApplicationActivationManager,wil::err_returncode_policy>::~com_ptr_t<IApplicationActivationManager,wil::err_returncode_policy>(
        __int64 *a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
  {
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
  return result;
}
