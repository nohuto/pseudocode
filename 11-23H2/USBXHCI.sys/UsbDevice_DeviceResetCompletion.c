/*
 * XREFs of UsbDevice_DeviceResetCompletion
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     Controller_HwVerifierBreakIfEnabled
 *     Controller_ReportFatalErrorEx
 *     Endpoint_Disable
 *     UsbDevice_GetEndpointState
 *     WPP_RECORDER_SF_dLL
 *     WPP_RECORDER_SF_dq
 *     WPP_RECORDER_SF_dqLL
 */

void __fastcall UsbDevice_DeviceResetCompletion(__int64 a1, int a2, __int128 *a3, __int64 a4)
{
  __int64 *v4; // rbx
  __int64 *v7; // rsi
  __int64 v8; // rdi
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 *v11; // rsi
  __int64 v12; // rdi
  __int64 v13; // rdx
  int MessageGuid; // [rsp+20h] [rbp-48h]

  v4 = *(__int64 **)(a1 + 48);
  if ( a2 == 3 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_dq(
        *(PVOID *)(v4[1] + 72),
        4u,
        0xCu,
        0x3Fu,
        (LPGUID)&WPP_d8224dff1a37319d68d4e04d8a459d39_Traceguids,
        *((unsigned __int8 *)v4 + 135),
        *v4);
    }
    v7 = v4 + 23;
    v8 = 30LL;
    do
    {
      if ( *v7 )
      {
        Endpoint_Disable(*v7, 0LL, (__int64)a3);
      }
      ++v7;
      --v8;
    }
    while ( v8 );
LABEL_19:
    *((_DWORD *)v4 + 38) = 3;
    v13 = v4[53];
    v4[53] = 0LL;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01023 + 2104))(
      WdfDriverGlobals,
      v13,
      0LL);
    return;
  }
  if ( *(_BYTE *)(a1 + 60) == 1 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_dq(
        *(PVOID *)(v4[1] + 72),
        4u,
        0xCu,
        0x40u,
        (LPGUID)&WPP_d8224dff1a37319d68d4e04d8a459d39_Traceguids,
        *(unsigned __int8 *)(a1 + 61),
        *v4);
    }
    if ( !(unsigned int)UsbDevice_GetEndpointState((__int64)v4, 1)
      && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_dLL(*(PVOID *)(v4[1] + 72), *(unsigned __int8 *)(a1 + 61), v9, v10, MessageGuid);
    }
    v11 = v4 + 23;
    v12 = 30LL;
    do
    {
      if ( *v11 )
      {
        Endpoint_Disable(*v11, 0LL, v9);
      }
      ++v11;
      --v12;
    }
    while ( v12 );
    goto LABEL_19;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_dqLL(*(PVOID *)(v4[1] + 72), *(unsigned __int8 *)(a1 + 61), (__int64)a3, a4, MessageGuid);
  }
  Controller_HwVerifierBreakIfEnabled(
    v4[1],
    *v4,
    0LL,
    0x200000LL,
    "Reset Device Command failed",
    (__int128 *)(a1 + 24),
    a3);
  Controller_ReportFatalErrorEx(v4[1], 2u, 4121, 0LL, 0LL, 0LL, 0LL, 0LL);
}
