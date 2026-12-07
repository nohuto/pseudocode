/*
 * XREFs of ?_OnKeyDown@CMultitaskingViewFrame@@AEAA_NI@Z
 * Callers:
 *     ?v_WndProc@CMultitaskingViewFrame@@EEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?GetModifierKeyState@ElementHelpers@@YA?AW4ModifierKeys@@XZ
 *     _guard_xfg_dispatch_icall_nop
 */

bool __fastcall CMultitaskingViewFrame::_OnKeyDown(CMultitaskingViewFrame *this, unsigned int a2)
{
  __int64 v2; // rdi
  __int64 (__fastcall *v4)(__int64, _QWORD, _QWORD); // rbx
  unsigned int ModifierKeyState; // eax

  v2 = *((_QWORD *)this + 315);
  if ( !v2 )
  {
    return 0;
  }
  v4 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v2 + 240LL);
  ModifierKeyState = ElementHelpers::GetModifierKeyState();
  return v4(v2, a2, ModifierKeyState);
}
