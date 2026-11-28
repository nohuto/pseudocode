/*
 * XREFs of ??$ShouldShutdownAfterUpdate@AEAJAEAHK@WinlogonProvider@@SAXAEAJAEAH$$QEAK@Z @ 0x1400366E0
 * Callers:
 *     ?WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400243E0 (-WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z @ 0x140009430 (-get@-$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z.c)
 *     ?ShouldShutdownAfterUpdate_@WinlogonProvider@@QEAAXJ_NK@Z @ 0x140036748 (-ShouldShutdownAfterUpdate_@WinlogonProvider@@QEAAXJ_NK@Z.c)
 */

void __fastcall WinlogonProvider::ShouldShutdownAfterUpdate<long &,int &,unsigned long>(
        int *a1,
        _DWORD *a2,
        unsigned int *a3)
{
  __int64 v6; // rcx
  _DWORD *v7; // r9
  WinlogonProvider *v8; // rcx

  v7 = (_DWORD *)wil::details::static_lazy<WinlogonProvider>::get(
                   (__int64)a1,
                   _lambda_f797ced12571d8b6384b94fd58acdc96_::_lambda_invoker_cdecl_)[1];
  if ( v7 )
  {
    if ( *v7 )
    {
      wil::details::static_lazy<WinlogonProvider>::get(
        v6,
        _lambda_f797ced12571d8b6384b94fd58acdc96_::_lambda_invoker_cdecl_);
      WinlogonProvider::ShouldShutdownAfterUpdate_(v8, *a1, *a2 != 0, *a3);
    }
  }
}
