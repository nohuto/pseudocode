/*
 * XREFs of ?Destroy@?$CDPA_Base@VIdElement@@V?$CTContainer_PolicyUnOwned@VIdElement@@@@@@QEAAHXZ @ 0x180036D78
 * Callers:
 *     ??1CCommandModuleInner@@EEAA@XZ @ 0x180036C8C (--1CCommandModuleInner@@EEAA@XZ.c)
 * Callees:
 *     DPA_Destroy @ 0x18008335C (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x1800833EC (DPA_DestroyCallback.c)
 */

BOOL __fastcall CDPA_Base<IdElement,CTContainer_PolicyUnOwned<IdElement>>::Destroy(struct _DPA **a1)
{
  BOOL result; // eax
  struct _DPA *v3; // rcx

  result = 1;
  v3 = *a1;
  if ( v3 )
  {
    DPA_DestroyCallback(v3, CDPA_Base<IdElement,CTContainer_PolicyUnOwned<IdElement>>::_StandardDestroyCB, 0LL);
    *a1 = 0LL;
    result = DPA_Destroy(0LL);
    *a1 = 0LL;
  }
  return result;
}
