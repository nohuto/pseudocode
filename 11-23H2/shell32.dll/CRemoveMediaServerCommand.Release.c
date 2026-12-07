/*
 * XREFs of ?Release@CRemoveMediaServerCommand@@WFA@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CExplorerCommandOverCommandStoreVerbList@@UEAAKXZ
 */

__int64 __fastcall CRemoveMediaServerCommand::Release(__int64 a1)
{
  return CExplorerCommandOverCommandStoreVerbList::Release((CExplorerCommandBase *)(a1 - 80));
}
