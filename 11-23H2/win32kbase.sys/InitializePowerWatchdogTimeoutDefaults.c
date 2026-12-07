/*
 * XREFs of ?InitializePowerWatchdogTimeoutDefaults@@YAXXZ
 * Callers:
 *     InitializePowerRequestList
 * Callees:
 *     __security_check_cookie
 */

void __fastcall InitializePowerWatchdogTimeoutDefaults(__int64 a1)
{
  _QWORD *v1; // rbx
  unsigned int v2; // edi
  __int64 v3; // rax
  _QWORD v4[16]; // [rsp+28h] [rbp-39h] BYREF

  v4[0] = 16LL;
  v4[1] = L"PowerWatchdogRequestQueueTimeoutMsec";
  v1 = v4;
  v4[2] = 30000LL;
  v4[4] = L"PowerWatchdogPoCalloutTimeoutMsec";
  v2 = 0;
  v4[3] = 32LL;
  v4[7] = L"PowerWatchdogPowerOnGdiTimeoutMsec";
  v4[5] = 10000LL;
  v4[10] = L"PowerWatchdogDwmSyncFlushTimeoutMsec";
  v4[13] = L"PowerWatchdogDrvSetMonitorTimeoutMsec";
  v4[6] = 48LL;
  v4[8] = 30000LL;
  v4[9] = 64LL;
  v4[11] = 30000LL;
  v4[12] = 80LL;
  v4[14] = 10000LL;
  do
  {
    ++v2;
    v3 = 552LL - (_QWORD)v4 + SGDGetUserSessionState(a1);
    *(_DWORD *)((char *)v1 + v3) = *(_DWORD *)v1;
    *(_QWORD *)((char *)v1 + v3 + 8) = v1[1];
    a1 = *((unsigned int *)v1 + 4);
    *(_DWORD *)((char *)v1 + v3 + 16) = a1;
    v1 += 3;
  }
  while ( v2 < 5 );
}
