/*
 * XREFs of ??1?$CDPA@UICategoryDescription@@V?$CTContainer_PolicyUnOwned@UICategoryDescription@@@@@@QEAA@XZ @ 0x1802D72B4
 * Callers:
 *     _CBaseCategorizer::GetCategories_::_1_::dtor$0 @ 0x1802D8C5B (_CBaseCategorizer--GetCategories_--_1_--dtor$0.c)
 * Callees:
 *     DPA_Destroy @ 0x18008335C (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x1800833EC (DPA_DestroyCallback.c)
 */

BOOL __fastcall CDPA<ICategoryDescription,CTContainer_PolicyUnOwned<ICategoryDescription>>::~CDPA<ICategoryDescription,CTContainer_PolicyUnOwned<ICategoryDescription>>(
        struct _DPA **a1)
{
  struct _DPA *v2; // rcx
  BOOL result; // eax

  v2 = *a1;
  if ( v2 )
  {
    DPA_DestroyCallback(
      v2,
      (PFNDAENUMCALLBACK)CDPA_Base<ICategoryDescription,CTContainer_PolicyUnOwned<ICategoryDescription>>::_StandardDestroyCB,
      0LL);
    *a1 = 0LL;
    result = DPA_Destroy(0LL);
    *a1 = 0LL;
  }
  return result;
}
