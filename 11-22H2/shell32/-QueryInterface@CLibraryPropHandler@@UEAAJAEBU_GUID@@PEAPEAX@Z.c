/*
 * XREFs of ?QueryInterface@CLibraryPropHandler@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180629950
 * Callers:
 *     ?QueryInterface@CLibraryPropHandler@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180180910 (-QueryInterface@CLibraryPropHandler@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CLibraryPropHandler@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180180930 (-QueryInterface@CLibraryPropHandler@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CLibraryPropHandler@@WBII@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180180950 (-QueryInterface@CLibraryPropHandler@@WBII@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CLibraryPropHandler@@WBJA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180180970 (-QueryInterface@CLibraryPropHandler@@WBJA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CLibraryPropHandler@@WBJI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180180990 (-QueryInterface@CLibraryPropHandler@@WBJI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CLibraryPropHandler@@WBKA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801809B0 (-QueryInterface@CLibraryPropHandler@@WBKA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     CLibraryPropHandler_CreateInstance @ 0x18062DE10 (CLibraryPropHandler_CreateInstance.c)
 * Callees:
 *     <none>
 */

int __fastcall CLibraryPropHandler::QueryInterface(CLibraryPropHandler *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_1806E2EB0, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &stru_180710820, riid, ppv);
  return result;
}
