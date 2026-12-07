/*
 * XREFs of ?QueryInterface@CMVPEditControl@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CMVPEditControl@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CMVPEditControl@@WBEI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CMVPEditControl@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CMVPEditControl@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CMVPEditControl@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CMVPEditControl@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CMVPEditControl@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?QueryInterface@CPropertyControlBase@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CMVPEditControl::QueryInterface(CMVPEditControl *this, const struct _GUID *a2, void **a3)
{
  HRESULT result; // eax

  result = QISearch(this, &stru_18070AE00, a2, a3);
  if ( result < 0 )
  {
    return CPropertyControlBase::QueryInterface(this, a2, a3);
  }
  return result;
}
