/*
 * XREFs of HalpDpInitSystem
 * Callers:
 *     <none>
 * Callees:
 *     HalpDpInitDiscard
 *     HalpInterruptModel
 */

__int64 __fastcall HalpDpInitSystem(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // edx
  __int64 v5; // r8

  if ( (unsigned int)HalpInterruptModel(a1, (unsigned int)a1, a3, a4) == 1 )
  {
    if ( v4 == 7 )
    {
      HalpDpInitDiscard(v5);
    }
    else if ( v4 == 17 )
    {
      off_140C01A88[0] = (__int64 (__fastcall *)())HalpDpReplaceBegin;
      off_140C01A90[0] = HalpDpReplaceTarget;
      off_140C01A98[0] = HalpDpReplaceControl;
      off_140C01AA0[0] = (__int64 (__fastcall *)())HalpDpReplaceEnd;
      off_140C01AE8[0] = HalpInterruptMaskLevelTriggeredLines;
      off_140C01AF8[0] = HalpDpGetInterruptReplayState;
      off_140C01B00[0] = HalpDpReplayInterrupts;
      off_140C01AF0[0] = HalpInterruptUnmaskLevelTriggeredLines;
    }
  }
  return 0LL;
}
