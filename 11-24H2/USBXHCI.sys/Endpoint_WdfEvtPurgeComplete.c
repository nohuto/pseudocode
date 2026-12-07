/*
 * XREFs of Endpoint_WdfEvtPurgeComplete
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_ddq
 */

__int64 __fastcall Endpoint_WdfEvtPurgeComplete(__int64 a1, __int64 a2)
{
  __int64 v3; // rax
  __int64 v4; // r10
  __int64 result; // rax
  USHORT v6; // r9
  char v7[4]; // [rsp+28h] [rbp-20h]
  char v8[4]; // [rsp+30h] [rbp-18h]

  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         a2,
         off_14006F068);
  v4 = v3;
  if ( !*(_BYTE *)(v3 + 41) || (result = *(_QWORD *)(v3 + 152)) == 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v6 = 36;
      goto LABEL_10;
    }
    return ((__int64 (__fastcall *)(__int64, __int64))qword_14006FE60)(UcxDriverGlobals, a2);
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(result + 16), 0xFFFFFFFF) == 1 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v6 = 35;
LABEL_10:
      *(_DWORD *)v8 = *(_DWORD *)(v4 + 160);
      *(_DWORD *)v7 = *(unsigned __int8 *)(*(_QWORD *)(v4 + 16) + 143LL);
      WPP_RECORDER_SF_ddq(
        *(PVOID *)(v4 + 88),
        4u,
        0xDu,
        v6,
        (LPGUID)&WPP_73a6940b8b30319d392689f20ef9bf7c_Traceguids,
        *(_DWORD *)v7,
        *(_DWORD *)v8,
        a2);
      return ((__int64 (__fastcall *)(__int64, __int64))qword_14006FE60)(UcxDriverGlobals, a2);
    }
    return ((__int64 (__fastcall *)(_QWORD, _QWORD))qword_14006FE60)(UcxDriverGlobals, a2);
  }
  return result;
}
