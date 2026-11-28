/*
 * XREFs of ?Release@CRemoveMediaServerCommand@@WFA@EAAKXZ @ 0x18016CFD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CRemoveMediaServerCommand::Release(__int64 a1)
{
  return CExplorerCommandOverCommandStoreVerbList::Release((CExplorerCommandOverCommandStoreVerbList *)(a1 - 80));
}
