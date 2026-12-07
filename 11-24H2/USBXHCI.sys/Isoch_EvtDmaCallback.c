/*
 * XREFs of Isoch_EvtDmaCallback
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     Isoch_MapTransfers
 *     Isoch_Stage_MapIntoRing
 *     TR_AttemptStateChange
 */

void __fastcall Isoch_EvtDmaCallback(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 v4; // rbx

  v4 = *(_QWORD *)(*a4 + 56LL);
  a4[9] = a3;
  Isoch_Stage_MapIntoRing((__int64)a4);
  if ( !_InterlockedXor((volatile signed __int32 *)(v4 + 348), 1u) )
  {
    if ( *(_DWORD *)(v4 + 360) )
    {
      if ( (unsigned int)TR_AttemptStateChange(v4, 3, 4) == 3 )
      {
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64))(WdfFunctions_01033 + 2552))(
          WdfDriverGlobals,
          *(_QWORD *)(v4 + 328),
          -100000000LL);
      }
    }
    else if ( (unsigned int)TR_AttemptStateChange(v4, 3, 3) == 3 )
    {
      Isoch_MapTransfers(v4);
    }
  }
}
