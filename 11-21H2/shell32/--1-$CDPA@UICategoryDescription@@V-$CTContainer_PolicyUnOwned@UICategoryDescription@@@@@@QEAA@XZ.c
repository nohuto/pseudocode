/*
 * XREFs of ??1?$CDPA@UICategoryDescription@@V?$CTContainer_PolicyUnOwned@UICategoryDescription@@@@@@QEAA@XZ @ 0x180288D74
 * Callers:
 *     _CBaseCategorizer::GetCategories_::_1_::dtor$0 @ 0x18028A6F7 (_CBaseCategorizer--GetCategories_--_1_--dtor$0.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x180075050 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180075118 (DPA_Destroy.c)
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
