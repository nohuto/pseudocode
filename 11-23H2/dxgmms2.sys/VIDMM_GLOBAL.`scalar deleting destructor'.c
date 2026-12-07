/*
 * XREFs of ??_GVIDMM_GLOBAL@@QEAAPEAXI@Z
 * Callers:
 *     ?VidMmiInit@@YAPEAVVIDMM_GLOBAL@@PEAVADAPTER_RENDER@@I@Z
 *     VidMmTerminateAdapter
 * Callees:
 *     ??1VIDMM_GLOBAL@@QEAA@XZ
 */

VIDMM_GLOBAL *__fastcall VIDMM_GLOBAL::`scalar deleting destructor'(VIDMM_GLOBAL *P)
{
  VIDMM_GLOBAL::~VIDMM_GLOBAL(P);
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return P;
}
