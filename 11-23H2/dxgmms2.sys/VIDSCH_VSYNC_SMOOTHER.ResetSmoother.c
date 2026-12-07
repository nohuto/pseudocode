/*
 * XREFs of ?ResetSmoother@VIDSCH_VSYNC_SMOOTHER@@QEAAXII@Z
 * Callers:
 *     ?GetSmoothenedDurationQpc@VIDSCH_VSYNC_SMOOTHER@@QEAAJIPEAI@Z
 *     ?GetSmoothenedFrameTimeQpc@VIDSCH_VSYNC_SMOOTHER@@QEAAJ_K0PEA_KI@Z
 *     ?VidSchiRecordVSyncTiming@@YAXPEAU_VIDSCH_VSYNC_COOKIE@@@Z
 *     VidSchiSetupMmIoFlipMultiPlaneOverlay3
 *     VidSchSetMonitorPowerState
 * Callees:
 *     ?Reset@?$LinearFitT@$0BAA@@@QEAAXXZ
 *     McTemplateK0xx_EtwWriteTransfer
 */

void __fastcall VIDSCH_VSYNC_SMOOTHER::ResetSmoother(VIDSCH_VSYNC_SMOOTHER *this, __int64 a2, __int64 a3)
{
  int v4; // ebx

  v4 = a3;
  if ( (byte_1C0076A44 & 1) != 0 )
  {
    McTemplateK0xx_EtwWriteTransfer((__int64)this, a2, a3, (unsigned int)a2, (unsigned int)a3);
  }
  *((double *)this + 4) = (double)v4;
  LinearFitT<256>::Reset((__int64)this);
}
