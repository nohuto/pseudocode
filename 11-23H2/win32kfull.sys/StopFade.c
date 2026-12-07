/*
 * XREFs of StopFade
 * Callers:
 *     EditionHandleSonarKeyEvent
 *     EditionStopSonar
 *     MNAnimate
 *     xxxDwmStopRedirection
 *     xxxSwitchDesktop
 *     xxxTooltipWndProc
 *     zzzAnimateFade
 *     zzzDwmStartRedirection
 *     zzzStartSonar
 * Callees:
 *     DeleteFadeSprite
 *     FindTimer
 *     GreGetLayout
 *     NtGdiBitBltInternal
 */

__int64 StopFade()
{
  __int64 v0; // rcx
  struct tagWND *v1; // rax
  int v2; // ecx
  LONG v3; // edi
  HDC DCEx; // rbx
  LONG v5; // esi
  unsigned __int8 Layout; // al
  HDC v7; // rdx
  __int64 StockObject; // rax
  __int64 result; // rax

  FindTimer(gTermIO[1], 65526LL, 2u, 1, 0LL);
  v1 = DeleteFadeSprite(v0);
  v2 = gfade[12];
  if ( (v2 & 2) == 0 && (v2 & 1) != 0 )
  {
    if ( v1 )
    {
      v3 = 0;
      DCEx = _GetDCEx((HWND)v1, 0LL, 3u);
      v5 = 0;
    }
    else
    {
      v3 = gfade[6];
      v5 = gfade[7];
      DCEx = *(HDC *)(gpDispInfo + 56LL);
    }
    Layout = GreGetLayout((__int64)DCEx);
    NtGdiBitBltInternal(DCEx, v3, v5, gfade[8], gfade[9], *(HDC *)&gfade[2], 0, 0, (Layout << 31) + 13369376, 0, 0);
    _ReleaseDC((HWND)DCEx, v7);
  }
  StockObject = GreGetStockObject(21LL);
  GreSelectBitmap(*(_QWORD *)&gfade[2], StockObject);
  GreCleanDC(*(_QWORD *)&gfade[2]);
  GreSetDCOwnerEx(*(_QWORD *)&gfade[2], 0LL, 0LL, 1LL);
  GreDeleteObject(*(_QWORD *)&gfade[4]);
  *(_QWORD *)&gfade[4] = 0LL;
  result = *(_QWORD *)gfade;
  gfade[12] = 0;
  return result;
}
