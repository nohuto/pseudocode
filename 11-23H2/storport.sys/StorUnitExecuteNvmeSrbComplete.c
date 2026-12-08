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

__int64 __fastcall StorUnitExecuteNvmeSrbComplete(__int64 a1)
{
  _IRP *v1; // rbp
  __int64 v3; // rcx
  __int64 v4; // r14
  __int64 v5; // r15
  __int64 v6; // rsi

  v1 = *(_IRP **)(a1 + 160);
  v3 = *(_QWORD *)(a1 + 168);
  v4 = *(_QWORD *)(a1 + 224);
  v5 = v3 + *(unsigned int *)(v3 + 120);
  v6 = *(_QWORD *)(v4 + 24);
  if ( (*(_BYTE *)(v3 + 3) & 0x3F) == 1 )
  {
    v1->IoStatus.Status = 0;
    v1->IoStatus.Information = *(unsigned int *)(v3 + 60);
  }
  if ( (*(_BYTE *)(a1 + 17) & 1) != 0 )
  {
    RaidAdapterPoFxIdleComponentFromMiniport(v6, *(_DWORD *)(a1 + 748));
    *(_BYTE *)(a1 + 17) &= ~1u;
  }
  if ( *(_QWORD *)(v6 + 4896) )
  {
    RaidAdapterPoFxIdleComponent(v6, 0, 0);
  }
  if ( *(_BYTE *)(v5 + 72) == 1 )
  {
    RaidXrbDeallocateResources(a1, 0);
    if ( a1 != 48 )
    {
      StorFreeContiguousIoResources(v6, a1 - 48);
    }
  }
  else
  {
    RaFreeIoResource(*(_QWORD *)(v4 + 664) + 64LL, (_SLIST_ENTRY *)(a1 - 48));
  }
  RaUnitReleaseRemoveLock(v4);
  return RaidCompleteRequestEx(v1, 1, v1->IoStatus.Status);
}
