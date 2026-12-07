/*
 * XREFs of ??$GetProp@VCVisRgnTrackerProp@@@CWindowProp@@SAHPEBUtagWND@@PEAPEAVCVisRgnTrackerProp@@@Z
 * Callers:
 *     CreateVisRgnTracker
 *     RemoveVisRgnTracker
 *     zzzComposeDesktop
 * Callees:
 *     _GetProp
 */

_BOOL8 __fastcall CWindowProp::GetProp<CVisRgnTrackerProp>(__int64 a1, __int64 *a2)
{
  __int64 Prop; // rax

  Prop = GetProp(a1, CVisRgnTrackerProp::s_atom, 1u);
  *a2 = Prop;
  return Prop != 0;
}
