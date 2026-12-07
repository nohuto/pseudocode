/*
 * XREFs of ?OnDeviceStateChanged@CMonitorManager@@EEAAJPEBGK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueueDeviceStateChanged@CMonitorManager@@AEAAJKPEBG@Z
 *     WPP_SF_Sd
 */

__int64 __fastcall CMonitorManager::OnDeviceStateChanged(_RTL_CRITICAL_SECTION *pv, wchar_t *a2, int a3)
{
  if ( WPP_GLOBAL_Control != (CAudioSessionManager *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x800000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_Sd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x18u,
      (__int64)&WPP_b5388cf61bd131ee0088e27738ffac5a_Traceguids,
      a2,
      a3);
  }
  return CMonitorManager::QueueDeviceStateChanged(pv, a3, (char *)a2);
}
