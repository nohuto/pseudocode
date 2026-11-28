/*
 * XREFs of ??1?$CDPA_Base@UICondition@@V?$CTContainer_PolicyRelease@UICondition@@@@@@QEAA@XZ @ 0x1802F8AE4
 * Callers:
 *     ??1CConditionEvaluator@@UEAA@XZ @ 0x1802F9130 (--1CConditionEvaluator@@UEAA@XZ.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x18005ACB0 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x18005B080 (DPA_Destroy.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x1803F61F4 (-IsProcessShutdownInProgress@@YA_NXZ.c)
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
