/*
 * XREFs of ??1?$CDPA@UICondition@@V?$CTContainer_PolicyUnOwned@UICondition@@@@@@QEAA@XZ @ 0x1802D7AE0
 * Callers:
 *     _CDefView::_BuildConditionForCollection_::_1_::dtor$0 @ 0x1801851D8 (_CDefView--_BuildConditionForCollection_--_1_--dtor$0.c)
 *     _CBaseCategorizer::CreateUnspecifiedFilter_::_1_::dtor$0 @ 0x1802D8D9E (_CBaseCategorizer--CreateUnspecifiedFilter_--_1_--dtor$0.c)
 * Callees:
 *     DPA_Destroy @ 0x180088F5C (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x180088FEC (DPA_DestroyCallback.c)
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
