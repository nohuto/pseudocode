/*
 * XREFs of ?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z @ 0x18008B02C
 * Callers:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@URtlThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x1800732A8 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     ??$InitGlobalWithStorage@VTestExpirationTimer@details@tip2@@P6A_NI@_E@details@wil@@YAXW4WilInitializeCommand@1@PEAXAEAPEAVTestExpirationTimer@0tip2@@$$QEAP6A_NI@_E@Z @ 0x1800BC514 (--$InitGlobalWithStorage@VTestExpirationTimer@details@tip2@@P6A_NI@_E@details@wil@@YAXW4WilIniti.c)
 *     ?StartTimer@TestExpirationTimer@details@tip2@@AEAAXXZ @ 0x1800DB510 (-StartTimer@TestExpirationTimer@details@tip2@@AEAAXXZ.c)
 *     ??1EnabledStateManager@details@wil@@QEAA@XZ @ 0x180130C58 (--1EnabledStateManager@details@wil@@QEAA@XZ.c)
 *     ??1FeatureStateManager@details@wil@@QEAA@XZ @ 0x180130D34 (--1FeatureStateManager@details@wil@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(PTP_TIMER Timer)
{
  TpSetTimer(Timer, 0LL, 0, 0);
  TpWaitForTimer(Timer, 1u);
  TpReleaseTimer(Timer);
}
