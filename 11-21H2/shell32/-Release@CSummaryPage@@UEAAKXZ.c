/*
 * XREFs of ?Release@CSummaryPage@@UEAAKXZ @ 0x1803A4CE0
 * Callers:
 *     ?Release@CSummaryPage@@W7EAAKXZ @ 0x18013F380 (-Release@CSummaryPage@@W7EAAKXZ.c)
 *     ?Release@CSummaryPage@@WBA@EAAKXZ @ 0x18013F3A0 (-Release@CSummaryPage@@WBA@EAAKXZ.c)
 *     ?Release@CSummaryPage@@WBI@EAAKXZ @ 0x18013F3C0 (-Release@CSummaryPage@@WBI@EAAKXZ.c)
 *     ?s_PageCallback@CSummaryPage@@CAIPEAUHWND__@@IPEAU_PROPSHEETPAGEW@@@Z @ 0x1803A7110 (-s_PageCallback@CSummaryPage@@CAIPEAUHWND__@@IPEAU_PROPSHEETPAGEW@@@Z.c)
 *     CDocPropShExt_CreateInstance @ 0x1803A7200 (CDocPropShExt_CreateInstance.c)
 *     ShowRemovePropertiesDialogEx @ 0x1803A732C (ShowRemovePropertiesDialogEx.c)
 * Callees:
 *     ??_GCSummaryPage@@EEAAPEAXI@Z @ 0x1803A3CAC (--_GCSummaryPage@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CSummaryPage::Release(CSummaryPage *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v1 && this )
    CSummaryPage::`scalar deleting destructor'(this, 1);
  return v1;
}
