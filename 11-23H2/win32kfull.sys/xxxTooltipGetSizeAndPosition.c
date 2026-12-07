/*
 * XREFs of ?xxxTooltipGetSizeAndPosition@@YAHPEAUtagTOOLTIPWND@@PEAUtagSIZE@@PEAUtagPOINT@@@Z
 * Callers:
 *     ?xxxShowTooltip@@YAHPEAUtagTOOLTIPWND@@@Z
 * Callees:
 *     ?GetCursorHeight@@YAHXZ
 *     ?GetTooltipDC@@YAPEAUHDC__@@PEAUtagTOOLTIPWND@@PEAUtagMONITOR@@@Z
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     _MonitorFromPoint
 *     CALL_LPK
 *     GetMonitorRect
 *     GreGetTextExtentW
 *     xxxClientGetTextExtentPointW
 */

__int64 __fastcall xxxTooltipGetSizeAndPosition(HWND *a1, struct tagSIZE *a2, struct tagPOINT *a3)
{
  POINT v6; // rcx
  struct tagMONITOR *v7; // rax
  __int64 v8; // r14
  Gre::Base *TooltipDC; // rbp
  struct tagTHREADINFO *v11; // rax
  const WCHAR *v12; // rdx
  __int64 v13; // r8
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  HDC v17; // rdx
  unsigned __int16 *v18; // rdx
  __int64 v19; // r8
  __m128i *MonitorRect; // rax
  LONG cy; // r8d
  LONG y; // edx
  unsigned __int64 v23; // xmm0_8
  LONG cx; // edx
  LONG x; // ecx
  __m128i v26; // [rsp+30h] [rbp-38h] BYREF
  __int64 v27; // [rsp+40h] [rbp-28h]

  v6 = *(POINT *)(gpsi + 4960LL);
  *a3 = v6;
  v7 = (struct tagMONITOR *)MonitorFromPoint(v6, 0, 0);
  v8 = (__int64)v7;
  if ( !v7 )
  {
    return 0LL;
  }
  TooltipDC = (Gre::Base *)GetTooltipDC(a1, v7);
  v11 = PtiCurrentShared();
  if ( (unsigned int)CALL_LPK((__int64)v11) )
  {
    v26 = 0LL;
    v27 = 0LL;
    ThreadLock(v8, (__int64)&v26);
    v12 = (const WCHAR *)a1[6];
    v13 = -1LL;
    do
    {
      ++v13;
    }
    while ( v12[v13] );
    xxxClientGetTextExtentPointW(TooltipDC, v12, v13, a2);
    if ( !ThreadUnlock1(v15, v14, v16) )
    {
      _ReleaseDC((HWND)TooltipDC, v17);
      return 0LL;
    }
  }
  else
  {
    v18 = (unsigned __int16 *)a1[6];
    v19 = -1LL;
    do
    {
      ++v19;
    }
    while ( v18[v19] );
    GreGetTextExtentW((__int64)TooltipDC, v18, v19, a2);
  }
  _ReleaseDC((HWND)TooltipDC, v17);
  a2->cx += 6;
  a2->cy += 4;
  MonitorRect = GetMonitorRect(&v26, v8);
  cy = a2->cy;
  y = a3->y;
  v26 = *MonitorRect;
  v23 = _mm_srli_si128(v26, 8).m128i_u64[0];
  if ( y + cy < SHIDWORD(v23) )
  {
    a3->y += GetCursorHeight();
    *((_DWORD *)a1 + 8) |= 1u;
  }
  else
  {
    a3->y = y - cy;
    *((_DWORD *)a1 + 8) &= ~1u;
  }
  cx = a2->cx;
  x = a3->x;
  if ( a3->x + a2->cx >= (int)v23 )
  {
    x = v23 - cx;
    a3->x = v23 - cx;
  }
  if ( x < v26.m128i_i32[0] )
  {
    a3->x = v26.m128i_i32[0];
  }
  return 1LL;
}
