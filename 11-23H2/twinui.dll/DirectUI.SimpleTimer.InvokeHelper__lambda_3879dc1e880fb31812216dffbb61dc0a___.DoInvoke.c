/*
 * XREFs of DirectUI::SimpleTimer::InvokeHelper__lambda_3879dc1e880fb31812216dffbb61dc0a___::DoInvoke
 * Callers:
 *     <none>
 * Callees:
 *     ?_PostSimpleEvent@FlowUIBase@@IEAAXVUID@@@Z
 *     WPP_SF_q
 */

int __fastcall DirectUI::SimpleTimer::InvokeHelper__lambda_3879dc1e880fb31812216dffbb61dc0a___::DoInvoke(__int64 a1)
{
  PVOID *v2; // rax

  FlowUIBase::_PostSimpleEvent(*(_QWORD *)(a1 + 8), SharingUIRefreshEvent::ProgressShownMaximum);
  v2 = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    LODWORD(v2) = WPP_SF_q(
                    *((_QWORD *)WPP_GLOBAL_Control + 12),
                    0x16u,
                    &WPP_e348d75a4c093b12ecc14f51be287213_Traceguids,
                    *(_QWORD *)(a1 + 8));
  }
  return (int)v2;
}
