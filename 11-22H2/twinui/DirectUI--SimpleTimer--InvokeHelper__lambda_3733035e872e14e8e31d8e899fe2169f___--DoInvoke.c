/*
 * XREFs of DirectUI::SimpleTimer::InvokeHelper__lambda_3733035e872e14e8e31d8e899fe2169f___::DoInvoke @ 0x180392C20
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_q @ 0x180383ED0 (WPP_SF_q.c)
 *     ?_PostSimpleEvent@FlowUIBase@@IEAAXVUID@@@Z @ 0x18038DA6C (-_PostSimpleEvent@FlowUIBase@@IEAAXVUID@@@Z.c)
 */

int __fastcall DirectUI::SimpleTimer::InvokeHelper__lambda_3733035e872e14e8e31d8e899fe2169f___::DoInvoke(__int64 a1)
{
  PVOID *v2; // rax

  FlowUIBase::_PostSimpleEvent(*(DirectUI::Element **)(a1 + 8), SharingUIRefreshEvent::ProgressShownMinimum);
  v2 = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    LODWORD(v2) = WPP_SF_q(
                    *((_QWORD *)WPP_GLOBAL_Control + 12),
                    0x15u,
                    &WPP_e348d75a4c093b12ecc14f51be287213_Traceguids,
                    *(_QWORD *)(a1 + 8));
  }
  return (int)v2;
}
