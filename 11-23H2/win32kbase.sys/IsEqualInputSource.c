/*
 * XREFs of IsEqualInputSource
 * Callers:
 *     ?QueueMouseEvent@CMouseProcessor@@AEAAXPEBVMouseInputDataEx@1@PEBU_SUBPIXELS@@PEBUtagUIPI_INFO_INT@@PEBUtagPOINT@@@Z
 *     CoalesceInputSourceMouseMoves
 *     GetCoalesceableMouseMessage
 * Callees:
 *     <none>
 */

bool __fastcall IsEqualInputSource(_DWORD *a1, _DWORD *a2)
{
  char v2; // r8

  v2 = 0;
  if ( !a1 || !a2 )
  {
    return 0;
  }
  if ( *a1 == *a2 )
  {
    return a1[1] == a2[1];
  }
  return v2;
}
