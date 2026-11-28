/*
 * XREFs of ?Destroy@?$CDPA_Base@VCAssocHandler@@V?$CTContainer_PolicyUnOwned@VCAssocHandler@@@@@@QEAAHXZ @ 0x18033B140
 * Callers:
 *     ??1CEnumHandlers@@AEAA@XZ @ 0x18033A458 (--1CEnumHandlers@@AEAA@XZ.c)
 * Callees:
 *     DPA_Destroy @ 0x18008335C (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x1800833EC (DPA_DestroyCallback.c)
 */

BOOL __fastcall CDPA_Base<CAssocHandler,CTContainer_PolicyUnOwned<CAssocHandler>>::Destroy(struct _DPA **a1)
{
  BOOL result; // eax
  struct _DPA *v3; // rcx

  result = 1;
  v3 = *a1;
  if ( v3 )
  {
    DPA_DestroyCallback(
      v3,
      (PFNDAENUMCALLBACK)CDPA_Base<CAssocHandler,CTContainer_PolicyUnOwned<CAssocHandler>>::_StandardDestroyCB,
      0LL);
    *a1 = 0LL;
    result = DPA_Destroy(0LL);
    *a1 = 0LL;
  }
  return result;
}
