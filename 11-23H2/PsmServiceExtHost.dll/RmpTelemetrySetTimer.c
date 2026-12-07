/*
 * XREFs of ?RmpTelemetrySetTimer@@YAXPEAU_RM_SERVICE_GLOBALS@@KK@Z
 * Callers:
 *     ?RmpSystemNotificationPowerCallback@@YAKPEAXK0@Z
 *     ?RmpTelemetryContextStart@@YAJPEAU_RM_SERVICE_GLOBALS@@@Z
 * Callees:
 *     <none>
 */

void __fastcall RmpTelemetrySetTimer(struct _RM_SERVICE_GLOBALS *a1, ULONG a2, int a3)
{
  ULONG v3; // r8d
  __int64 v4; // rax
  LARGE_INTEGER DueTime; // [rsp+30h] [rbp+8h] BYREF

  if ( (*((_BYTE *)a1 + 3528) & 1) == 0 )
  {
    v3 = a3 - *((_DWORD *)a1 + 142);
    v4 = a2 - v3;
    if ( v3 > a2 )
    {
      v4 = 0LL;
    }
    DueTime.QuadPart = -10000 * v4;
    TpSetTimer(*((PTP_TIMER *)a1 + 70), &DueTime, a2, 0x493E0u);
  }
}
