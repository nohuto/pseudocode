/*
 * XREFs of RIMUpdateDeviceForInputMode
 * Callers:
 *     RIMHandlePowerDeviceArrival
 *     RIMSetDeviceInputMode
 * Callees:
 *     RIMApiSetSetUserPTPEnabledPreference
 *     RIMConfigureDeviceFeedback
 *     RIMConfigurePointerDevice
 *     RIMSendLatencyMgtDeviceRequest
 *     RIMSetDevicePDOSuppression
 */

__int64 __fastcall RIMUpdateDeviceForInputMode(__int64 a1, int a2)
{
  __int64 v5; // rsi
  __int64 v6; // rcx
  __int64 v7; // rax
  int v8; // edx

  if ( (*(_DWORD *)(a1 + 200) & 0x80u) != 0 )
  {
    v5 = *(_QWORD *)(a1 + 336);
    if ( !a2 )
    {
      RIMConfigurePointerDevice(*(_QWORD *)(a1 + 336), a1, *(_QWORD *)(a1 + 456));
      if ( *(_DWORD *)(*(_QWORD *)(a1 + 472) + 24LL) == 7 )
      {
        RIMApiSetSetUserPTPEnabledPreference(a1, *(_QWORD *)(a1 + 456), v5);
      }
      if ( (*(_DWORD *)(a1 + 200) & 0x400) != 0 )
      {
        v7 = SGDGetUserSessionState(v6);
        if ( (*(_DWORD *)(v7 + 16820) & 0x10000) != 0 )
        {
          v8 = *(char *)(v7 + 16821);
        }
        else
        {
          v8 = 0;
        }
        RIMConfigureDeviceFeedback((UNICODE_STRING *)a1, v8);
      }
    }
    if ( (*(_DWORD *)(a1 + 184) & 0x2000) == 0 )
    {
      RIMSendLatencyMgtDeviceRequest((UNICODE_STRING *)a1, a2 != 0);
    }
  }
  if ( *(_BYTE *)SGDGetUserGdiSessionState() || (*(_DWORD *)(a1 + 188) & 4) != 0 )
  {
    RIMSetDevicePDOSuppression(a1, a2 == 1);
  }
  return 0LL;
}
