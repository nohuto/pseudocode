/*
 * XREFs of ?Destroy@?$CDPA_Base@VElement@DirectUI@@V?$CTContainer_PolicyUnOwned@VElement@DirectUI@@@@@@QEAAHXZ @ 0x1800362A8
 * Callers:
 *     ??1CProgressDialogUI@@UEAA@XZ @ 0x1800361D4 (--1CProgressDialogUI@@UEAA@XZ.c)
 * Callees:
 *     DPA_Destroy @ 0x180088F5C (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x180088FEC (DPA_DestroyCallback.c)
 */

BOOL __fastcall CDPA_Base<DirectUI::Element,CTContainer_PolicyUnOwned<DirectUI::Element>>::Destroy(struct _DPA **a1)
{
  BOOL result; // eax
  struct _DPA *v3; // rcx

  result = 1;
  v3 = *a1;
  if ( v3 )
  {
    DPA_DestroyCallback(
      v3,
      CDPA_Base<DirectUI::Element,CTContainer_PolicyUnOwned<DirectUI::Element>>::_StandardDestroyCB,
      0LL);
    *a1 = 0LL;
    result = DPA_Destroy(0LL);
    *a1 = 0LL;
  }
  return result;
}
