/*
 * XREFs of ?OnOK@CAutoplayDialog@@MEAA_JG@Z @ 0x18019F520
 * Callers:
 *     ?HandleToastActivated@CAutoplayDialog@@UEAAJXZ @ 0x18019DBE0 (-HandleToastActivated@CAutoplayDialog@@UEAAJXZ.c)
 *     ?HandleToastDismissed@CAutoplayDialog@@UEAAJ_N@Z @ 0x18019DC90 (-HandleToastDismissed@CAutoplayDialog@@UEAAJ_N@Z.c)
 *     ?OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z @ 0x18019EE80 (-OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z.c)
 *     ?_OnSniffComplete@CAutoplayDialog@@AEAA_JK@Z @ 0x1801A2118 (-_OnSniffComplete@CAutoplayDialog@@AEAA_JK@Z.c)
 * Callees:
 *     ?HideFlyout@CAutoPlayHandlerChooser@@QEAAXXZ @ 0x180198E0C (-HideFlyout@CAutoPlayHandlerChooser@@QEAAXXZ.c)
 *     ?QuitMessageLoop@CAutoPlayHandlerChooser@@IEAAXXZ @ 0x1801998DC (-QuitMessageLoop@CAutoPlayHandlerChooser@@IEAAXXZ.c)
 *     ?_InvokeAndClose@CAutoplayDialog@@AEAA_JG@Z @ 0x1801A1630 (-_InvokeAndClose@CAutoplayDialog@@AEAA_JG@Z.c)
 */

__int64 __fastcall CAutoplayDialog::OnOK(CAutoplayDialog *this, unsigned __int16 a2)
{
  __int64 v2; // rdi
  __int64 v4; // rax

  v2 = 0LL;
  if ( *((_DWORD *)this + 123) )
  {
    *((_DWORD *)this + 124) = 1;
  }
  else
  {
    v4 = CAutoplayDialog::_InvokeAndClose(this, a2);
    *((_DWORD *)this + 2) = 1;
    v2 = v4;
    CAutoPlayHandlerChooser::HideFlyout(this);
    CAutoPlayHandlerChooser::QuitMessageLoop(this);
  }
  return v2;
}
