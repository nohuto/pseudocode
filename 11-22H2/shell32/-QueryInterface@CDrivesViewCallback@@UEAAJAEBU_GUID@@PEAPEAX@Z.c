/*
 * XREFs of ?QueryInterface@CDrivesViewCallback@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801D4360
 * Callers:
 *     ?QueryInterface@CDrivesViewCallback@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017D680 (-QueryInterface@CDrivesViewCallback@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDrivesViewCallback@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017D6A0 (-QueryInterface@CDrivesViewCallback@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDrivesViewCallback@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017D6C0 (-QueryInterface@CDrivesViewCallback@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDrivesViewCallback@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017D6E0 (-QueryInterface@CDrivesViewCallback@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDrivesViewCallback@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017D700 (-QueryInterface@CDrivesViewCallback@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDrivesViewCallback@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017D720 (-QueryInterface@CDrivesViewCallback@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CDrivesViewCallback::QueryInterface(CDrivesViewCallback *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &`CBaseShellFolderViewCB::QueryInterface'::`2'::qit, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &stru_18070F170, riid, ppv);
  return result;
}
