/*
 * XREFs of ??$element_cast@VHWNDHost@DirectUI@@@@YAPEAVHWNDHost@DirectUI@@PEAVElement@1@@Z @ 0x1801B794A
 * Callers:
 *     ?PaintHWNDHostElement@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@0PEAUHDC__@@@Z @ 0x1805717B0 (-PaintHWNDHostElement@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@0PEAUHDC__@@@Z.c)
 * Callees:
 *     ??$IsSubclassOf@VHWNDHost@DirectUI@@@@YAHPEAVElement@DirectUI@@@Z @ 0x1801B76E0 (--$IsSubclassOf@VHWNDHost@DirectUI@@@@YAHPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall element_cast<DirectUI::HWNDHost>(__int64 a1)
{
  __int64 v1; // rbx

  v1 = 0LL;
  if ( a1 && (unsigned int)IsSubclassOf<DirectUI::HWNDHost>(a1) )
    return a1;
  return v1;
}
