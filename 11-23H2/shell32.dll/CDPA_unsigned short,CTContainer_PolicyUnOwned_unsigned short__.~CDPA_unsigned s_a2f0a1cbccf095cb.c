/*
 * XREFs of ??1?$CDPA@GV?$CTContainer_PolicyUnOwned@G@@@@QEAA@XZ
 * Callers:
 *     _SHDisplayNameFromScopeAndSubQueries_::_1_::dtor$0
 * Callees:
 *     DPA_Destroy
 *     DPA_DestroyCallback
 */

BOOL __fastcall CDPA<unsigned short,CTContainer_PolicyUnOwned<unsigned short>>::~CDPA<unsigned short,CTContainer_PolicyUnOwned<unsigned short>>(
        struct _DPA **a1)
{
  struct _DPA *v2; // rcx
  BOOL result; // eax

  v2 = *a1;
  if ( v2 )
  {
    DPA_DestroyCallback(
      v2,
      (PFNDAENUMCALLBACK)CDPA_Base<unsigned short,CTContainer_PolicyUnOwned<unsigned short>>::_StandardDestroyCB,
      0LL);
    *a1 = 0LL;
    result = DPA_Destroy(0LL);
    *a1 = 0LL;
  }
  return result;
}
