/*
 * XREFs of ?ArmPowerWatchdog@@YAXPEAXW4_POWER_WATCHDOG_TYPE@@@Z
 * Callers:
 *     ?xxxUserPowerEventCalloutWorker@@YAJPEAU_WIN32_POWEREVENT_PARAMETERS@@@Z
 *     PowerOnMonitor
 *     QueuePowerRequest
 * Callees:
 *     ?GetPowerWatchdogTimeoutMsec@@YAKW4_POWER_WATCHDOG_TYPE@@@Z
 *     Feature_Backport_PowerWatchdogTimeoutUserCritFix__private_IsEnabledDeviceUsage
 *     McTemplateK0pq_EtwWriteTransfer
 *     memset
 */

void __fastcall ArmPowerWatchdog(__int64 a1, int a2)
{
  __int64 v2; // rdi
  __int64 v4; // rcx
  _DWORD *v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // [rsp+20h] [rbp-19h]
  _QWORD InputBuffer[12]; // [rsp+30h] [rbp-9h] BYREF

  if ( a1 )
  {
    v2 = a2;
    memset(InputBuffer, 0, sizeof(InputBuffer));
    LODWORD(InputBuffer[0]) = 21;
    InputBuffer[1] = a1;
    LODWORD(InputBuffer[2]) = GetPowerWatchdogTimeoutMsec((unsigned int)v2);
    v5 = (_DWORD *)SGDGetUserSessionState(v4);
    v6 = (unsigned int)*v5;
    HIDWORD(InputBuffer[2]) = *v5;
    LODWORD(InputBuffer[3]) = 412;
    InputBuffer[4] = v2;
    if ( (_DWORD)v2 == 16 )
    {
      v7 = SGDGetUserSessionState(v6);
      BYTE1(InputBuffer[8]) = 1;
      InputBuffer[5] = v7 + 720;
      if ( (unsigned int)Feature_Backport_PowerWatchdogTimeoutUserCritFix__private_IsEnabledDeviceUsage() )
      {
        v9 = *(_QWORD *)(SGDGetUserSessionState(v8) + 8);
      }
      else
      {
        v9 = *(_QWORD *)(SGDGetUserSessionState(v8) + 8) != 0LL;
      }
      InputBuffer[6] = v9;
      v10 = SGDGetUserSessionState(v9);
      BYTE3(InputBuffer[8]) = 1;
      InputBuffer[7] = v10 + 672;
    }
    else
    {
      InputBuffer[6] = 0LL;
      InputBuffer[7] = 0LL;
      InputBuffer[5] = KeGetCurrentThread();
    }
    ZwPowerInformation(PowerInformationInternal, InputBuffer, 0x60u, 0LL, 0);
    if ( (Microsoft_Windows_Win32kEnableBits & 8) != 0 )
    {
      LODWORD(v13) = v2;
      McTemplateK0pq_EtwWriteTransfer(v11, &StartPowerWatchdog, v12, a1, v13);
    }
  }
}
