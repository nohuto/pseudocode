/*
 * XREFs of ??0?$UnexpectedThreadTerminationHandler@VSURFREF@@@@QEAA@XZ
 * Callers:
 *     ??0COLORSPACEREF@@QEAA@PEAUHCOLORSPACE__@@@Z
 *     ??0COLORTRANSFORMOBJ@@QEAA@PEAX@Z
 *     ??0SURFREF@@QEAA@$$QEAV0@@Z
 *     ??0SURFREF@@QEAA@PEAUHSURF__@@@Z
 *     ??0SURFREF@@QEAA@PEAUHSURF__@@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0SURFREF@@QEAA@XZ
 *     ?CreateCompatibleSurface@@YA?AVSURFREF@@PEAUHDEV__@@KPEAUHPALETTE__@@HHHHHHHHHKKPEAX@Z
 *     ?GreCreateColorTransform@@YAPEAXPEAUHDC__@@PEAUtagLOGCOLORSPACEW@@PEAXK2K2K@Z
 *     ?pso@UMPDOBJ@@AEAAHPEAU_DDIOBJMAP@@PEAPEAU_SURFOBJ@@H@Z
 *     ?SpCreateSurface@@YA?AVSURFREF@@PEAUHDEV__@@PEAUtagSIZE@@@Z
 *     GreDwmGetRedirectionStyle
 *     GreDwmGetSurfaceData
 *     GreHLsurfSetPresentFlags
 *     GreHLsurfSetUpdateId
 *     GreSetRedirectionSurfaceSignaling
 *     GreSfmGetDirtyRgn
 * Callees:
 *     <none>
 */

_OWORD *__fastcall UnexpectedThreadTerminationHandler<SURFREF>::UnexpectedThreadTerminationHandler<SURFREF>(_OWORD *a1)
{
  *a1 = 0LL;
  a1[1] = 0LL;
  PushThreadGuardedObject(
    (__int64)a1,
    (__int64)a1,
    (__int64)UnexpectedThreadTerminationHandler<COLORTRANSFORMOBJ>::OnUnexpectedThreadTerminationStatic);
  return a1;
}
