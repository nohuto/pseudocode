/*
 * XREFs of _PinRequestContext::FromExplicitContext_::_1_::dtor$1
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$tip_test@U_tip_OnLaunchedTest@XamlExplorerHostTipTests@@@tip@@QEAA@XZ
 */

void __fastcall PinRequestContext::FromExplicitContext_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 72) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 72) &= ~1u;
    tip::tip_test<XamlExplorerHostTipTests::_tip_OnLaunchedTest>::~tip_test<XamlExplorerHostTipTests::_tip_OnLaunchedTest>(*(_QWORD *)(a2 + 80));
  }
}
