/*
 * XREFs of ?Destroy@?$CDPA_Base@VCRichPreviewThreadData@@V?$CTContainer_PolicyUnOwned@VCRichPreviewThreadData@@@@@@QEAAHXZ @ 0x18005C67C
 * Callers:
 *     ??1CPreviewHost@@AEAA@XZ @ 0x18005C5E4 (--1CPreviewHost@@AEAA@XZ.c)
 * Callees:
 *     DPA_Destroy @ 0x18008335C (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x1800833EC (DPA_DestroyCallback.c)
 */

BOOL __fastcall CDPA_Base<CRichPreviewThreadData,CTContainer_PolicyUnOwned<CRichPreviewThreadData>>::Destroy(
        struct _DPA **a1)
{
  BOOL result; // eax
  struct _DPA *v3; // rcx

  result = 1;
  v3 = *a1;
  if ( v3 )
  {
    DPA_DestroyCallback(
      v3,
      CDPA_Base<CRichPreviewThreadData,CTContainer_PolicyUnOwned<CRichPreviewThreadData>>::_StandardDestroyCB,
      0LL);
    *a1 = 0LL;
    result = DPA_Destroy(0LL);
    *a1 = 0LL;
  }
  return result;
}
