/*
 * XREFs of ?ULongLongSub@@YAJ_K0PEA_K@Z @ 0x1801CA860
 * Callers:
 *     ?_IsValidAddress@CTTFProps@@AEAAHPEAEK@Z @ 0x1804CC140 (-_IsValidAddress@CTTFProps@@AEAAHPEAEK@Z.c)
 *     ?_GetNextTimerDuration@CSlideshowWorker@@AEAAKXZ @ 0x180699804 (-_GetNextTimerDuration@CSlideshowWorker@@AEAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ULongLongSub(unsigned __int64 a1, unsigned __int64 a2, unsigned __int64 *a3)
{
  unsigned __int64 v3; // r9

  if ( a1 < a2 )
    v3 = -1LL;
  else
    v3 = a1 - a2;
  *a3 = v3;
  return a1 < a2 ? 0x80070216 : 0;
}
