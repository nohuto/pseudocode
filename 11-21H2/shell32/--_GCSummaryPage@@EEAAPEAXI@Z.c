/*
 * XREFs of ??_GCSummaryPage@@EEAAPEAXI@Z @ 0x1803A3CAC
 * Callers:
 *     ??_ECSummaryPage@@GBI@EAAPEAXI@Z @ 0x18013F2C0 (--_ECSummaryPage@@GBI@EAAPEAXI@Z.c)
 *     ?Release@CSummaryPage@@UEAAKXZ @ 0x1803A4CE0 (-Release@CSummaryPage@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CSummaryPage@@EEAA@XZ @ 0x1803A3BC0 (--1CSummaryPage@@EEAA@XZ.c)
 */

CSummaryPage *__fastcall CSummaryPage::`scalar deleting destructor'(CSummaryPage *this, char a2)
{
  CSummaryPage::~CSummaryPage(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
