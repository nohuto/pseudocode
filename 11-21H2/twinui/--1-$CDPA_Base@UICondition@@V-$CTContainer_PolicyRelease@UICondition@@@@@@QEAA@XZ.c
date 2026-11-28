/*
 * XREFs of ??1?$CDPA_Base@UICondition@@V?$CTContainer_PolicyRelease@UICondition@@@@@@QEAA@XZ @ 0x1803022B8
 * Callers:
 *     ??1CConditionEvaluator@@UEAA@XZ @ 0x1803028C0 (--1CConditionEvaluator@@UEAA@XZ.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x1800151E0 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180015210 (DPA_Destroy.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x1803F36C4 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 */

void __fastcall CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition>>::~CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition>>(
        HDPA *a1)
{
  if ( *a1 && !IsProcessShutdownInProgress() )
  {
    if ( *a1 )
    {
      g_pfn_DPA_DestroyCallback(
        *a1,
        CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition>>::_StandardDestroyCB,
        0LL);
      *a1 = 0LL;
      DPA_Destroy(0LL);
      *a1 = 0LL;
    }
  }
}
