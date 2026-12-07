/*
 * XREFs of ??_GCSummaryPage@@EEAAPEAXI@Z
 * Callers:
 *     ??_ECSummaryPage@@GBI@EAAPEAXI@Z
 *     ?Release@CSummaryPage@@UEAAKXZ
 * Callees:
 *     ??1CSummaryPage@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CSummaryPage *__fastcall CSummaryPage::`scalar deleting destructor'(CSummaryPage *this, char a2)
{
  CSummaryPage::~CSummaryPage(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
