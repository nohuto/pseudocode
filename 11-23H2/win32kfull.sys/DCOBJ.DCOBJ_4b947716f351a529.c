/*
 * XREFs of ??0DCOBJ@@QEAA@PEAUHDC__@@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 * Callers:
 *     ?bSaveRegion@@YAHAEAVXDCOBJ@@J@Z
 *     ?bSpUpdateShape@@YAHPEAVSPRITE@@KPEAUHDC__@@1KPEAU_BLENDFUNCTION@@PEAU_POINTL@@PEAUtagSIZE@@PEAU_RECTL@@@Z
 *     ?GreSetDIBitsInternal@@YAHPEAUHDC__@@PEAUHBITMAP__@@IIAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@IIPEAX@Z
 *     ?GreUpdateSpriteInternal@@YAHPEAUHDEV__@@PEAUHWND__@@PEAXPEAUHDC__@@PEAUtagPOINT@@PEAUtagSIZE@@34KPEAU_BLENDFUNCTION@@KPEAUtagRECT@@PEAUtagMINIWINDOWINFO@@HHK@Z
 *     DxgkEngAcquireStableVisRgn
 *     GreCreateHalftonePalette
 *     GreRectangle
 *     GreSaveDCInternal
 *     NtGdiAlphaBlend
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ?vLock@XDCOBJ@@IEAAXPEAUHDC__@@@Z
 */

DCOBJ *__fastcall DCOBJ::DCOBJ(DCOBJ *this, __int64 a2, struct Gre::Base::SESSION_GLOBALS *a3)
{
  bool v6; // al
  struct Gre::Base::SESSION_GLOBALS *v7; // r9

  v6 = IsGlobalsOptimizationFeatureEnabled();
  v7 = (struct Gre::Base::SESSION_GLOBALS *)Gre::Base::UnusedGlobals;
  *(_QWORD *)this = 0LL;
  *((_DWORD *)this + 2) = 0;
  if ( v6 )
  {
    v7 = a3;
  }
  *((_DWORD *)this + 6) = 0;
  *((_QWORD *)this + 2) = v7;
  UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>((_OWORD *)this + 2);
  XDCOBJ::vLock(this, a2);
  return this;
}
