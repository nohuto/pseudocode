/*
 * XREFs of ?ndisIfInitializePhase1@@YAJXZ
 * Callers:
 *     DriverEntry
 * Callees:
 *     ?ndisIfCompartmentStateSubsystemInitialize@@YAJXZ
 *     ?ndisIfExternalProvidedInterfaceSubsystemInitialize@@YAXXZ
 *     ?ndisIfIndexAllocatorSubsystemInitialize@@YAXXZ
 *     ?ndisIfInterfaceSubsystemInitialize@@YAJXZ
 *     ?ndisIfLuidAllocatorSubsystemInitialize@@YAJXZ
 *     ?ndisIfNdisProvidedInterfaceSubsystemInitialize@@YAJXZ
 *     ?ndisIfStackTableSubsystemInitialize@@YAXXZ
 *     ?ndisIfThreadObjectSubsystemInitialize@@YAJXZ
 *     Feature_Servicing_CompartmentNotificationRaceCondition__private_IsEnabledDeviceUsage
 */

__int64 ndisIfInitializePhase1(void)
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  unsigned __int8 (*v2)(void *, const struct KnobDescriptor *, unsigned __int64 *); // r8

  RtlRunOnceInitialize(&RunOnce);
  ndisIfInterfaceSubsystemInitialize();
  qword_1C00F5DB0 = (__int64)&qword_1C00F5DA8;
  qword_1C00F5DA8 = (struct _NDIS_IF_COMPARTMENT_BLOCK *)&qword_1C00F5DA8;
  if ( !(unsigned int)Feature_Servicing_CompartmentNotificationRaceCondition__private_IsEnabledDeviceUsage() )
  {
    stru_1C00F5190.Context = 0LL;
    qword_1C00F5C60 = (__int64)&qword_1C00F5C58;
    qword_1C00F5C58 = (__int64)&qword_1C00F5C58;
    stru_1C00F5190.Routine = (void (__fastcall *)(_NDIS_WORK_ITEM *, void *))ndisIfCompartmentNotificationWorker;
  }
  qword_1C00F5DC0 = (__int64)&qword_1C00F5DB8;
  qword_1C00F5DB8 = (__int64)&qword_1C00F5DB8;
  ndisIfExternalProvidedInterfaceSubsystemInitialize();
  ndisIfStackTableSubsystemInitialize();
  KeInitializeSpinLock(&qword_1C00F5D80);
  KeInitializeTimer(&Timer);
  KeInitializeDpc(&Dpc, (PKDEFERRED_ROUTINE)ndisCmCleanupDpcRoutine, 0LL);
  stru_1C00F71D0.Parameter = 0LL;
  stru_1C00F71D0.List.Flink = 0LL;
  stru_1C00F71D0.WorkerRoutine = (void (__fastcall *)(void *))ndisCmCleanupWorkRoutine;
  KeInitializeSpinLock(&SpinLock);
  ndisIfThreadObjectSubsystemInitialize();
  ndisIfCompartmentStateSubsystemInitialize();
  ndisIfIndexAllocatorSubsystemInitialize(v1, v0, v2);
  ndisIfLuidAllocatorSubsystemInitialize();
  ndisIfNdisProvidedInterfaceSubsystemInitialize();
  return 0LL;
}
