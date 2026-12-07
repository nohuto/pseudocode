/*
 * XREFs of RtlSetProcessPlaceholderCompatibilityMode
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

CHAR RtlSetProcessPlaceholderCompatibilityMode(CHAR Mode)
{
  unsigned __int64 v1; // r8
  CHAR result; // al

  if ( (unsigned __int8)Mode > 3u )
  {
    return -1;
  }
  v1 = KeGetCurrentThread()->ApcState.Process[1].Affinity.StaticBitmap[24];
  if ( !v1 )
  {
    return -3;
  }
  result = *(_BYTE *)(v1 + 1968);
  *(_BYTE *)(v1 + 1968) = Mode;
  return result;
}
