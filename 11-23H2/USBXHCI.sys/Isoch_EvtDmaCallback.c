/*
 * XREFs of Isoch_EvtDmaCallback
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     Isoch_MapTransfers
 *     Isoch_Stage_MapIntoRing
 *     TR_AttemptStateChange
 */

int __fastcall Isoch_EvtDmaCallback(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 v4; // rbx
  int result; // eax

  v4 = *(_QWORD *)(*a4 + 56LL);
  a4[9] = a3;
  result = Isoch_Stage_MapIntoRing((__int64)a4);
  if ( !_InterlockedXor((volatile signed __int32 *)(v4 + 340), 1u) )
  {
    if ( *(_DWORD *)(v4 + 352) )
    {
      result = TR_AttemptStateChange(v4, 3, 4);
      if ( result == 3 )
      {
        return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64))(WdfFunctions_01023 + 2552))(
                 WdfDriverGlobals,
                 *(_QWORD *)(v4 + 320),
                 -100000000LL);
      }
    }
    else
    {
      result = TR_AttemptStateChange(v4, 3, 3);
      if ( result == 3 )
      {
        return Isoch_MapTransfers(v4);
      }
    }
  }
  return result;
}
