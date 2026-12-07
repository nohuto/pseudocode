/*
 * XREFs of ?IsDockTargetActive@@YAEPEAUMOVESIZEDATA@@W4THRESHOLD_MARGIN_DIRECTION@@@Z
 * Callers:
 *     ?VerticalSizeRectFromHitTarget@@YAHPEAUMOVESIZEDATA@@PEAUtagMONITOR@@W4THRESHOLD_MARGIN_DIRECTION@@1HH@Z
 * Callees:
 *     <none>
 */

bool __fastcall IsDockTargetActive(__int64 a1, int a2)
{
  bool result; // al

  if ( (*(_DWORD *)(a1 + 200) & 0x80000) == 0 )
  {
    return *((_BYTE *)&unk_1C035F220 + a2 + 24) != 0;
  }
  result = 0;
  if ( *((_BYTE *)&unk_1C035F220 + a2) )
  {
    return *((_BYTE *)&unk_1C035F220 + a2 + 4) != 0;
  }
  return result;
}
