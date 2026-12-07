/*
 * XREFs of ?Release@CSummaryPage@@UEAAKXZ
 * Callers:
 *     ?Release@CSummaryPage@@W7EAAKXZ
 *     ?Release@CSummaryPage@@WBA@EAAKXZ
 *     ?Release@CSummaryPage@@WBI@EAAKXZ
 *     ?s_PageCallback@CSummaryPage@@CAIPEAUHWND__@@IPEAU_PROPSHEETPAGEW@@@Z
 *     CDocPropShExt_CreateInstance
 *     ShowRemovePropertiesDialogEx
 * Callees:
 *     ??_GCSummaryPage@@EEAAPEAXI@Z
 */

__int64 __fastcall CSummaryPage::Release(CSummaryPage *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v1 && this )
  {
    CSummaryPage::`scalar deleting destructor'(this, 1);
  }
  return v1;
}
