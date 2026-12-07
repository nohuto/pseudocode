/*
 * XREFs of ?GetTooltipShowDelay@@YAIXZ
 * Callers:
 *     xxxTrackMouseMove
 * Callees:
 *     <none>
 */

__int64 __fastcall GetTooltipShowDelay(__int64 a1, __int64 a2, __int64 a3)
{
  return (unsigned int)(3 * *(_DWORD *)(SGDGetUserSessionState(a1, a2, a3) + 14368));
}
