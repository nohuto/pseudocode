/*
 * XREFs of RaidAdapterReleaseInterruptLock
 * Callers:
 *     RaidAdapterFindUnit
 *     RaidAdapterGetFirstUnit
 *     RaidAdapterInsertUnit
 *     RaidAdapterPostScatterGatherExecute
 *     RaidAdapterReInitialize
 *     RaidAdapterReleaseStartIoLock
 *     RaidAdapterRemoveNormalChildren
 *     RaidAdapterRemoveUnit
 *     RaidAdapterRestartAdapter
 *     RaidAdapterStartMiniport
 *     RaidAdapterStopAdapter
 *     StorPortNotification
 *     StorPortSynchronizeAccess
 * Callees:
 *     <none>
 */

void __fastcall RaidAdapterReleaseInterruptLock(__int64 a1, KIRQL a2)
{
  KIRQL v2; // si
  _KINTERRUPT *v3; // rcx
  __int64 v4; // rdi
  unsigned int v5; // ebx
  PKINTERRUPT *v6; // r14

  v2 = a2;
  if ( *(_BYTE *)(a1 + 4305) )
  {
    v4 = *(_QWORD *)(a1 + 4288);
    if ( *(_DWORD *)(a1 + 4272) == 2 )
    {
      v5 = *(_DWORD *)(v4 + 4) - 1;
      if ( *(_DWORD *)(v4 + 4) != 1 )
      {
        v6 = (PKINTERRUPT *)(48LL * v5 + v4 + 24);
        do
        {
          KeReleaseInterruptSpinLock(*v6, *(_BYTE *)v4);
          v6 -= 6;
          --v5;
        }
        while ( v5 );
      }
    }
    v3 = *(_KINTERRUPT **)(v4 + 24);
    a2 = v2;
    goto LABEL_7;
  }
  v3 = *(_KINTERRUPT **)(a1 + 728);
  if ( v3 )
  {
LABEL_7:
    KeReleaseInterruptSpinLock(v3, a2);
  }
}
