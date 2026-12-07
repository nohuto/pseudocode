/*
 * XREFs of ?QueryInterface@CIconListControl@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CIconListControl@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CIconListControl@@WBEI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CIconListControl@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CIconListControl@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CIconListControl@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CIconListControl@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CIconListControl@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     CIconListControl_CreateInstance
 * Callees:
 *     <none>
 */

int __fastcall CIconListControl::QueryInterface(CIconListControl *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_1806C5288, riid, ppv);
  if ( result < 0 )
  {
    result = QISearch(this, &stru_1806C52B0, riid, ppv);
    if ( result < 0 )
    {
      return QISearch((char *)this + 16, &stru_1806C5320, riid, ppv);
    }
  }
  return result;
}
