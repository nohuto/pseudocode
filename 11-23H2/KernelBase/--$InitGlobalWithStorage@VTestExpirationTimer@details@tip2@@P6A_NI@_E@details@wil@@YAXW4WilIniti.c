/*
 * XREFs of ??$InitGlobalWithStorage@VTestExpirationTimer@details@tip2@@P6A_NI@_E@details@wil@@YAXW4WilInitializeCommand@1@PEAXAEAPEAVTestExpirationTimer@0tip2@@$$QEAP6A_NI@_E@Z @ 0x1800BC514
 * Callers:
 *     TipInitializeGlobals @ 0x180042844 (TipInitializeGlobals.c)
 * Callees:
 *     ?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z @ 0x18008B02C (-Destroy@-$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAXPEA.c)
 *     ??0TestExpirationTimer@details@tip2@@QEAA@P6A_NI@_EI@Z @ 0x1800D14F4 (--0TestExpirationTimer@details@tip2@@QEAA@P6A_NI@_EI@Z.c)
 */

void __fastcall ___InitGlobalWithStorage_VTestExpirationTimer_details_tip2__P6A_NI__E_details_wil__YAXW4WilInitializeCommand_1_PEAXAEAPEAVTestExpirationTimer_0tip2____QEAP6A_NI__E_Z(
        int a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4)
{
  _TP_TIMER *v4; // rcx

  if ( a1 )
  {
    if ( a1 == 1 && tip2::details::g_ptestExpirationTimer )
    {
      v4 = (_TP_TIMER *)*((_QWORD *)tip2::details::g_ptestExpirationTimer + 3);
      if ( v4 )
        wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(v4);
      tip2::details::g_ptestExpirationTimer = 0LL;
    }
  }
  else if ( !tip2::details::g_ptestExpirationTimer )
  {
    tip2::details::g_ptestExpirationTimer = (PVOID)tip2::details::TestExpirationTimer::TestExpirationTimer(
                                                     &unk_180379390,
                                                     *a4);
  }
}
