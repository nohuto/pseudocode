/*
 * XREFs of PrepareHDCBITSBitmap
 * Callers:
 *     ?BltMe4Times@@YAXIHHPEAUHDC__@@PEAUtagCURSOR@@I@Z
 *     ?DrawCaptionIcon@@YAXPEAUHDC__@@PEAUtagRECT@@PEAUtagCURSOR@@PEAUHBRUSH__@@I@Z
 *     ?DrawMenuItemCheckMark@@YAHPEAUHDC__@@PEAUtagITEM@@H@Z
 *     BitBltSysBmp
 *     NtUserBitBltSysBmp
 *     xxxDrawCaptionBar
 *     xxxDrawMenuItem
 *     xxxRealDrawMenuItem
 * Callees:
 *     ?CreateDPIBitmapStrip@@YAHI@Z
 *     GetDpiCacheSlot
 *     GetDpiForSystem
 *     GreGetDCDpiScaleValue
 */

__int64 __fastcall PrepareHDCBITSBitmap(__int64 a1)
{
  UINT DpiForSystem; // eax
  unsigned int DpiCacheSlot; // edi
  __int64 v4; // rbx
  __int64 v5; // rsi
  __int64 v6; // rdx
  int DCDpiScaleValue; // eax

  DpiForSystem = GetDpiForSystem();
  DpiCacheSlot = GetDpiCacheSlot(DpiForSystem);
  v4 = 0LL;
  if ( (W32GetCurrentThreadDpiAwarenessContext() & 0xF) == 0 )
  {
    if ( a1 )
    {
      DCDpiScaleValue = GreGetDCDpiScaleValue(a1);
      if ( DCDpiScaleValue > 1 )
      {
        DpiCacheSlot = GetDpiCacheSlot(96 * DCDpiScaleValue);
      }
    }
  }
  v5 = 760LL * DpiCacheSlot;
  if ( !*(_QWORD *)((char *)&gOemBitmapSet + v5) )
  {
    CreateDPIBitmapStrip(DpiCacheSlot);
  }
  v6 = *(_QWORD *)((char *)&gOemBitmapSet + v5);
  if ( v6 )
  {
    v4 = *(_QWORD *)(gpDispInfo + 64LL);
    GreSelectBitmap(v4, v6);
  }
  return v4;
}
