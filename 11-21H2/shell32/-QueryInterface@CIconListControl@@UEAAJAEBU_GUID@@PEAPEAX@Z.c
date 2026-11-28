/*
 * XREFs of ?QueryInterface@CIconListControl@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800176D0
 * Callers:
 *     CIconListControl_CreateInstance @ 0x180017650 (CIconListControl_CreateInstance.c)
 *     ?QueryInterface@CIconListControl@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18013CEC0 (-QueryInterface@CIconListControl@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CIconListControl@@WBEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18013CEE0 (-QueryInterface@CIconListControl@@WBEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CIconListControl@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18013CF00 (-QueryInterface@CIconListControl@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CIconListControl@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18013CF20 (-QueryInterface@CIconListControl@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CIconListControl@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18013CF40 (-QueryInterface@CIconListControl@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CIconListControl@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18013CF60 (-QueryInterface@CIconListControl@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CIconListControl@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18013CF80 (-QueryInterface@CIconListControl@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CIconListControl::QueryInterface(CIconListControl *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &pqit, riid, ppv);
  if ( result < 0 )
  {
    result = QISearch(this, &stru_18060F8B0, riid, ppv);
    if ( result < 0 )
      return QISearch((char *)this + 16, &stru_18060F920, riid, ppv);
  }
  return result;
}
