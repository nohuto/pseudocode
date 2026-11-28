/*
 * XREFs of ?QueryInterface@CLibraryPropHandler@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180628F00
 * Callers:
 *     ?QueryInterface@CLibraryPropHandler@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180180E60 (-QueryInterface@CLibraryPropHandler@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CLibraryPropHandler@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180180E80 (-QueryInterface@CLibraryPropHandler@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CLibraryPropHandler@@WBII@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180180EA0 (-QueryInterface@CLibraryPropHandler@@WBII@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CLibraryPropHandler@@WBJA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180180EC0 (-QueryInterface@CLibraryPropHandler@@WBJA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CLibraryPropHandler@@WBJI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180180EE0 (-QueryInterface@CLibraryPropHandler@@WBJI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CLibraryPropHandler@@WBKA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180180F00 (-QueryInterface@CLibraryPropHandler@@WBKA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     CLibraryPropHandler_CreateInstance @ 0x18062D3C0 (CLibraryPropHandler_CreateInstance.c)
 * Callees:
 *     <none>
 */

int __fastcall CLibraryPropHandler::QueryInterface(CLibraryPropHandler *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_1806E2FF0, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &stru_1807108C0, riid, ppv);
  return result;
}
