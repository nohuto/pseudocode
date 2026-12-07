/*
 * XREFs of UnlockQueue
 * Callers:
 *     <none>
 * Callees:
 *     FreeQueue
 */

void __fastcall UnlockQueue(__int64 a1)
{
  if ( (*(_DWORD *)(a1 + 400))-- == 1 && (*(_DWORD *)(a1 + 396) & 0x4000000) != 0 )
  {
    FreeQueue((char *)a1);
  }
}
