/*
 * XREFs of ?InvertScrollHilite@@YAXPEAUtagWND@@PEAUtagSBTRACK@@@Z
 * Callers:
 *     ?zzzDrawInvertScrollArea@@YAXPEAUtagWND@@PEAUtagSBTRACK@@HI@Z
 * Callees:
 *     ?IsRectEmptyInl@@YAHPEBUtagRECT@@@Z
 *     ?RecalcTrackRect@@YAXPEAUtagSBTRACK@@@Z
 *     NtGdiPatBlt
 */

void __fastcall InvertScrollHilite(HWND hWnd, const struct tagRECT *a2)
{
  LONG *p_left; // rdi
  struct tagSBTRACK *v5; // rdx
  HDC DCEx; // rbx
  HDC v7; // rdx

  p_left = &a2[2].left;
  if ( !IsRectEmptyInl(a2 + 2) )
  {
    if ( (*(_DWORD *)v5 & 8) != 0 )
    {
      RecalcTrackRect(v5);
      a2->left &= ~8u;
    }
    DCEx = _GetDCEx(hWnd, 0LL, 0x10001u);
    NtGdiPatBlt((__int64)DCEx, *p_left, p_left[1], p_left[2] - *p_left, p_left[3] - p_left[1], 5570569);
    _ReleaseDC((HWND)DCEx, v7);
  }
}
