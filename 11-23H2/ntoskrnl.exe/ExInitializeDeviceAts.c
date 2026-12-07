/*
 * XREFs of ExInitializeDeviceAts
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExpPrepareNewAtsDevice
 *     IoQueryInterface
 *     KeAbPostRelease
 *     KeBugCheckEx
 *     KiAbTryReclaimOrphanedEntries
 *     KiRemoveSystemWorkPriorityKick
 *     memset
 *     MmGetSessionIdEx
 */

NTSTATUS ExInitializeDeviceAts(PDEVICE_OBJECT PhysicalDeviceObject, ULONG Flags)
{
  char v2; // r12
  char v4; // r15
  NTSTATUS Interface; // r14d
  __int64 v7; // rcx
  struct _KTHREAD *CurrentThread; // rsi
  __int64 v9; // rbx
  unsigned int AbEntrySummary; // eax
  unsigned int v11; // ecx
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v14; // eax
  signed __int32 v15; // ett
  int SessionId; // eax
  __int64 v18; // rax
  __int64 v19; // rcx
  __int128 v20; // [rsp+40h] [rbp-59h] BYREF
  __int128 v21; // [rsp+50h] [rbp-49h]
  __int128 v22; // [rsp+60h] [rbp-39h]
  _QWORD v23[16]; // [rsp+70h] [rbp-29h] BYREF
  unsigned int v24; // [rsp+100h] [rbp+67h]
  __int64 v25; // [rsp+110h] [rbp+77h] BYREF

  v2 = Flags;
  v20 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  memset(v23, 0, 0x50uLL);
  v25 = 0LL;
  v4 = 0;
  if ( !PhysicalDeviceObject )
  {
    return STATUS_INVALID_PARAMETER;
  }
  Interface = IoQueryInterface(
                PhysicalDeviceObject,
                0,
                (ULONG_PTR)&GUID_IOMMU_BUS_INTERFACE,
                0x50u,
                1u,
                (struct _NAMED_PIPE_CREATE_PARAMETERS *)PhysicalDeviceObject,
                (USHORT *)v23);
  if ( Interface >= 0 )
  {
    Interface = IoQueryInterface(
                  PhysicalDeviceObject,
                  0,
                  (ULONG_PTR)&GUID_PCI_ATS_INTERFACE,
                  0x30u,
                  1u,
                  (struct _NAMED_PIPE_CREATE_PARAMETERS *)PhysicalDeviceObject,
                  (USHORT *)&v20);
    if ( Interface < 0 )
    {
LABEL_29:
      ((void (__fastcall *)(_QWORD))v23[3])(v23[1]);
      if ( v4 )
      {
        (*((void (__fastcall **)(_QWORD))&v21 + 1))(*((_QWORD *)&v20 + 1));
      }
      return Interface;
    }
    v4 = 1;
    CurrentThread = KeGetCurrentThread();
    v9 = 0LL;
    _disable();
    AbEntrySummary = CurrentThread->AbEntrySummary;
    if ( CurrentThread->AbEntrySummary
      || (AbEntrySummary = KiAbTryReclaimOrphanedEntries(v7, (__int64)CurrentThread)) != 0 )
    {
      _BitScanForward(&v11, AbEntrySummary);
      v24 = v11;
      CurrentThread->AbEntrySummary = AbEntrySummary & ~(1 << v11);
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
      if ( SchedulerAssist )
      {
        _m_prefetchw(SchedulerAssist);
        v14 = *SchedulerAssist;
        do
        {
          v15 = v14;
          v14 = _InterlockedCompareExchange(SchedulerAssist, v14 & 0xFFDFFFFF, v14);
        }
        while ( v15 != v14 );
        if ( (v14 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
      _enable();
      v9 = (__int64)(&CurrentThread[1].Process + 12 * v24);
      if ( (unsigned __int64)&ExpAtsSvmDeviceListLock - qword_140C65AA8 >= 0x8000000000LL )
      {
        SessionId = -1;
      }
      else
      {
        SessionId = MmGetSessionIdEx((__int64)CurrentThread->ApcState.Process);
      }
      *(_DWORD *)(v9 + 8) = SessionId;
      *(_QWORD *)v9 = (unsigned __int64)&ExpAtsSvmDeviceListLock & 0x7FFFFFFFFFFFFFFCLL;
    }
    if ( _interlockedbittestandset64((volatile signed __int32 *)&ExpAtsSvmDeviceListLock, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(&ExpAtsSvmDeviceListLock, (__int64 *)v9, (__int64)&ExpAtsSvmDeviceListLock);
    }
    if ( v9 )
    {
      *(_BYTE *)(v9 + 18) = 1;
    }
    v18 = ExpAtsSvmDevices;
    if ( (__int64 *)ExpAtsSvmDevices != &ExpAtsSvmDevices )
    {
      do
      {
        v19 = v18;
        v25 = v18;
        if ( *(PDEVICE_OBJECT *)(v18 + 24) == PhysicalDeviceObject )
        {
          break;
        }
        v18 = *(_QWORD *)v18;
      }
      while ( (__int64 *)v18 != &ExpAtsSvmDevices );
      if ( *(PDEVICE_OBJECT *)(v19 + 24) == PhysicalDeviceObject )
      {
        if ( v19 )
        {
          if ( *(_DWORD *)(v19 + 36) )
          {
            KeBugCheckEx(0x1E9u, (ULONG_PTR)PhysicalDeviceObject, 0LL, 0LL, 0LL);
          }
          ++*(_DWORD *)(v19 + 32);
          goto LABEL_26;
        }
      }
      else
      {
        v25 = 0LL;
      }
    }
    Interface = ExpPrepareNewAtsDevice((__int64)PhysicalDeviceObject, v2, (__int64)v23, (__int64)&v20, (__int64)&v25);
LABEL_26:
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&ExpAtsSvmDeviceListLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&ExpAtsSvmDeviceListLock);
    }
    KeAbPostRelease((ULONG_PTR)&ExpAtsSvmDeviceListLock);
    goto LABEL_29;
  }
  return Interface;
}
