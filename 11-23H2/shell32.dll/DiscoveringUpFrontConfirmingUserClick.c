/*
 * XREFs of DiscoveringUpFrontConfirmingUserClick
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall DiscoveringUpFrontConfirmingUserClick(__int64 a1)
{
  char result; // al

  if ( *(_DWORD *)(a1 + 4) != 3 )
  {
    return 0;
  }
  result = 1;
  if ( *(_DWORD *)(a1 + 20) != 1 )
  {
    return 0;
  }
  return result;
}
