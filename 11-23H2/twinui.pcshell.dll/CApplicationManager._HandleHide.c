/*
 * XREFs of ?_HandleHide@CApplicationManager@@AEAAXPEAUHWND__@@@Z
 * Callers:
 *     ?OnShellHookMessage@CApplicationManager@@UEAAJ_K_J@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CApplicationManager::_HandleHide(CApplicationManager *this, HWND a2)
{
  if ( !(*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 67) + 64LL))(*((_QWORD *)this + 67)) )
  {
    (*(void (__fastcall **)(_QWORD, HWND))(**((_QWORD **)this + 74) + 32LL))(*((_QWORD *)this + 74), a2);
  }
}
