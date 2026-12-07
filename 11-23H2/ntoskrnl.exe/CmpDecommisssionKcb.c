/*
 * XREFs of CmpDecommisssionKcb
 * Callers:
 *     CmpUnlockKcb
 * Callees:
 *     CmpFreeKeyControlBlock
 */

void __fastcall CmpDecommisssionKcb(ULONG_PTR a1)
{
  if ( (*(_DWORD *)(a1 + 8) & 0x80000) != 0 )
  {
    CmpFreeKeyControlBlock(a1);
  }
}
