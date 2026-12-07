/*
 * XREFs of ??I?$com_ptr_t@UIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAAPEAPEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@XZ
 * Callers:
 *     ?subscribe_to_services@CopilotHotkeyManager@@UEAAXPEAUIServiceProvider@@@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 *__fastcall wil::com_ptr_t<Windows::Internal::Shell::WindowManagementEvents::IWindowManagementEvents2,wil::err_returncode_policy>::operator&(
        __int64 *a1)
{
  __int64 v2; // rcx

  v2 = *a1;
  *a1 = 0LL;
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return a1;
}
