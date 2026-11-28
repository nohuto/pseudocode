/*
 * XREFs of ?Release@CCommonPlaceFolder@@UEAAKXZ @ 0x180060690
 * Callers:
 *     ?Release@CResultsFolder@@WCA@EAAKXZ @ 0x180172670 (-Release@CResultsFolder@@WCA@EAAKXZ.c)
 *     ?Release@CCommonPlaceFolder@@WCI@EAAKXZ @ 0x180172690 (-Release@CCommonPlaceFolder@@WCI@EAAKXZ.c)
 *     ?Release@CResultsFolder@@WDA@EAAKXZ @ 0x1801726B0 (-Release@CResultsFolder@@WDA@EAAKXZ.c)
 *     ?Release@CCommonPlaceFolder@@WDI@EAAKXZ @ 0x1801726D0 (-Release@CCommonPlaceFolder@@WDI@EAAKXZ.c)
 *     ?Release@CResultsFolder@@WEA@EAAKXZ @ 0x1801726F0 (-Release@CResultsFolder@@WEA@EAAKXZ.c)
 *     ?Release@CCommonPlaceFolder@@WEI@EAAKXZ @ 0x180172710 (-Release@CCommonPlaceFolder@@WEI@EAAKXZ.c)
 *     ?Release@CResultsFolder@@WFA@EAAKXZ @ 0x180172730 (-Release@CResultsFolder@@WFA@EAAKXZ.c)
 *     ?Release@CCommonPlaceFolder@@WFI@EAAKXZ @ 0x180172750 (-Release@CCommonPlaceFolder@@WFI@EAAKXZ.c)
 *     ?Release@CControlPanelFolder@@WGA@EAAKXZ @ 0x180172770 (-Release@CControlPanelFolder@@WGA@EAAKXZ.c)
 *     ?Release@CCommonPlaceFolder@@WGI@EAAKXZ @ 0x180172790 (-Release@CCommonPlaceFolder@@WGI@EAAKXZ.c)
 *     ?Release@CPublishedItemsFolder@@WHA@EAAKXZ @ 0x1801727B0 (-Release@CPublishedItemsFolder@@WHA@EAAKXZ.c)
 *     ?Release@CPublishedItemsFolder@@WIA@EAAKXZ @ 0x1801727D0 (-Release@CPublishedItemsFolder@@WIA@EAAKXZ.c)
 *     ?Release@CPublishedItemsFolder@@WHI@EAAKXZ @ 0x1801749F0 (-Release@CPublishedItemsFolder@@WHI@EAAKXZ.c)
 *     ?Release@CPublishedItemsFolder@@WII@EAAKXZ @ 0x180174A10 (-Release@CPublishedItemsFolder@@WII@EAAKXZ.c)
 *     ?Release@CPublishedItemsFolder@@WJA@EAAKXZ @ 0x180174A30 (-Release@CPublishedItemsFolder@@WJA@EAAKXZ.c)
 *     ?Release@CPublishedItemsFolder@@WJI@EAAKXZ @ 0x180174A50 (-Release@CPublishedItemsFolder@@WJI@EAAKXZ.c)
 *     ?Release@CPublishedItemsFolder@@WKA@EAAKXZ @ 0x180174A70 (-Release@CPublishedItemsFolder@@WKA@EAAKXZ.c)
 *     ?Release@CPublishedItemsFolder@@WLA@EAAKXZ @ 0x180174A90 (-Release@CPublishedItemsFolder@@WLA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CCommonPlaceFolder::Release(CCommonPlaceFolder *this)
{
  return (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 16LL))(*((_QWORD *)this + 3));
}
