/*
 * XREFs of Endpoint_WdfEvtAbortComplete
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     WPP_RECORDER_SF_ddq
 */

__int64 __fastcall Endpoint_WdfEvtAbortComplete(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  USHORT v4; // r9
  char v5[4]; // [rsp+28h] [rbp-20h]
  char v6[4]; // [rsp+30h] [rbp-18h]

  result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01023 + 1616))(
             WdfDriverGlobals,
             a2,
             off_1C00651A8);
  if ( *(_BYTE *)(result + 37) )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)(result + 136) + 16LL), 0xFFFFFFFF) != 1 )
    {
      return result;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v4 = 37;
LABEL_7:
      *(_DWORD *)v6 = *(_DWORD *)(result + 144);
      *(_DWORD *)v5 = *(unsigned __int8 *)(*(_QWORD *)(result + 16) + 135LL);
      WPP_RECORDER_SF_ddq(
        *(PVOID *)(result + 80),
        4u,
        0xDu,
        v4,
        (LPGUID)&WPP_54015396503830aea6e7f220ba327c55_Traceguids,
        *(_DWORD *)v5,
        *(_DWORD *)v6,
        a2);
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v4 = 38;
    goto LABEL_7;
  }
  return ((__int64 (__fastcall *)(__int64, __int64))qword_1C0066868)(UcxDriverGlobals, a2);
}
