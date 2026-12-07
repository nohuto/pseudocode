/*
 * XREFs of GetPrimaryMonitorRect
 * Callers:
 *     _GetClientRect
 *     xxxSoundSentry
 * Callees:
 *     GetMonitorRect
 */

__m128i *__fastcall GetPrimaryMonitorRect(__m128i *a1)
{
  __int64 DispInfo; // rax

  DispInfo = GetDispInfo();
  GetMonitorRect(a1, *(_QWORD *)(DispInfo + 96));
  return a1;
}
