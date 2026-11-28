/*
 * XREFs of ??_G?$CElementWithProxy@VHWNDElement@DirectUI@@@@UEAAPEAXI@Z @ 0x180586330
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1?$CElementWithProxy@VHWNDElement@DirectUI@@@@UEAA@XZ @ 0x18058602C (--1-$CElementWithProxy@VHWNDElement@DirectUI@@@@UEAA@XZ.c)
 */

CSafeElementProxy **__fastcall CElementWithProxy<DirectUI::HWNDElement>::`scalar deleting destructor'(
        CSafeElementProxy **a1,
        char a2)
{
  CElementWithProxy<DirectUI::HWNDElement>::~CElementWithProxy<DirectUI::HWNDElement>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
