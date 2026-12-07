/*
 * XREFs of ?IsWindowActivateable@@YA_NPEBUtagWND@@@Z
 * Callers:
 *     _anonymous_namespace_::ComputeWindowToActivate
 *     _lambda_18e42bef8aab6193ee3628fe412f6142_::_lambda_invoker_cdecl_
 *     _lambda_1a8a671d465f8785bc97c99107a222a3_::_lambda_invoker_cdecl_
 *     _lambda_9e1c073be7703093e3ca0af05debe537_::operator()
 *     _lambda_b12a9ee524689ad3f22c234f981ca7cb_::_lambda_invoker_cdecl_
 *     _lambda_dc07bf9eeab06415d9a9c521953e95b1_::_lambda_invoker_cdecl_
 *     xxxMenuWindowProc
 * Callees:
 *     ?GetCompositeAppFrameWindowOrSelf@CoreWindowProp@@SAPEAUtagWND@@PEBU2@@Z
 *     ?GetWindowCloakState@@YAKPEBUtagWND@@@Z
 *     ?IsWindowHolographicForHitTest@@YAHQEAUtagWND@@@Z
 */

bool __fastcall IsWindowActivateable(const struct tagWND *a1)
{
  char v2; // dl
  struct tagWND *CompositeAppFrameWindowOrSelf; // rbx

  if ( !a1 )
  {
    return 0;
  }
  v2 = *(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL);
  if ( (v2 & 0x10) == 0 || (v2 & 8) != 0 )
  {
    return 0;
  }
  CompositeAppFrameWindowOrSelf = CoreWindowProp::GetCompositeAppFrameWindowOrSelf(a1);
  return IsWindowHolographicForHitTest(CompositeAppFrameWindowOrSelf)
      || (unsigned int)GetWindowCloakState(CompositeAppFrameWindowOrSelf) == 0;
}
