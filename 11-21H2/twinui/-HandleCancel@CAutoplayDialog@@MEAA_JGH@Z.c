/*
 * XREFs of ?HandleCancel@CAutoplayDialog@@MEAA_JGH@Z @ 0x18016BFA0
 * Callers:
 *     ?HandleToastActivated@CAutoplayDialog@@UEAAJXZ @ 0x18016C030 (-HandleToastActivated@CAutoplayDialog@@UEAAJXZ.c)
 *     ?HandleToastDismissed@CAutoplayDialog@@UEAAJ_N@Z @ 0x18016C0E0 (-HandleToastDismissed@CAutoplayDialog@@UEAAJ_N@Z.c)
 *     ?OnCancel@CAutoplayDialog@@MEAA_JG@Z @ 0x18016D290 (-OnCancel@CAutoplayDialog@@MEAA_JG@Z.c)
 *     ?OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z @ 0x18016D2B0 (-OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z.c)
 *     ?OnTimeout@CAutoplayDialog@@MEAAJH@Z @ 0x18016D9B0 (-OnTimeout@CAutoplayDialog@@MEAAJH@Z.c)
 *     ?WndProc@CAutoplayDialog@@MEAA_JI_K_J@Z @ 0x18016F540 (-WndProc@CAutoplayDialog@@MEAA_JI_K_J@Z.c)
 *     ?_OnSniffComplete@CAutoplayDialog@@AEAA_JK@Z @ 0x180170558 (-_OnSniffComplete@CAutoplayDialog@@AEAA_JK@Z.c)
 *     ?_TryShowUI@CAutoplayDialog@@EEAAJXZ @ 0x1801720D0 (-_TryShowUI@CAutoplayDialog@@EEAAJXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?HideFlyout@CAutoPlayHandlerChooser@@QEAAXXZ @ 0x18016723C (-HideFlyout@CAutoPlayHandlerChooser@@QEAAXXZ.c)
 *     ?QuitMessageLoop@CAutoPlayHandlerChooser@@IEAAXXZ @ 0x180167D1C (-QuitMessageLoop@CAutoPlayHandlerChooser@@IEAAXXZ.c)
 */

_BOOL8 __fastcall CAutoplayDialog::HandleCancel(CAutoplayDialog *this)
{
  void *v2; // rcx

  *((_DWORD *)this + 2) = 1;
  CAutoPlayHandlerChooser::HideFlyout(this);
  CAutoPlayHandlerChooser::QuitMessageLoop(this);
  v2 = (void *)*((_QWORD *)this + 43);
  *((_DWORD *)this + 100) = 1;
  CoTaskMemFree(v2);
  *((_QWORD *)this + 43) = 0LL;
  if ( !*((_QWORD *)this + 42) )
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 51) + 40LL))(*((_QWORD *)this + 51));
  return CAutoPlayHandlerChooser::OnCancel(this);
}
