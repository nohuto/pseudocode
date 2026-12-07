/*
 * XREFs of _CWindowList::SwitchDesktop_::_1_::catch$17
 * Callers:
 *     <none>
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CWindowList::SwitchDesktop_::_1_::catch_17(__int64 a1, __int64 a2)
{
  *(_DWORD *)(a2 + 48) = -2147467259;
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, -2147467259, 0x1CC8u);
  return 0LL;
}
