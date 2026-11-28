/*
 * XREFs of ??1?$CDPA@VCRecycleBinData@@V?$CTContainer_PolicyUnOwned@VCRecycleBinData@@@@@@QEAA@XZ @ 0x18059A4EC
 * Callers:
 *     _CLocalRecycleBinPropDlg::CLocalRecycleBinPropDlg_::_1_::dtor$1 @ 0x18059A3C8 (_CLocalRecycleBinPropDlg--CLocalRecycleBinPropDlg_--_1_--dtor$1.c)
 * Callees:
 *     DPA_Destroy @ 0x18008335C (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x1800833EC (DPA_DestroyCallback.c)
 */

BOOL __fastcall CDPA<CRecycleBinData,CTContainer_PolicyUnOwned<CRecycleBinData>>::~CDPA<CRecycleBinData,CTContainer_PolicyUnOwned<CRecycleBinData>>(
        struct _DPA **a1)
{
  struct _DPA *v2; // rcx
  BOOL result; // eax

  v2 = *a1;
  if ( v2 )
  {
    DPA_DestroyCallback(
      v2,
      (PFNDAENUMCALLBACK)CDPA_Base<CRecycleBinData,CTContainer_PolicyUnOwned<CRecycleBinData>>::_StandardDestroyCB,
      0LL);
    *a1 = 0LL;
    result = DPA_Destroy(0LL);
    *a1 = 0LL;
  }
  return result;
}
