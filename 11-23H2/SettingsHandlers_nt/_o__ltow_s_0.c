/*
 * XREFs of _o__ltow_s_0 @ 0x18000D54A
 * Callers:
 *     ?SessionKeyString@CATUtils@@SA?AV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@XZ @ 0x18022E0A4 (-SessionKeyString@CATUtils@@SA-AV-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@X.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
errno_t __cdecl o__ltow_s_0(int Value, wchar_t *Buffer, size_t BufferCount, int Radix)
{
  return _ltow_s(Value, Buffer, BufferCount, Radix);
}
