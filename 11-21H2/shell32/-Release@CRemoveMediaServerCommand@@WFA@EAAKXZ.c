/*
 * XREFs of ?Release@CRemoveMediaServerCommand@@WFA@EAAKXZ @ 0x180139520
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CRemoveMediaServerCommand::Release(__int64 a1)
{
  return CExplorerCommandOverCommandStoreVerbList::Release((CExplorerCommandOverCommandStoreVerbList *)(a1 - 80));
}
