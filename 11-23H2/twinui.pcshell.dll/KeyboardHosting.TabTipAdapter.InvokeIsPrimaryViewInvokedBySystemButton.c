/*
 * XREFs of ?InvokeIsPrimaryViewInvokedBySystemButton@TabTipAdapter@KeyboardHosting@@QEAA_NXZ
 * Callers:
 *     ?OnInputAppRequestedShow@TabTipAdapter@KeyboardHosting@@AEAAJPEAUICoreKeyboardManager@Core@Text@Internal@UI@Windows@@PEAUICoreKeyboardManagerInputAppRequestedShowEventArgs@45678@@Z
 *     ?UpdateInvocationMethodShellPreference@TouchKeyboardExperienceManager@@AEAAXXZ
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

bool __fastcall KeyboardHosting::TabTipAdapter::InvokeIsPrimaryViewInvokedBySystemButton(
        KeyboardHosting::TabTipAdapter *this)
{
  char v2; // [rsp+30h] [rbp+8h] BYREF

  (*(void (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 16) + 232LL))(*((_QWORD *)this + 16), &v2);
  return v2 != 0;
}
