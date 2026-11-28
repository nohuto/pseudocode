/*
 * XREFs of ?_OnAddToRecent@CDesktopBrowser@@IEAAXPEAXK@Z @ 0x1805CCFE0
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x18009ED00 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_AddDesktopTask@CDesktopBrowser@@IEAAJPEAUIRunnableTask@@K@Z @ 0x1805CC59C (-_AddDesktopTask@CDesktopBrowser@@IEAAJPEAUIRunnableTask@@K@Z.c)
 */

void __fastcall CDesktopBrowser::_OnAddToRecent(CDesktopBrowser *this, void *a2, unsigned int a3)
{
  struct IRunnableTask *v4; // [rsp+20h] [rbp-18h] BYREF

  if ( (int)CTaskAddDoc_Create(a2, a3, &v4) >= 0 )
  {
    CDesktopBrowser::_AddDesktopTask(this, v4);
    ((void (__fastcall *)(struct IRunnableTask *))v4->lpVtbl->Release)(v4);
  }
}
