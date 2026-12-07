/*
 * XREFs of Endpoint_WdfEvtAbortComplete
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_ddq
 */

__int64 __fastcall Endpoint_WdfEvtAbortComplete(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  USHORT v4; // r9
  char v5[4]; // [rsp+28h] [rbp-20h]
  char v6[4]; // [rsp+30h] [rbp-18h]

  result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
             WdfDriverGlobals,
             a2,
             off_14006F068);
  if ( !*(_BYTE *)(result + 41) )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return ((__int64 (__fastcall *)(__int64, __int64))qword_14006FE68)(UcxDriverGlobals, a2);
    }
    v4 = 40;
LABEL_4:
    *(_DWORD *)v6 = *(_DWORD *)(result + 160);
    *(_DWORD *)v5 = *(unsigned __int8 *)(*(_QWORD *)(result + 16) + 143LL);
    WPP_RECORDER_SF_ddq(
      *(PVOID *)(result + 88),
      4u,
      0xDu,
      v4,
      (LPGUID)&WPP_73a6940b8b30319d392689f20ef9bf7c_Traceguids,
      *(_DWORD *)v5,
      *(_DWORD *)v6,
      a2);
    return ((__int64 (__fastcall *)(__int64, __int64))qword_14006FE68)(UcxDriverGlobals, a2);
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)(result + 152) + 16LL), 0xFFFFFFFF) == 1 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return ((__int64 (__fastcall *)(_QWORD, _QWORD))qword_14006FE68)(UcxDriverGlobals, a2);
    }
    v4 = 39;
    goto LABEL_4;
  }
  return result;
}
