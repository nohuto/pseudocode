/*
 * XREFs of GreTextInitialized
 * Callers:
 *     ?EnsureServerInfoForDpi@@YAXPEAUtagDPISERVERINFO@@H@Z
 *     ?PaintWatermark@@YAXPEAUHDC__@@PEBUtagRECT@@@Z
 *     CreateBitmapStrip
 *     GetCharDimensions
 *     xxxInitWindowStation
 *     xxxUpdatePerUserSystemParameters
 * Callees:
 *     ?IsCurrentProcessUmfdHost@UmfdHostLifeTimeManager@@SA_NXZ
 *     ?IsCurrentThreadAddInitialFontsThread@UmfdHostLifeTimeManager@@SA_NXZ
 */

__int64 __fastcall GreTextInitialized(__int64 a1)
{
  __int64 v1; // rax
  unsigned int v2; // ebx
  __int64 v4; // rcx

  v1 = SGDGetSessionState(a1);
  v2 = 0;
  if ( KeReadStateEvent(*(PRKEVENT *)(*(_QWORD *)(v1 + 32) + 23568LL))
    || UmfdHostLifeTimeManager::IsCurrentProcessUmfdHost() )
  {
    return 1LL;
  }
  LOBYTE(v2) = UmfdHostLifeTimeManager::IsCurrentThreadAddInitialFontsThread(v4);
  return v2;
}
