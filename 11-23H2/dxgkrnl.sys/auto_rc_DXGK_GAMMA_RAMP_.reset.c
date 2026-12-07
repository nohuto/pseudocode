/*
 * XREFs of ?reset@?$auto_rc@UDXGK_GAMMA_RAMP@@@@QEAAXPEAUDXGK_GAMMA_RAMP@@@Z
 * Callers:
 *     ??1MonitorGammaState@DxgMonitor@@QEAA@XZ
 *     ?_CombineDXGIGammaRamp@MonitorGammaState@DxgMonitor@@AEAAJPEBUDXGK_GAMMA_RAMP@@PEAPEAU3@@Z
 *     ?_SetColorSpaceTransform@MonitorGammaState@DxgMonitor@@AEAAJKPEAX@Z
 *     ?OnDxgiGammaRampChange@MonitorGammaState@DxgMonitor@@QEAAJXZ
 *     MonitorSetLastWireformat
 *     MonitorSetLastWireformatAndColorspace
 * Callees:
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 */

__int64 __fastcall auto_rc<DXGK_GAMMA_RAMP>::reset(ReferenceCounted **a1, ReferenceCounted *a2)
{
  ReferenceCounted *v4; // rcx
  __int64 result; // rax

  v4 = *a1;
  if ( v4 && a2 != v4 )
  {
    result = ReferenceCounted::Release(v4);
  }
  *a1 = a2;
  return result;
}
