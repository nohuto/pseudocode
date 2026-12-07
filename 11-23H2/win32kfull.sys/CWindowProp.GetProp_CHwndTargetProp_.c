/*
 * XREFs of ??$GetProp@VCHwndTargetProp@@@CWindowProp@@SAHPEBUtagWND@@PEAPEAVCHwndTargetProp@@@Z
 * Callers:
 *     ?_AttachWindowCompositionTarget@@YAJPEAUtagWND@@KPEAUCompositionObject@@@Z
 *     ?_DetachWindowCompositionTarget@@YAHPEAUtagWND@@K@Z
 *     ?ReNotifyDwm@CHwndTargetProp@@SAXPEAUtagWND@@@Z
 *     ?WindowHasCompositionTarget@@YAHPEAUtagWND@@K@Z
 * Callees:
 *     _GetProp
 */

_BOOL8 __fastcall CWindowProp::GetProp<CHwndTargetProp>(__int64 a1, __int64 *a2)
{
  __int64 Prop; // rax

  Prop = GetProp(a1, CHwndTargetProp::s_atom, 1u);
  *a2 = Prop;
  return Prop != 0;
}
