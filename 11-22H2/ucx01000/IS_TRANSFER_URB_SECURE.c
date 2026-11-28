/*
 * XREFs of IS_TRANSFER_URB_SECURE @ 0x1C000B5E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall IS_TRANSFER_URB_SECURE(__int64 a1)
{
  char result; // al

  if ( *(_WORD *)(a1 + 2) == 56 )
    return 0;
  switch ( *(_WORD *)(a1 + 2) )
  {
    case '9':
    case ':':
      result = 1;
      break;
    default:
      return 0;
  }
  return result;
}
