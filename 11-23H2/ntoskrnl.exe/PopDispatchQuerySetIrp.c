/*
 * XREFs of PopDispatchQuerySetIrp
 * Callers:
 *     PoHandleIrp
 * Callees:
 *     KeReleaseSemaphoreEx
 *     ObfReferenceObjectWithTag
 */

__int64 __fastcall PopDispatchQuerySetIrp(PIRP a1)
{
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  struct _IRP::$::$2AD798E65616C4F7304824DBFA27E419::$665C8370128C04AB892B069E6FB086E8 *p_ListEntry; // rax
  struct _LIST_ENTRY *v4; // rdx
  __int64 v6; // rdx

  CurrentStackLocation = a1->Tail.Overlay.CurrentStackLocation;
  CurrentStackLocation->Control |= 1u;
  ObfReferenceObjectWithTag(CurrentStackLocation->DeviceObject, 'rIoP');
  p_ListEntry = (struct _IRP::$::$2AD798E65616C4F7304824DBFA27E419::$665C8370128C04AB892B069E6FB086E8 *)&a1->Tail.Overlay.ListEntry;
  if ( a1 == (PIRP)PopInrushIrp )
  {
    v6 = PopIrpWorkerList;
    if ( *(__int64 **)(PopIrpWorkerList + 8) == &PopIrpWorkerList )
    {
      p_ListEntry->ListEntry.Flink = (struct _LIST_ENTRY *)PopIrpWorkerList;
      a1->Tail.Overlay.ListEntry.Blink = (struct _LIST_ENTRY *)&PopIrpWorkerList;
      *(_QWORD *)(v6 + 8) = p_ListEntry;
      PopIrpWorkerList = (__int64)&a1->Tail.Overlay.ListEntry;
      return KeReleaseSemaphoreEx((_KSEMAPHORE *)&PopIrpWorkerSemaphore, 0, 1);
    }
LABEL_7:
    __fastfail(3u);
  }
  v4 = (struct _LIST_ENTRY *)qword_140C3CDD8;
  if ( *(__int64 **)qword_140C3CDD8 != &PopIrpWorkerList )
  {
    goto LABEL_7;
  }
  p_ListEntry->ListEntry.Flink = (struct _LIST_ENTRY *)&PopIrpWorkerList;
  a1->Tail.Overlay.ListEntry.Blink = v4;
  v4->Flink = &p_ListEntry->ListEntry;
  qword_140C3CDD8 = (__int64)&a1->Tail.Overlay.ListEntry;
  return KeReleaseSemaphoreEx((_KSEMAPHORE *)&PopIrpWorkerSemaphore, 0, 1);
}
