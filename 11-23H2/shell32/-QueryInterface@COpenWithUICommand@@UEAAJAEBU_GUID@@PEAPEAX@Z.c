/*
 * XREFs of ?QueryInterface@COpenWithUICommand@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180111EC0
 * Callers:
 *     ?QueryInterface@COpenWithUICommandWithPackageFullName@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180111F30 (-QueryInterface@COpenWithUICommandWithPackageFullName@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@COpenWithUICommand@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016CEC0 (-QueryInterface@COpenWithUICommand@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@COpenWithUICommand@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016CEE0 (-QueryInterface@COpenWithUICommand@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@COpenWithUICommand@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016CF00 (-QueryInterface@COpenWithUICommand@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall COpenWithUICommand::QueryInterface(COpenWithUICommand *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &`COpenWithUICommand::QueryInterface'::`2'::s_rgQitab, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &stru_1806DF920, riid, ppv);
  return result;
}
