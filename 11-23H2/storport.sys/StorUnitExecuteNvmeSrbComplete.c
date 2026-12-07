/*
 * XREFs of StorUnitExecuteNvmeSrbComplete
 * Callers:
 *     <none>
 * Callees:
 *     RaFreeIoResource
 *     RaidAdapterPoFxIdleComponent
 *     RaidAdapterPoFxIdleComponentFromMiniport
 *     RaidCompleteRequestEx
 *     RaidXrbDeallocateResources
 *     RaUnitReleaseRemoveLock
 *     StorFreeContiguousIoResources
 */

__int64 __fastcall StorUnitExecuteNvmeSrbComplete(__int64 a1, __int64 a2, __int64 a3)
{
  _IRP *v3; // rbp
  __int64 v5; // rcx
  __int64 v6; // r14
  __int64 v7; // r15
  __int64 v8; // rsi

  v3 = *(_IRP **)(a1 + 160);
  v5 = *(_QWORD *)(a1 + 168);
  v6 = *(_QWORD *)(a1 + 224);
  v7 = v5 + *(unsigned int *)(v5 + 120);
  v8 = *(_QWORD *)(v6 + 24);
  if ( (*(_BYTE *)(v5 + 3) & 0x3F) == 1 )
  {
    v3->IoStatus.Status = 0;
    v3->IoStatus.Information = *(unsigned int *)(v5 + 60);
  }
  if ( (*(_BYTE *)(a1 + 17) & 1) != 0 )
  {
    RaidAdapterPoFxIdleComponentFromMiniport(v8, *(_DWORD *)(a1 + 748));
    *(_BYTE *)(a1 + 17) &= ~1u;
  }
  if ( *(_QWORD *)(v8 + 4896) )
  {
    RaidAdapterPoFxIdleComponent(v8, 0, 0);
  }
  if ( *(_BYTE *)(v7 + 72) == 1 )
  {
    RaidXrbDeallocateResources(a1, 0, a3);
    if ( a1 != 48 )
    {
      StorFreeContiguousIoResources(v8, a1 - 48);
    }
  }
  else
  {
    RaFreeIoResource(*(_QWORD *)(v6 + 664) + 64LL, (_SLIST_ENTRY *)(a1 - 48));
  }
  RaUnitReleaseRemoveLock(v6);
  return RaidCompleteRequestEx(v3, 1, v3->IoStatus.Status);
}
