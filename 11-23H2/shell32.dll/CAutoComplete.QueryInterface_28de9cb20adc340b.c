/*
 * XREFs of ?QueryInterface@CAutoComplete@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_CleanUpTabletTip@CAutoComplete@@IEAAXPEAUHWND__@@@Z
 *     ?_InitTabletTip@CAutoComplete@@IEAAXPEAUHWND__@@@Z
 *     ?QueryInterface@CAutoComplete@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CAutoComplete@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CAutoComplete@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CAutoComplete@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CAutoComplete@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CAutoComplete@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     CAutoComplete_CreateInstance
 * Callees:
 *     ?_DefQueryInterface@CDelegateAccessibleImpl@@IEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CAutoComplete::QueryInterface(CAutoComplete *this, const struct _GUID *a2, void **a3)
{
  HRESULT result; // eax

  result = QISearch(this, &stru_18070BAD0, a2, a3);
  if ( result < 0 )
  {
    return CDelegateAccessibleImpl::_DefQueryInterface((CAutoComplete *)((char *)this + 40), a2, a3);
  }
  return result;
}
