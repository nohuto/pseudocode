/*
 * XREFs of ?QueryInterface@COpenWithUICommand@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801104B0
 * Callers:
 *     ?QueryInterface@COpenWithUICommandWithPackageFullName@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180110520 (-QueryInterface@COpenWithUICommandWithPackageFullName@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@COpenWithUICommand@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016C970 (-QueryInterface@COpenWithUICommand@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@COpenWithUICommand@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016C990 (-QueryInterface@COpenWithUICommand@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@COpenWithUICommand@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016C9B0 (-QueryInterface@COpenWithUICommand@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall COpenWithUICommand::QueryInterface(COpenWithUICommand *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &`COpenWithUICommand::QueryInterface'::`2'::s_rgQitab, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &stru_1806DF890, riid, ppv);
  return result;
}
