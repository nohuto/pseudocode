/*
 * XREFs of Isoch_WdfEvtRingEmptyTimer
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     WPP_RECORDER_SF_
 */

char __fastcall Isoch_WdfEvtRingEmptyTimer(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // rbx
  _UNKNOWN **v3; // rax

  v1 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01023 + 2568))(WdfDriverGlobals, a1);
  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01023 + 1616))(
         WdfDriverGlobals,
         v1,
         off_1C0065388);
  v3 = &WPP_RECORDER_INITIALIZED;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v3) = WPP_RECORDER_SF_(
                   *(PVOID *)(*(_QWORD *)(v2 + 56) + 80LL),
                   4u,
                   0xEu,
                   0xBu,
                   (LPGUID)&WPP_393df0ddb70a3b662b6ac53bc5b55086_Traceguids);
  }
  if ( *(_DWORD *)(v2 + 108) == 4 )
  {
    LOBYTE(v3) = KdRefreshDebuggerNotPresent();
    if ( !(_BYTE)v3 )
    {
      __debugbreak();
    }
  }
  return (char)v3;
}
