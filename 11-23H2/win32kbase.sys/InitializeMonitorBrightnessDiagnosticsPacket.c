/*
 * XREFs of ?InitializeMonitorBrightnessDiagnosticsPacket@@YAXPEAU_DXGK_DIAG_MONITOR_BRIGHTNESS_PACKET_EX@@H@Z
 * Callers:
 *     PowerDimMonitor
 *     PowerDimUndimResend
 *     PowerUnDimMonitor
 * Callees:
 *     <none>
 */

void __fastcall InitializeMonitorBrightnessDiagnosticsPacket(
        struct _DXGK_DIAG_MONITOR_BRIGHTNESS_PACKET_EX *a1,
        char a2)
{
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx

  *((_DWORD *)a1 + 10) = 0;
  *((_QWORD *)a1 + 4) = 0LL;
  *(_DWORD *)a1 = 25;
  *((_DWORD *)a1 + 1) = 88;
  *(_OWORD *)((char *)a1 + 8) = 0LL;
  *((_QWORD *)a1 + 3) = 0LL;
  *((_QWORD *)a1 + 6) = SharedUserData.TickCountQuad * KeQueryTimeIncrement();
  v5 = *(unsigned int *)(SGDGetUserSessionState(v4) + 3112);
  *((_DWORD *)a1 + 14) = v5;
  v6 = *(unsigned int *)(SGDGetUserSessionState(v5) + 3092);
  *((_DWORD *)a1 + 15) = v6;
  v7 = *(unsigned int *)(SGDGetUserSessionState(v6) + 3088);
  *((_DWORD *)a1 + 16) = v7;
  v8 = *(unsigned int *)(SGDGetUserSessionState(v7) + 3100);
  *((_DWORD *)a1 + 17) = v8;
  v9 = *(unsigned int *)(SGDGetUserSessionState(v8) + 3096);
  *((_DWORD *)a1 + 19) = -1;
  *((_DWORD *)a1 + 18) = v9;
  v10 = *(unsigned int *)(SGDGetUserSessionState(v9) + 3108);
  *((_DWORD *)a1 + 21) &= ~2u;
  *((_DWORD *)a1 + 20) = v10;
  v11 = (*((_DWORD *)a1 + 21) ^ (4 * *(_DWORD *)(SGDGetUserSessionState(v10) + 3000))) & 4;
  *((_DWORD *)a1 + 21) ^= v11;
  *((_DWORD *)a1 + 21) = a2 & 1 | *((_DWORD *)a1 + 21) & 0xFFFFFFF6 | (8
                                                                     * (*(_DWORD *)(SGDGetUserSessionState(v11) + 2996) & 1));
}
