/*
 * XREFs of TcpipPowerSettingCallback
 * Callers:
 *     <none>
 * Callees:
 *     IppDeferNetworkStateUpdateProcessing
 *     IppScheduleWolUpdateOnPowerSourceChangeForProtocol
 *     TcpRepartitionState
 */

__int64 __fastcall TcpipPowerSettingCallback(GUID *SettingGuid, int *Value, ULONG ValueLength, PVOID Context)
{
  __int64 v4; // rax
  int v5; // ebx
  __int128 v7; // [rsp+20h] [rbp-18h] BYREF
  int v8; // [rsp+40h] [rbp+8h] BYREF
  int v9; // [rsp+44h] [rbp+Ch]

  if ( SettingGuid == &GUID_ACDC_POWER_SOURCE )
  {
    goto LABEL_13;
  }
  v4 = *(_QWORD *)&SettingGuid->Data1 - *(_QWORD *)&GUID_ACDC_POWER_SOURCE.Data1;
  if ( *(_QWORD *)&SettingGuid->Data1 == *(_QWORD *)&GUID_ACDC_POWER_SOURCE.Data1 )
  {
    v4 = *(_QWORD *)SettingGuid->Data4 - *(_QWORD *)GUID_ACDC_POWER_SOURCE.Data4;
  }
  if ( !v4 )
  {
LABEL_13:
    if ( ValueLength >= 4 )
    {
      v5 = *Value;
      if ( *Value != TcpipPowerSource )
      {
        TcpipPowerSource = *Value;
        v8 = 1;
        v9 = v5;
        TcpRepartitionState(&v8);
        if ( !v5 )
        {
          v7 = 0LL;
          IppDeferNetworkStateUpdateProcessing(&v7, -1, 0LL, 3, 0LL);
        }
        IppScheduleWolUpdateOnPowerSourceChangeForProtocol((__int64)&Ipv4Global, v5);
        IppScheduleWolUpdateOnPowerSourceChangeForProtocol((__int64)&Ipv6Global, v5);
      }
    }
  }
  return 0LL;
}
