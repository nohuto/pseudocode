/*
 * XREFs of Endpoint_UcxEvtEndpointReset
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     ESM_AddEvent
 *     memset
 *     WPP_RECORDER_SF_ddqd
 *     WPP_RECORDER_SF_sds
 */

void __fastcall Endpoint_UcxEvtEndpointReset(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rbx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // r8
  __int64 v9; // r8
  __int64 *v10; // rdi
  __int64 v11; // r8
  signed __int32 v12; // eax
  signed __int32 v13; // ett
  int v14; // [rsp+20h] [rbp-38h]

  v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01023 + 1616))(
         WdfDriverGlobals,
         a2,
         off_1C00651A8);
  if ( *(_DWORD *)(v5 + 1360) == 2 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_sds(
        WPP_GLOBAL_Control->AutoLogContext,
        v4,
        v6,
        v7,
        v14,
        "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\endpoint.c",
        197,
        "Unexpected Reset Received on a Offloaded Endpoint");
    }
    if ( !KdRefreshDebuggerNotPresent() )
    {
      __debugbreak();
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_ddqd(*(PVOID *)(v5 + 80), 2u, v8, 0x39u, v14);
    }
    v9 = 3221225485LL;
LABEL_15:
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01023 + 2104))(
      WdfDriverGlobals,
      a3,
      v9);
    return;
  }
  v10 = (__int64 *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01023 + 1616))(
                     WdfDriverGlobals,
                     a3,
                     off_1C0065090);
  memset(v10, 0, 0x70uLL);
  _m_prefetchw((const void *)(v5 + 32));
  v12 = *(_DWORD *)(v5 + 32);
  do
  {
    v13 = v12;
    v12 = _InterlockedCompareExchange((volatile signed __int32 *)(v5 + 32), v12 ^ 0x80, v12);
  }
  while ( v13 != v12 );
  if ( (v12 & 0x80u) != 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_ddqd(*(PVOID *)(v5 + 80), 4u, v11, 0x3Au, v14);
    }
    v9 = 0LL;
    goto LABEL_15;
  }
  *v10 = v5;
  *(_QWORD *)(v5 + 280) = a3;
  *(_DWORD *)(v5 + 288) = 259;
  ESM_AddEvent((KSPIN_LOCK *)(v5 + 296), 23);
}
