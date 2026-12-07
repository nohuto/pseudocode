/*
 * XREFs of ?QueryInterface@CCDBurnFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?CreateViewObject@CCDBurnFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CCDBurnFolder@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CCDBurnFolder@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CCDBurnFolder@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CCDBurnFolder@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CCDBurnFolder@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CCDBurnFolder@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CCDBurnFolder@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CCDBurnFolder@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CCDBurnFolder@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CCDBurnFolder@@WKI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CCDBurnFolder@@WLA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CCDBurnFolder@@WLI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     CCDBurnFolder_CreateInstance
 * Callees:
 *     ?QueryInterface@CMergedFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CCDBurnFolder::QueryInterface(CCDBurnFolder *this, struct _GUID *a2, void **a3)
{
  HRESULT result; // eax

  result = QISearch(this, &stru_18070B670, a2, a3);
  if ( result == -2147467262 )
  {
    return CMergedFolder::QueryInterface(this, a2, a3);
  }
  return result;
}
