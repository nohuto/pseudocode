/*
 * XREFs of ??1?$CDPA@UICondition@@V?$CTContainer_PolicyUnOwned@UICondition@@@@@@QEAA@XZ @ 0x1802D72F0
 * Callers:
 *     _CDefView::_BuildConditionForCollection_::_1_::dtor$0 @ 0x180187359 (_CDefView--_BuildConditionForCollection_--_1_--dtor$0.c)
 *     _CBaseCategorizer::CreateUnspecifiedFilter_::_1_::dtor$0 @ 0x1802D85AE (_CBaseCategorizer--CreateUnspecifiedFilter_--_1_--dtor$0.c)
 * Callees:
 *     DPA_Destroy @ 0x18008335C (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x1800833EC (DPA_DestroyCallback.c)
 */

BOOL __fastcall CDPA<ICondition,CTContainer_PolicyUnOwned<ICondition>>::~CDPA<ICondition,CTContainer_PolicyUnOwned<ICondition>>(
        struct _DPA **a1)
{
  struct _DPA *v2; // rcx
  BOOL result; // eax

  v2 = *a1;
  if ( v2 )
  {
    DPA_DestroyCallback(
      v2,
      (PFNDAENUMCALLBACK)CDPA_Base<ICondition,CTContainer_PolicyUnOwned<ICondition>>::_StandardDestroyCB,
      0LL);
    *a1 = 0LL;
    result = DPA_Destroy(0LL);
    *a1 = 0LL;
  }
  return result;
}
