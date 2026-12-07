/*
 * XREFs of ?_ActivateIamSpecialWindow@CApplicationManager@@AEAAJXZ
 * Callers:
 *     ?SwitchToDesktopOnMonitor@CApplicationManager@@UEAAJPEAUIImmersiveMonitor@@W4IAM_DESKTOP_SWITCH_OPTION@@@Z
 *     CDelayIAMOperations::CDelayedOperation__lambda_d2a883147a4aaef7223296bf15465975___::operator()
 * Callees:
 *     ?_ValidateCallerUiContextForDesktopSwitch@CApplicationManager@@AEAAJXZ
 *     ?CanChangeForeground@@YAJXZ
 *     ?SetForegroundWindow@CApplicationManagerUtility@@YAJPEAUHWND__@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

signed int __fastcall CApplicationManager::_ActivateIamSpecialWindow(
        CApplicationManager *this,
        __int64 a2,
        __int64 a3,
        int *a4)
{
  signed int result; // eax
  CApplicationManagerUtility *v6; // rax
  HWND v7; // rdx

  result = CApplicationManager::_ValidateCallerUiContextForDesktopSwitch(this, a2, a3, a4);
  if ( result >= 0 )
  {
    result = CanChangeForeground();
    if ( result >= 0 )
    {
      v6 = (CApplicationManagerUtility *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 94) + 24LL))(*((_QWORD *)this + 94));
      result = CApplicationManagerUtility::SetForegroundWindow(v6, v7);
      if ( result >= 0 )
      {
        if ( AllowSetForegroundWindow(0xFFFFFFFF) )
        {
          return 0;
        }
        else
        {
          result = GetLastError();
          if ( result > 0 )
          {
            return (unsigned __int16)result | 0x80070000;
          }
        }
      }
    }
  }
  return result;
}
