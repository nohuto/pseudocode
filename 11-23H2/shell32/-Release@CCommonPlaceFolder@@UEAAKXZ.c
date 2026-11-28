/*
 * XREFs of ?Release@CCommonPlaceFolder@@UEAAKXZ @ 0x180061960
 * Callers:
 *     ?Release@CResultsFolder@@WCA@EAAKXZ @ 0x180172BC0 (-Release@CResultsFolder@@WCA@EAAKXZ.c)
 *     ?Release@CCommonPlaceFolder@@WCI@EAAKXZ @ 0x180172BE0 (-Release@CCommonPlaceFolder@@WCI@EAAKXZ.c)
 *     ?Release@CResultsFolder@@WDA@EAAKXZ @ 0x180172C00 (-Release@CResultsFolder@@WDA@EAAKXZ.c)
 *     ?Release@CCommonPlaceFolder@@WDI@EAAKXZ @ 0x180172C20 (-Release@CCommonPlaceFolder@@WDI@EAAKXZ.c)
 *     ?Release@CResultsFolder@@WEA@EAAKXZ @ 0x180172C40 (-Release@CResultsFolder@@WEA@EAAKXZ.c)
 *     ?Release@CCommonPlaceFolder@@WEI@EAAKXZ @ 0x180172C60 (-Release@CCommonPlaceFolder@@WEI@EAAKXZ.c)
 *     ?Release@CResultsFolder@@WFA@EAAKXZ @ 0x180172C80 (-Release@CResultsFolder@@WFA@EAAKXZ.c)
 *     ?Release@CCommonPlaceFolder@@WFI@EAAKXZ @ 0x180172CA0 (-Release@CCommonPlaceFolder@@WFI@EAAKXZ.c)
 *     ?Release@CControlPanelFolder@@WGA@EAAKXZ @ 0x180172CC0 (-Release@CControlPanelFolder@@WGA@EAAKXZ.c)
 *     ?Release@CCommonPlaceFolder@@WGI@EAAKXZ @ 0x180172CE0 (-Release@CCommonPlaceFolder@@WGI@EAAKXZ.c)
 *     ?Release@CPublishedItemsFolder@@WHA@EAAKXZ @ 0x180172D00 (-Release@CPublishedItemsFolder@@WHA@EAAKXZ.c)
 *     ?Release@CPublishedItemsFolder@@WIA@EAAKXZ @ 0x180172D20 (-Release@CPublishedItemsFolder@@WIA@EAAKXZ.c)
 *     ?Release@CPublishedItemsFolder@@WHI@EAAKXZ @ 0x180174F40 (-Release@CPublishedItemsFolder@@WHI@EAAKXZ.c)
 *     ?Release@CPublishedItemsFolder@@WII@EAAKXZ @ 0x180174F60 (-Release@CPublishedItemsFolder@@WII@EAAKXZ.c)
 *     ?Release@CPublishedItemsFolder@@WJA@EAAKXZ @ 0x180174F80 (-Release@CPublishedItemsFolder@@WJA@EAAKXZ.c)
 *     ?Release@CPublishedItemsFolder@@WJI@EAAKXZ @ 0x180174FA0 (-Release@CPublishedItemsFolder@@WJI@EAAKXZ.c)
 *     ?Release@CPublishedItemsFolder@@WKA@EAAKXZ @ 0x180174FC0 (-Release@CPublishedItemsFolder@@WKA@EAAKXZ.c)
 *     ?Release@CPublishedItemsFolder@@WLA@EAAKXZ @ 0x180174FE0 (-Release@CPublishedItemsFolder@@WLA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CCommonPlaceFolder::Release(CCommonPlaceFolder *this)
{
  return (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 16LL))(*((_QWORD *)this + 3));
}
