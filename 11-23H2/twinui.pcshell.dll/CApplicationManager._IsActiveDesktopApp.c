/*
 * XREFs of ?_IsActiveDesktopApp@CApplicationManager@@AEBA_NPEAUHWND__@@@Z
 * Callers:
 *     ?_TryPresentDesktopExperience@CApplicationManager@@AEAAXPEAUHWND__@@W4MODE_CHANGE_REASON@@PEAUIImmersiveMonitor@@@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

char __fastcall CApplicationManager::_IsActiveDesktopApp(CApplicationManager *this, HWND a2)
{
  char v4; // bl

  v4 = 1;
  if ( (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 66) + 56LL))(*((_QWORD *)this + 66)) != 1
    || !(*(unsigned __int8 (__fastcall **)(_QWORD, HWND))(**((_QWORD **)this + 67) + 88LL))(*((_QWORD *)this + 67), a2) )
  {
    return 0;
  }
  return v4;
}
