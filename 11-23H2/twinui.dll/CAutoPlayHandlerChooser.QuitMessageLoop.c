/*
 * XREFs of ?QuitMessageLoop@CAutoPlayHandlerChooser@@IEAAXXZ
 * Callers:
 *     ?HandleCancel@CAutoplayDialog@@MEAA_JGH@Z
 *     ?OnOK@CAutoplayDialog@@MEAA_JG@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CAutoPlayHandlerChooser::QuitMessageLoop(CAutoPlayHandlerChooser *this)
{
  __int64 v1; // rcx

  v1 = *((_QWORD *)this + 26);
  if ( v1 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 296LL))(v1);
  }
  else
  {
    PostQuitMessage(0);
  }
}
