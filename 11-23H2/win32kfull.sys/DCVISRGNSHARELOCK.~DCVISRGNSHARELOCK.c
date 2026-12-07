/*
 * XREFs of ??1DCVISRGNSHARELOCK@@QEAA@XZ
 * Callers:
 *     ?GreSetDIBitsToDeviceInternalImpl@@YAHPEAUHDC__@@HHKKHHKKAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@KIHPEAX@Z
 *     ?pConvertDfbSurfaceToDibNKAPC@@YAXPEAX00@Z
 *     ?TrapAppContainerRenderingWorker@@YA_NAEAVXDCOBJ@@AEAPEAUHSURF__@@1PEAK@Z
 *     ?UntrapAppContainerRenderingWorker@@YAXAEAPEAUHDC__@@AEAPEAUHSURF__@@1PEBK@Z
 *     ?vDestructor@DEVLOCKOBJ@@QEAAXXZ
 *     GreCreateCompatibleBitmapInternal
 *     GreExtSelectClipRgnInternal
 *     GreStretchBltInternal
 *     NtGdiBitBltInternal
 *     NtGdiExtFloodFill
 * Callees:
 *     <none>
 */

void __fastcall DCVISRGNSHARELOCK::~DCVISRGNSHARELOCK(DCVISRGNSHARELOCK *this)
{
  struct Gre::Base::SESSION_GLOBALS *v1; // rbx

  v1 = Gre::Base::Globals(this);
  EtwTraceGreLockReleaseSemaphore((__int64)L"GreBaseGlobals.hsemDCVisRgn", *((_QWORD *)v1 + 11));
  GreReleaseSemaphoreInternal(*((_QWORD *)v1 + 11));
}
