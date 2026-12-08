/*
 * XREFs of WlNotificationClientInit
 * Callers:
 *     WinMain
 * Callees:
 *     WPP_SF_l
 */

__int64 WlNotificationClientInit()
{
  unsigned int v0; // ebx
  NTSTATUS v1; // edi

  v0 = 0;
  v1 = RtlInitializeCriticalSection(&g_HungNotificationListLock);
  if ( v1 < 0 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_l(WPP_GLOBAL_Control->Logger, 0xDu, (__int64)&WPP_f7a3383c625735e892a0eb5d0db2fd2a_Traceguids, v1);
    }
    return RtlNtStatusToDosError(v1);
  }
  return v0;
}
