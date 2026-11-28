/*
 * XREFs of ?Release@CListViewHost@@UEAAKXZ @ 0x1800CA7E0
 * Callers:
 *     CListViewHost_CreateInstance @ 0x1800CA460 (CListViewHost_CreateInstance.c)
 *     ?Release@CListViewHost@@WBA@EAAKXZ @ 0x18017D630 (-Release@CListViewHost@@WBA@EAAKXZ.c)
 *     ?Release@CListViewHost@@WBI@EAAKXZ @ 0x18017D650 (-Release@CListViewHost@@WBI@EAAKXZ.c)
 *     ?Release@CListViewHost@@WCA@EAAKXZ @ 0x18017D670 (-Release@CListViewHost@@WCA@EAAKXZ.c)
 *     ?Release@CListViewHost@@WCI@EAAKXZ @ 0x18017D690 (-Release@CListViewHost@@WCI@EAAKXZ.c)
 *     ?Release@CListViewHost@@WDA@EAAKXZ @ 0x18017D6B0 (-Release@CListViewHost@@WDA@EAAKXZ.c)
 *     ?Release@CListViewHost@@WDI@EAAKXZ @ 0x18017D6D0 (-Release@CListViewHost@@WDI@EAAKXZ.c)
 *     ?Release@CListViewHost@@WEA@EAAKXZ @ 0x18017D6F0 (-Release@CListViewHost@@WEA@EAAKXZ.c)
 *     ?Release@CListViewHost@@WEI@EAAKXZ @ 0x18017D710 (-Release@CListViewHost@@WEI@EAAKXZ.c)
 *     ?Release@CListViewHost@@WFA@EAAKXZ @ 0x18017D730 (-Release@CListViewHost@@WFA@EAAKXZ.c)
 *     ?Release@CListViewHost@@WFI@EAAKXZ @ 0x18017D750 (-Release@CListViewHost@@WFI@EAAKXZ.c)
 *     ?Release@CListViewHost@@WGA@EAAKXZ @ 0x18017D770 (-Release@CListViewHost@@WGA@EAAKXZ.c)
 *     ?Release@CListViewHost@@WGI@EAAKXZ @ 0x18017D790 (-Release@CListViewHost@@WGI@EAAKXZ.c)
 *     ?Release@CListViewHost@@WHA@EAAKXZ @ 0x18017D7B0 (-Release@CListViewHost@@WHA@EAAKXZ.c)
 *     ?Release@CListViewHost@@WHI@EAAKXZ @ 0x18017D7D0 (-Release@CListViewHost@@WHI@EAAKXZ.c)
 *     ?Release@CListViewHost@@WIA@EAAKXZ @ 0x18017D7F0 (-Release@CListViewHost@@WIA@EAAKXZ.c)
 *     ?Release@CListViewHost@@WII@EAAKXZ @ 0x18017D810 (-Release@CListViewHost@@WII@EAAKXZ.c)
 *     ??1CViewGroup@@AEAA@XZ @ 0x18055EB34 (--1CViewGroup@@AEAA@XZ.c)
 * Callees:
 *     ??_ECListViewHost@@EEAAPEAXI@Z @ 0x18055EE10 (--_ECListViewHost@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CListViewHost::Release(CListViewHost *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 36);
  if ( !v1 && this )
    CListViewHost::`vector deleting destructor'(this, 1u);
  return v1;
}
