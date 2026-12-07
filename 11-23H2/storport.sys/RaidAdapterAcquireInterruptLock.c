/*
 * XREFs of RaidAdapterAcquireInterruptLock
 * Callers:
 *     RaidAdapterAcquireStartIoLock
 *     RaidAdapterFindUnit
 *     RaidAdapterGetFirstUnit
 *     RaidAdapterInsertUnit
 *     RaidAdapterPostScatterGatherExecute
 *     RaidAdapterReInitialize
 *     RaidAdapterRemoveNormalChildren
 *     RaidAdapterRemoveUnit
 *     RaidAdapterRestartAdapter
 *     RaidAdapterStartMiniport
 *     RaidAdapterStopAdapter
 *     StorPortExtendedFunction
 *     StorPortNotification
 *     StorPortSynchronizeAccess
 * Callees:
 *     <none>
 */

KIRQL __fastcall RaidAdapterAcquireInterruptLock(__int64 a1)
{
  KIRQL v1; // bl
  _KINTERRUPT *v3; // rcx
  __int64 v5; // rsi
  unsigned int i; // edi

  v1 = 0;
  if ( *(_BYTE *)(a1 + 4305) )
  {
    v5 = *(_QWORD *)(a1 + 4288);
    v1 = KeAcquireInterruptSpinLock(*(PKINTERRUPT *)(v5 + 24));
    if ( *(_DWORD *)(a1 + 4272) == 2 )
    {
      for ( i = 1; i < *(_DWORD *)(v5 + 4); ++i )
      {
        KeAcquireInterruptSpinLock(*(PKINTERRUPT *)(v5 + 48LL * i + 24));
      }
    }
  }
  else
  {
    v3 = *(_KINTERRUPT **)(a1 + 728);
    if ( v3 )
    {
      return KeAcquireInterruptSpinLock(v3);
    }
  }
  return v1;
}
