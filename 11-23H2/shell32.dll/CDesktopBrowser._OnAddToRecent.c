/*
 * XREFs of ?_OnAddToRecent@CDesktopBrowser@@IEAAXPEAXK@Z
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_AddDesktopTask@CDesktopBrowser@@IEAAJPEAUIRunnableTask@@K@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CDesktopBrowser::_OnAddToRecent(CDesktopBrowser *this, __int64 a2, unsigned int a3)
{
  struct IRunnableTask *v4; // [rsp+20h] [rbp-18h] BYREF

  if ( (int)CTaskAddDoc_Create(a2, a3, (__int64)&v4, a3) >= 0 )
  {
    CDesktopBrowser::_AddDesktopTask(this, v4);
    ((void (__fastcall *)(struct IRunnableTask *))v4->lpVtbl->Release)(v4);
  }
}
