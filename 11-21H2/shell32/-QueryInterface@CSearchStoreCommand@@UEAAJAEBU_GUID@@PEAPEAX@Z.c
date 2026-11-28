/*
 * XREFs of ?QueryInterface@CSearchStoreCommand@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802B6A60
 * Callers:
 *     ?QueryInterface@CSearchStoreCommand@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180139140 (-QueryInterface@CSearchStoreCommand@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSearchStoreCommand@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180139160 (-QueryInterface@CSearchStoreCommand@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Create_SearchStoreCommand@@YAJPEAUIUnknown@@PEAVCSimpleTaskItem@@HAEBU_GUID@@PEAPEAX@Z @ 0x1802B2D10 (-Create_SearchStoreCommand@@YAJPEAUIUnknown@@PEAVCSimpleTaskItem@@HAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CSearchStoreCommand::QueryInterface(CSearchStoreCommand *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &`CSearchStoreCommand::QueryInterface'::`2'::s_rgQitab, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &stru_18062E090, riid, ppv);
  return result;
}
