/*
 * XREFs of ?OnDeviceRemoved@CMonitorManager@@EEAAJPEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueueDeviceStateChanged@CMonitorManager@@AEAAJKPEBG@Z
 *     WPP_SF_S
 */

__int64 __fastcall CMonitorManager::OnDeviceRemoved(_RTL_CRITICAL_SECTION *pv, wchar_t *a2)
{
  if ( WPP_GLOBAL_Control != (CAudioSessionManager *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x800000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Au, (__int64)&WPP_b5388cf61bd131ee0088e27738ffac5a_Traceguids, a2);
  }
  return CMonitorManager::QueueDeviceStateChanged(pv, 8, (char *)a2);
}
