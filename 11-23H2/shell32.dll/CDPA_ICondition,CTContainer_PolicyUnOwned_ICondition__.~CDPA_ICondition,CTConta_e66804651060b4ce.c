/*
 * XREFs of ??1?$CDPA@UICondition@@V?$CTContainer_PolicyUnOwned@UICondition@@@@@@QEAA@XZ
 * Callers:
 *     _CBaseCategorizer::CreateUnspecifiedFilter_::_1_::dtor$0
 *     _CDefView::_BuildConditionForCollection_::_1_::dtor$0
 * Callees:
 *     DPA_Destroy
 *     DPA_DestroyCallback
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
