/*
 * XREFs of ?GetFlags@CNewItemSubCommand@@W7EAAJPEAK@Z @ 0x18017F0B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CNewItemSubCommand::GetFlags(__int64 a1, unsigned int *a2)
{
  return CCopyMoveToItem::GetFlags((CCopyMoveToItem *)(a1 - 8), a2);
}
