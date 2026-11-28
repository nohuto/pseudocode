/*
 * XREFs of ??1?$CDPA@GV?$CTContainer_PolicyUnOwned@G@@@@QEAA@XZ @ 0x1802D7278
 * Callers:
 *     _SHDisplayNameFromScopeAndSubQueries_::_1_::dtor$0 @ 0x1802E81BE (_SHDisplayNameFromScopeAndSubQueries_--_1_--dtor$0.c)
 * Callees:
 *     DPA_Destroy @ 0x18008335C (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x1800833EC (DPA_DestroyCallback.c)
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
