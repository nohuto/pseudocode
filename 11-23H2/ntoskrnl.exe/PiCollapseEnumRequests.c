/*
 * XREFs of PiCollapseEnumRequests
 * Callers:
 *     PipProcessDevNodeTree
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 *     ObfDereferenceObject
 *     PiMarkDeviceTreeForReenumeration
 */

bool __fastcall PiCollapseEnumRequests(__int64 a1)
{
  KIRQL v2; // al
  __int64 v3; // rdx
  __int64 **v4; // rsi
  unsigned __int64 v5; // rbx
  __int64 *i; // rbx
  __int64 *v8; // r8
  __int64 **v9; // rax
  __int64 *v10; // rax
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v14; // eax
  bool v15; // zf

  v2 = KeAcquireSpinLockRaiseToDpc(&PnpSpinLock);
  v3 = PnpEnumerationRequestList;
  v4 = *(__int64 ***)(a1 + 8);
  v5 = v2;
  if ( (__int64 *)PnpEnumerationRequestList != &PnpEnumerationRequestList )
  {
    do
    {
      v8 = *(__int64 **)v3;
      if ( *(_BYTE *)(v3 + 28) )
      {
        break;
      }
      if ( *(_DWORD *)(v3 + 24) == 9 || *(_DWORD *)(v3 + 24) == 10 || *(_DWORD *)(v3 + 24) == 14 )
      {
        v9 = *(__int64 ***)(v3 + 8);
        if ( v8[1] != v3
          || *v9 != (__int64 *)v3
          || (*v9 = v8, v8[1] = (__int64)v9, v10 = *(__int64 **)(a1 + 8), *v10 != a1) )
        {
          __fastfail(3u);
        }
        *(_QWORD *)v3 = a1;
        *(_QWORD *)(v3 + 8) = v10;
        *v10 = v3;
        *(_QWORD *)(a1 + 8) = v3;
      }
      v3 = (__int64)v8;
    }
    while ( v8 != &PnpEnumerationRequestList );
  }
  KxReleaseSpinLock((volatile signed __int64 *)&PnpSpinLock);
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
      && CurrentIrql <= 0xFu
      && (unsigned __int8)v5 <= 0xFu
      && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v14 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v5 + 1));
      v15 = (v14 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v14;
      if ( v15 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(v5);
  for ( i = *v4; i != (__int64 *)a1; i = (__int64 *)*i )
  {
    PiMarkDeviceTreeForReenumeration(*(_QWORD *)(*(_QWORD *)(i[2] + 312) + 40LL), 1);
    ObfDereferenceObject((PVOID)i[2]);
    i[2] = 0LL;
  }
  return v4 != *(__int64 ***)(a1 + 8);
}
