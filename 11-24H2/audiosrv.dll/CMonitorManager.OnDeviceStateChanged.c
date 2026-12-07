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
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x800000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_Sd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x18u,
      (__int64)&WPP_2686b636a530381dd1b5bdfbdd777686_Traceguids,
      a2,
      a3);
  }
  return CMonitorManager::QueueDeviceStateChanged(pv, a3, (char *)a2);
}
