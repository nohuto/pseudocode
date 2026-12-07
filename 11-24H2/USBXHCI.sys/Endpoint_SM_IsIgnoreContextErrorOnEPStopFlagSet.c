/*
 * XREFs of Endpoint_SM_IsIgnoreContextErrorOnEPStopFlagSet
 * Callers:
 *     ESM_CheckingIfIgnoreContextErrorOnEPStopFlagIsSet
 * Callees:
 *     Feature_ATFUR__private_IsEnabledDeviceUsageNoInline
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM
 *     UsbDevice_GetEndpointState
 */

__int64 __fastcall Endpoint_SM_IsIgnoreContextErrorOnEPStopFlagSet(__int64 *a1)
{
  __int64 v2; // rcx
  unsigned int v3; // ebx
  int EndpointState; // eax
  _DWORD *v5; // rcx
  int v6; // r8d
  const char *v8; // r9

  v2 = *a1;
  if ( (*(_QWORD *)(v2 + 736) & 0x20) == 0 )
  {
    return 21LL;
  }
  v3 = 0;
  if ( !*(_BYTE *)(v2 + 1165) )
  {
    if ( !(unsigned int)Feature_ATFUR__private_IsEnabledDeviceUsageNoInline()
      || (unsigned int)UsbDevice_GetEndpointState(a1[2], *((_DWORD *)a1 + 40)) != 1 )
    {
      return 33LL;
    }
    if ( *(_DWORD *)(*a1 + 644) == 1 )
    {
      v3 = *(unsigned __int16 *)(*a1 + 652) | (*(unsigned __int16 *)(*a1 + 648) << 16);
    }
    v8 = "BUGBUG: Endpoint is left in RUNNING state after stop endpoint retries are exhausted when IgnoreContextErrorOnEPStop is enabled";
    v6 = 0;
    goto LABEL_12;
  }
  if ( *(_BYTE *)(v2 + 1167) )
  {
    EndpointState = UsbDevice_GetEndpointState(a1[2], *((_DWORD *)a1 + 40));
    v5 = (_DWORD *)*a1;
    v6 = EndpointState;
    *(_BYTE *)(*a1 + 872) = 1;
    if ( EndpointState == 1 )
    {
      ++v5[243];
      ++v5[275];
      if ( *(_DWORD *)(*a1 + 644) == 1 )
      {
        v3 = *(unsigned __int16 *)(*a1 + 652) | (*(unsigned __int16 *)(*a1 + 648) << 16);
      }
      MicrosoftTelemetryAssertTriggeredArgsMsgKM(
        "USBXHCI.SYS",
        v3,
        0,
        (__int64)"Feature_UpgradeIgnoreContextErrorOnEPStopAsDefaultBehavior was ineffective as Endpoint is left in RUNNING state");
      return 21LL;
    }
    ++v5[242];
    ++v5[274];
    if ( *(_DWORD *)(*a1 + 644) == 1 )
    {
      v3 = *(unsigned __int16 *)(*a1 + 652) | (*(unsigned __int16 *)(*a1 + 648) << 16);
    }
    v8 = "Feature_UpgradeIgnoreContextErrorOnEPStopAsDefaultBehavior was effective";
LABEL_12:
    MicrosoftTelemetryAssertTriggeredArgsMsgKM("USBXHCI.SYS", v3, v6, (__int64)v8);
  }
  return 33LL;
}
