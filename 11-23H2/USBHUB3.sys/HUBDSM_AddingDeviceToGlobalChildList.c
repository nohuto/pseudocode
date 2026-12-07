/*
 * XREFs of HUBDSM_AddingDeviceToGlobalChildList
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     HUBCONNECTOR_GetConnectorMapNodeForPort
 *     HUBMISC_LogDescriptorValidationErrorForDevice
 *     HUBMISC_TypeCCompanionHasIdenticalDeviceAttached
 *     WPP_RECORDER_SF_
 */

__int64 __fastcall HUBDSM_AddingDeviceToGlobalChildList(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v2; // rsi
  _QWORD *ConnectorMapNodeForPort; // rax
  int v5; // eax
  int v6; // eax
  LPGUID MessageGuid; // [rsp+20h] [rbp-28h]
  __int64 v8; // [rsp+28h] [rbp-20h]

  v1 = *(_QWORD *)(a1 + 960);
  v2 = *(_QWORD *)(v1 + 8);
  if ( !*(_QWORD *)(v1 + 2152) )
  {
    if ( (*(_DWORD *)(v2 + 204) & 0x200) != 0 )
    {
      if ( HUBMISC_TypeCCompanionHasIdenticalDeviceAttached(v1) )
      {
        return 4073LL;
      }
      _InterlockedOr((volatile signed __int32 *)(v2 + 1336), 0x40u);
    }
    return 4077LL;
  }
  ConnectorMapNodeForPort = HUBCONNECTOR_GetConnectorMapNodeForPort(*(_QWORD *)(v1 + 8));
  LOWORD(v8) = *(_WORD *)(v1 + 1998);
  LOWORD(MessageGuid) = *(_WORD *)(v1 + 1996);
  v5 = USBD_AddDeviceToGlobalList(
         v1,
         *(_QWORD *)v1,
         *(unsigned __int16 *)(*(_QWORD *)(v1 + 8) + 200LL),
         (__int64)ConnectorMapNodeForPort,
         (__int64)MessageGuid,
         v8,
         v1 + 2144)
     - 1;
  if ( !v5 )
  {
    return 4077LL;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    return 4073LL;
  }
  if ( v6 == 1 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFDRIVER__ *, void *))(WdfFunctions_01015 + 1616))(
      WdfDriverGlobals,
      WdfDriverGlobals->Driver,
      off_1C006A1E8);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        *(PVOID *)(*(_QWORD *)(v1 + 8) + 1432LL),
        2u,
        5u,
        0x25u,
        &WPP_e2814ce68acd3358790befd2e896c442_Traceguids);
    }
    HUBMISC_LogDescriptorValidationErrorForDevice(v1, 0xEAu);
  }
  return 4065LL;
}
