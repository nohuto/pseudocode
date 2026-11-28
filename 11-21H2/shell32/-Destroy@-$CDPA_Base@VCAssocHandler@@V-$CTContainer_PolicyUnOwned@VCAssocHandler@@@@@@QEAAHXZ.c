/*
 * XREFs of ?Destroy@?$CDPA_Base@VCAssocHandler@@V?$CTContainer_PolicyUnOwned@VCAssocHandler@@@@@@QEAAHXZ @ 0x1802E87A4
 * Callers:
 *     ??1?$CDPA@VCAssocHandler@@V?$CTContainer_PolicyUnOwned@VCAssocHandler@@@@@@QEAA@XZ @ 0x1802E7810 (--1-$CDPA@VCAssocHandler@@V-$CTContainer_PolicyUnOwned@VCAssocHandler@@@@@@QEAA@XZ.c)
 *     ??1CEnumHandlers@@AEAA@XZ @ 0x1802E7A54 (--1CEnumHandlers@@AEAA@XZ.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x180075050 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180075118 (DPA_Destroy.c)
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
