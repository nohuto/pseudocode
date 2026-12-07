/*
 * XREFs of InterruptingDiscoveringUserClick
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall InterruptingDiscoveringUserClick(__int64 a1)
{
  char result; // al

  if ( *(_DWORD *)(a1 + 4) != 2 )
  {
    return 0;
  }
  result = 1;
  if ( *(_DWORD *)(a1 + 12) != 1 )
  {
    return 0;
  }
  return result;
}
