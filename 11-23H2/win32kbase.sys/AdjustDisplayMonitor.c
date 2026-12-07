/*
 * XREFs of ?AdjustDisplayMonitor@@YAPEAUtagMONITOR@@PEAU1@PEAUtagRECT@@@Z
 * Callers:
 *     xxxEnumDisplayMonitors
 * Callees:
 *     GetMonitorRect
 *     IntersectRect
 */

struct tagMONITOR *__fastcall AdjustDisplayMonitor(struct tagMONITOR *a1, struct tagRECT *a2)
{
  __int64 i; // rbx
  RECT rcSrc2; // [rsp+20h] [rbp-38h] BYREF
  tagRECT rcDst; // [rsp+30h] [rbp-28h] BYREF
  __m128i v8; // [rsp+40h] [rbp-18h] BYREF

  for ( i = *((_QWORD *)gpDispInfo + 13); i; i = *(_QWORD *)(i + 56) )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(i + 40) + 24LL) & 1) == 0 )
    {
      rcDst = 0LL;
      rcSrc2 = (RECT)*GetMonitorRect(&v8, i);
      if ( IntersectRect(&rcDst, a2, &rcSrc2) )
      {
        return (struct tagMONITOR *)i;
      }
    }
  }
  return a1;
}
