/*
 * XREFs of ?QueryInterface@CDrivesViewCallback@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804DC130
 * Callers:
 *     ?QueryInterface@CDrivesViewCallback@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801480D0 (-QueryInterface@CDrivesViewCallback@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDrivesViewCallback@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801480F0 (-QueryInterface@CDrivesViewCallback@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDrivesViewCallback@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180148110 (-QueryInterface@CDrivesViewCallback@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDrivesViewCallback@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180148130 (-QueryInterface@CDrivesViewCallback@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDrivesViewCallback@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180148150 (-QueryInterface@CDrivesViewCallback@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CDrivesViewCallback::QueryInterface(CDrivesViewCallback *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &`CBaseShellFolderViewCB::QueryInterface'::`2'::qit, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &stru_18065B3B0, riid, ppv);
  return result;
}
