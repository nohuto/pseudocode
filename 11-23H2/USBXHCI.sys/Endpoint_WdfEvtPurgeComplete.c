/*
 * XREFs of Endpoint_WdfEvtPurgeComplete
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     WPP_RECORDER_SF_ddq
 */

__int64 __fastcall Endpoint_WdfEvtPurgeComplete(__int64 a1, __int64 a2)
{
  __int64 v3; // rax
  __int64 v4; // r10
  USHORT v5; // r9
  __int64 result; // rax
  char v7[4]; // [rsp+28h] [rbp-20h]
  char v8[4]; // [rsp+30h] [rbp-18h]

  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01023 + 1616))(
         WdfDriverGlobals,
         a2,
         off_1C00651A8);
  v4 = v3;
  if ( !*(_BYTE *)(v3 + 37) || (result = *(_QWORD *)(v3 + 136)) == 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return ((__int64 (__fastcall *)(__int64, __int64))qword_1C0066860)(UcxDriverGlobals, a2);
    }
    v5 = 34;
LABEL_4:
    *(_DWORD *)v8 = *(_DWORD *)(v4 + 144);
    *(_DWORD *)v7 = *(unsigned __int8 *)(*(_QWORD *)(v4 + 16) + 135LL);
    WPP_RECORDER_SF_ddq(
      *(PVOID *)(v4 + 80),
      4u,
      0xDu,
      v5,
      (LPGUID)&WPP_54015396503830aea6e7f220ba327c55_Traceguids,
      *(_DWORD *)v7,
      *(_DWORD *)v8,
      a2);
    return ((__int64 (__fastcall *)(__int64, __int64))qword_1C0066860)(UcxDriverGlobals, a2);
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(result + 16), 0xFFFFFFFF) == 1 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return ((__int64 (__fastcall *)(_QWORD, _QWORD))qword_1C0066860)(UcxDriverGlobals, a2);
    }
    v5 = 33;
    goto LABEL_4;
  }
  return result;
}
