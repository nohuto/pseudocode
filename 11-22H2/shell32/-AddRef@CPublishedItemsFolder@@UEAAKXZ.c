/*
 * XREFs of ?AddRef@CPublishedItemsFolder@@UEAAKXZ @ 0x1800D3830
 * Callers:
 *     ?AddRef@CAppSuggestedLocationsFolder@@WCA@EAAKXZ @ 0x180172370 (-AddRef@CAppSuggestedLocationsFolder@@WCA@EAAKXZ.c)
 *     ?AddRef@CAppSuggestedLocationsFolder@@WCI@EAAKXZ @ 0x180172390 (-AddRef@CAppSuggestedLocationsFolder@@WCI@EAAKXZ.c)
 *     ?AddRef@CPublishedItemsFolder@@WDA@EAAKXZ @ 0x1801723B0 (-AddRef@CPublishedItemsFolder@@WDA@EAAKXZ.c)
 *     ?AddRef@CAppSuggestedLocationsFolder@@WDI@EAAKXZ @ 0x1801723D0 (-AddRef@CAppSuggestedLocationsFolder@@WDI@EAAKXZ.c)
 *     ?AddRef@CPublishedItemsFolder@@WEA@EAAKXZ @ 0x1801723F0 (-AddRef@CPublishedItemsFolder@@WEA@EAAKXZ.c)
 *     ?AddRef@CCommonPlaceFolder@@WEI@EAAKXZ @ 0x180172410 (-AddRef@CCommonPlaceFolder@@WEI@EAAKXZ.c)
 *     ?AddRef@CPublishedItemsFolder@@WFA@EAAKXZ @ 0x180172430 (-AddRef@CPublishedItemsFolder@@WFA@EAAKXZ.c)
 *     ?AddRef@CResultsFolder@@WFI@EAAKXZ @ 0x180172450 (-AddRef@CResultsFolder@@WFI@EAAKXZ.c)
 *     ?AddRef@CPublishedItemsFolder@@WGA@EAAKXZ @ 0x180172470 (-AddRef@CPublishedItemsFolder@@WGA@EAAKXZ.c)
 *     ?AddRef@CCommonPlaceFolder@@WGI@EAAKXZ @ 0x180172490 (-AddRef@CCommonPlaceFolder@@WGI@EAAKXZ.c)
 *     ?AddRef@CPublishedItemsFolder@@WHA@EAAKXZ @ 0x1801724B0 (-AddRef@CPublishedItemsFolder@@WHA@EAAKXZ.c)
 *     ?AddRef@CPublishedItemsFolder@@WIA@EAAKXZ @ 0x1801724D0 (-AddRef@CPublishedItemsFolder@@WIA@EAAKXZ.c)
 *     ?AddRef@CPublishedItemsFolder@@WHI@EAAKXZ @ 0x180174830 (-AddRef@CPublishedItemsFolder@@WHI@EAAKXZ.c)
 *     ?AddRef@CPublishedItemsFolder@@WII@EAAKXZ @ 0x180174850 (-AddRef@CPublishedItemsFolder@@WII@EAAKXZ.c)
 *     ?AddRef@CPublishedItemsFolder@@WJA@EAAKXZ @ 0x180174870 (-AddRef@CPublishedItemsFolder@@WJA@EAAKXZ.c)
 *     ?AddRef@CPublishedItemsFolder@@WJI@EAAKXZ @ 0x180174890 (-AddRef@CPublishedItemsFolder@@WJI@EAAKXZ.c)
 *     ?AddRef@CPublishedItemsFolder@@WKA@EAAKXZ @ 0x1801748B0 (-AddRef@CPublishedItemsFolder@@WKA@EAAKXZ.c)
 *     ?AddRef@CPublishedItemsFolder@@WLA@EAAKXZ @ 0x1801748D0 (-AddRef@CPublishedItemsFolder@@WLA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CPublishedItemsFolder::AddRef(CPublishedItemsFolder *this)
{
  return (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 8LL))(*((_QWORD *)this + 3));
}
