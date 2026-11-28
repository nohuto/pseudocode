/*
 * XREFs of ??1?$CDPA@UIFilterCondition@@V?$CTContainer_PolicyUnOwned@UIFilterCondition@@@@@@QEAA@XZ @ 0x1801F2B30
 * Callers:
 *     _CFilterControl::_GetFilterForCheckedItems_::_1_::dtor$0 @ 0x180248ADF (_CFilterControl--_GetFilterForCheckedItems_--_1_--dtor$0.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x180075050 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180075118 (DPA_Destroy.c)
 */

BOOL __fastcall CDPA<IFilterCondition,CTContainer_PolicyUnOwned<IFilterCondition>>::~CDPA<IFilterCondition,CTContainer_PolicyUnOwned<IFilterCondition>>(
        struct _DPA **a1)
{
  struct _DPA *v2; // rcx
  BOOL result; // eax

  v2 = *a1;
  if ( v2 )
  {
    DPA_DestroyCallback(
      v2,
      (PFNDAENUMCALLBACK)CDPA_Base<IFilterCondition,CTContainer_PolicyUnOwned<IFilterCondition>>::_StandardDestroyCB,
      0LL);
    *a1 = 0LL;
    result = DPA_Destroy(0LL);
    *a1 = 0LL;
  }
  return result;
}
