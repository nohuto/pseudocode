/*
 * XREFs of ?GetActionCast@@YAPEBUActionCastMapping@@PEBG@Z
 * Callers:
 *     ?_ExecuteDefault@CActionExecutionBroker@@AEAAJPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIActionActivationInfo@Actions@56@0@Z
 * Callees:
 *     <none>
 */

wchar_t **__fastcall GetActionCast(LPCWCH lpString2)
{
  wchar_t **v2; // rbx
  __int64 v3; // rdi

  v2 = off_180548AD0;
  v3 = 0LL;
  while ( CompareStringOrdinal(*v2, -1, lpString2, -1, 1) != 2 )
  {
    v2 += 4;
    if ( v2 == (wchar_t **)&`wil::details::FeatureLogging::StaticHandle::StaticHandle'::`2'::__hInner )
    {
      return (wchar_t **)v3;
    }
  }
  return v2;
}
