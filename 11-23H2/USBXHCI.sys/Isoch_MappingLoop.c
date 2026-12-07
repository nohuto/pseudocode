/*
 * XREFs of Isoch_MappingLoop
 * Callers:
 *     Isoch_MapTransfers
 * Callees:
 *     _guard_dispatch_icall_nop
 *     Isoch_MapStage
 *     Isoch_PrepareStage
 *     Isoch_RetrieveNextStage
 *     TR_AttemptStateChange
 *     WPP_RECORDER_SF_DDD
 */

__int64 __fastcall Isoch_MappingLoop(_QWORD *a1)
{
  int i; // edi
  __int64 result; // rax
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // [rsp+28h] [rbp-20h]
  __int64 v7; // [rsp+30h] [rbp-18h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  for ( i = 0; ; ++i )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v4 = a1[7];
      LODWORD(v8) = i;
      LODWORD(v7) = *(_DWORD *)(v4 + 144);
      LODWORD(v6) = *(unsigned __int8 *)(a1[6] + 135LL);
      WPP_RECORDER_SF_DDD(
        *(PVOID *)(v4 + 80),
        5u,
        0xEu,
        0x42u,
        (LPGUID)&WPP_393df0ddb70a3b662b6ac53bc5b55086_Traceguids,
        v6,
        v7,
        v8);
    }
    a1[43] = 0LL;
    if ( !Isoch_RetrieveNextStage((__int64)a1) )
    {
      return TR_AttemptStateChange((__int64)a1, 3, 2);
    }
    result = Isoch_PrepareStage((__int64)a1);
    if ( (_DWORD)result == 1 )
    {
      continue;
    }
    if ( (_DWORD)result == 3 )
    {
      return result;
    }
    if ( (_DWORD)result == 2 )
    {
      break;
    }
    if ( (_DWORD)result == 4 )
    {
      return TR_AttemptStateChange((__int64)a1, 3, 2);
    }
    result = Isoch_MapStage((__int64)a1);
    if ( (_DWORD)result == 2 )
    {
      return result;
    }
    v5 = (__int64)a1;
    if ( (_DWORD)result == 4 )
    {
      goto LABEL_17;
    }
    result = TR_AttemptStateChange((__int64)a1, 3, 3);
    if ( (_DWORD)result != 3 )
    {
      return result;
    }
  }
  v5 = (__int64)a1;
LABEL_17:
  result = TR_AttemptStateChange(v5, 3, 4);
  if ( (_DWORD)result == 3 )
  {
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64))(WdfFunctions_01023 + 2552))(
             WdfDriverGlobals,
             a1[40],
             -100000000LL);
  }
  return result;
}
