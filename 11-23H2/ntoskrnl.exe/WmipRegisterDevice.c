/*
 * XREFs of WmipRegisterDevice
 * Callers:
 *     IoWMIRegistrationControl
 * Callees:
 *     IoGetAttachedDeviceReference
 *     KeReleaseMutex
 *     KeWaitForSingleObject
 *     ObfDereferenceObject
 *     ObReferenceObjectByPointer
 *     WmipAllocRegEntry
 *     WmipDeregisterRegEntry
 *     WmipFindRegEntryByDevice
 *     WmipQueueRegWork
 *     WmipRegisterOrUpdateDS
 *     WmipUnreferenceRegEntry
 *     WmipUpdateDeviceStackSize
 */

__int64 __fastcall WmipRegisterDevice(struct _DEVICE_OBJECT *Object, int a2)
{
  int v2; // ebx
  bool v3; // bp
  int *RegEntryByDevice; // rsi
  PDEVICE_OBJECT AttachedDeviceReference; // rdi
  int updated; // edi
  _QWORD *v8; // rax

  v2 = 0;
  v3 = 0;
  if ( a2 < 0 )
  {
    v2 = 0x10000000;
  }
  if ( (a2 & 0x10000) != 0 )
  {
    v2 |= 16 * (a2 & 0xF00000 | 0x4000000);
  }
  KeWaitForSingleObject(&WmipSMMutex, Executive, 0, 0, 0LL);
  RegEntryByDevice = WmipFindRegEntryByDevice(Object);
  if ( RegEntryByDevice )
  {
    KeReleaseMutex(&WmipSMMutex, 0);
    updated = 0x40000000;
    WmipUnreferenceRegEntry((__int64)RegEntryByDevice);
  }
  else
  {
    if ( (v2 & 0x10000000) != 0
      || (AttachedDeviceReference = IoGetAttachedDeviceReference(Object),
          WmipUpdateDeviceStackSize(AttachedDeviceReference->StackSize + 1),
          ObfDereferenceObject(AttachedDeviceReference),
          updated = ObReferenceObjectByPointer(Object, 0, 0LL, 0),
          updated >= 0) )
    {
      v8 = WmipAllocRegEntry((__int64)Object, v2);
      RegEntryByDevice = (int *)v8;
      if ( v8 )
      {
        _InterlockedAdd((volatile signed __int32 *)v8 + 12, 1u);
        KeReleaseMutex(&WmipSMMutex, 0);
        if ( (v2 & 0x10000000) != 0 )
        {
          updated = WmipRegisterOrUpdateDS((__int64)RegEntryByDevice, 0);
          if ( updated < 0 )
          {
            v3 = 1;
          }
        }
        else
        {
          updated = WmipQueueRegWork(0, (__int64)RegEntryByDevice);
          v3 = updated < 0;
        }
        WmipUnreferenceRegEntry((__int64)RegEntryByDevice);
      }
      else
      {
        KeReleaseMutex(&WmipSMMutex, 0);
        updated = -1073741670;
      }
    }
    else
    {
      KeReleaseMutex(&WmipSMMutex, 0);
    }
    if ( v3 )
    {
      WmipDeregisterRegEntry((char *)RegEntryByDevice);
    }
  }
  return (unsigned int)updated;
}
