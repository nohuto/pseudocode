/*
 * XREFs of ?QueryInterface@CCDBurnFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803CD100
 * Callers:
 *     ?QueryInterface@CCDBurnFolder@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18013FF60 (-QueryInterface@CCDBurnFolder@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCDBurnFolder@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18013FF80 (-QueryInterface@CCDBurnFolder@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCDBurnFolder@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18013FFA0 (-QueryInterface@CCDBurnFolder@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCDBurnFolder@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18013FFC0 (-QueryInterface@CCDBurnFolder@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCDBurnFolder@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18013FFE0 (-QueryInterface@CCDBurnFolder@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCDBurnFolder@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180140000 (-QueryInterface@CCDBurnFolder@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCDBurnFolder@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180140020 (-QueryInterface@CCDBurnFolder@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCDBurnFolder@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180140040 (-QueryInterface@CCDBurnFolder@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCDBurnFolder@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180140060 (-QueryInterface@CCDBurnFolder@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCDBurnFolder@@WKI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180140080 (-QueryInterface@CCDBurnFolder@@WKI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCDBurnFolder@@WLA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801400A0 (-QueryInterface@CCDBurnFolder@@WLA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCDBurnFolder@@WLI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801400C0 (-QueryInterface@CCDBurnFolder@@WLI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     CCDBurnFolder_CreateInstance @ 0x18016E060 (CCDBurnFolder_CreateInstance.c)
 *     ?CreateViewObject@CCDBurnFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1803CC570 (-CreateViewObject@CCDBurnFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?QueryInterface@CMergedFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016EED0 (-QueryInterface@CMergedFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

HRESULT __fastcall CCDBurnFolder::QueryInterface(CCDBurnFolder *this, const struct _GUID *a2, void **a3)
{
  HRESULT result; // eax

  result = QISearch(this, &stru_180657C90, a2, a3);
  if ( result == -2147467262 )
    return CMergedFolder::QueryInterface(this, a2, a3);
  return result;
}
