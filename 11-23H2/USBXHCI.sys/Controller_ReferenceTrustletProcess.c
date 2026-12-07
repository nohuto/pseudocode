/*
 * XREFs of Controller_ReferenceTrustletProcess
 * Callers:
 *     Controller_Create
 * Callees:
 *     _guard_dispatch_icall_nop
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall Controller_ReferenceTrustletProcess(__int64 a1)
{
  unsigned int v2; // ebx
  USHORT v3; // r9
  __int64 v4; // rax
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF

  v6 = 0LL;
  if ( !*(_QWORD *)(a1 + 624) )
  {
    v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 *))(WdfFunctions_01023 + 3584))(
           WdfDriverGlobals,
           *(_QWORD *)a1,
           &v6);
    if ( (v2 & 0x80000000) == 0 )
    {
      v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01023 + 3600))(WdfDriverGlobals, v6);
      *(_QWORD *)(a1 + 624) = v4;
      if ( v4 )
      {
        return v2;
      }
      v2 = -1073741436;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return v2;
      }
      v3 = 272;
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return v2;
      }
      v3 = 271;
    }
    WPP_RECORDER_SF_d(*(PVOID *)(a1 + 72), 2u, 4u, v3, (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids, v2);
    return v2;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(*(PVOID *)(a1 + 72), 2u, 4u, 0x10Eu, (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids);
  }
  return (unsigned int)-1073741436;
}
