/*
 * XREFs of ??1?$CDPA@UICondition@@V?$CTContainer_PolicyUnOwned@UICondition@@@@@@QEAA@XZ @ 0x18021F870
 * Callers:
 *     _CDefView::_BuildConditionForCollection_::_1_::dtor$0 @ 0x180152961 (_CDefView--_BuildConditionForCollection_--_1_--dtor$0.c)
 *     _CBaseCategorizer::CreateUnspecifiedFilter_::_1_::dtor$0 @ 0x18028A043 (_CBaseCategorizer--CreateUnspecifiedFilter_--_1_--dtor$0.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x180075050 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180075118 (DPA_Destroy.c)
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
