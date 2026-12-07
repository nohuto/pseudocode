/*
 * XREFs of PnpProcessCompletedEject
 * Callers:
 *     PnpProcessQueryRemoveAndEject
 * Callees:
 *     _guard_dispatch_icall
 *     ExFreePoolWithTag
 *     IopFreeRelationList
 *     IopWarmEjectDevice
 *     ObfDereferenceObject
 *     PnpCompleteDeviceEvent
 *     PnpDisableAndFreeEventWatchdog
 *     PnpInvalidateRelationsInList
 *     PnpSetDeviceRemovalSafe
 *     PnpTrackQueryRemoveDevices
 *     PpDevNodeLockTree
 *     PpDevNodeUnlockTree
 *     PpProfileMarkAllTransitioningDocksEjected
 */

void __fastcall PnpProcessCompletedEject(PVOID P)
{
  SYSTEM_POWER_STATE v1; // edx
  int v2; // esi
  __int64 v4; // rcx
  _QWORD *v5; // rcx
  PVOID *v6; // rax
  __int64 v7; // rax
  __int64 v8; // rdi
  void *v9; // rdi

  v1 = *((_DWORD *)P + 23);
  v2 = 0;
  if ( (unsigned int)v1 > PowerSystemWorking )
  {
    *((_BYTE *)P + 89) = 0;
    v2 = IopWarmEjectDevice(*((_QWORD **)P + 7), v1);
  }
  v4 = *((_QWORD *)P + 12);
  if ( v4 )
  {
    (*(void (__fastcall **)(_QWORD, __int64))(v4 + 32))(*(_QWORD *)(v4 + 8), 1LL);
    (*(void (__fastcall **)(_QWORD))(*((_QWORD *)P + 12) + 24LL))(*(_QWORD *)(*((_QWORD *)P + 12) + 8LL));
  }
  PpDevNodeLockTree(1);
  v5 = *(_QWORD **)P;
  if ( *(PVOID *)(*(_QWORD *)P + 8LL) != P || (v6 = (PVOID *)*((_QWORD *)P + 1), *v6 != P) )
  {
    __fastfail(3u);
  }
  *v6 = v5;
  v5[1] = v6;
  v7 = *((_QWORD *)P + 7);
  if ( v7 )
  {
    v8 = *(_QWORD *)(*(_QWORD *)(v7 + 312) + 40LL);
  }
  else
  {
    v8 = 0LL;
  }
  if ( *((_QWORD *)P + 8) )
  {
    if ( *((_BYTE *)P + 88) )
    {
      PpProfileMarkAllTransitioningDocksEjected();
    }
    PnpInvalidateRelationsInList(*((int ***)P + 8), 4, 0, 1);
    PnpTrackQueryRemoveDevices(*((unsigned int ***)P + 8), 0);
    IopFreeRelationList(*((_DWORD ***)P + 8));
    *(_QWORD *)(v8 + 696) = 0LL;
  }
  else
  {
    *((_BYTE *)P + 89) = 0;
  }
  PpDevNodeUnlockTree(1);
  v9 = (void *)*((_QWORD *)P + 6);
  if ( v9 )
  {
    PnpDisableAndFreeEventWatchdog(*((_QWORD *)P + 6));
    PnpCompleteDeviceEvent(v9, v2);
  }
  if ( *((_BYTE *)P + 89) )
  {
    PnpSetDeviceRemovalSafe(*((_QWORD **)P + 7));
  }
  ObfDereferenceObject(*((PVOID *)P + 7));
  ExFreePoolWithTag(P, 0);
}
