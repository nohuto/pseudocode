/*
 * XREFs of PiSwProcessParentRemoveIrp
 * Callers:
 *     IopRemoveDevice
 * Callees:
 *     ExAcquireResourceExclusiveLite
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     McTemplateK0zzzzdd_EtwWriteTransfer
 *     PiSwCloseDescendants
 *     PiSwDestroyDeviceObject
 *     PiSwFindSwDevice
 *     PiSwProcessRemove
 */

void __fastcall PiSwProcessParentRemoveIrp(PDEVICE_OBJECT a1)
{
  char *v1; // rbp
  PVOID DeviceNode; // rdx
  __int64 v4; // rbx
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v6; // rsi
  const wchar_t *v7; // rcx
  __int64 SwDevice; // rax
  __int64 *v9; // rax
  char *v10; // r8
  struct _DEVICE_OBJECT *v11; // r14
  __int64 *DeviceExtension; // r15
  char *v13; // rcx
  __int64 v14; // rdx
  int v15; // r11d
  const wchar_t *v16; // r10
  const wchar_t *v17; // r8
  const wchar_t *v18; // rcx
  const wchar_t *v19; // r9

  v1 = 0LL;
  if ( a1 )
  {
    DeviceNode = a1->DeviceObjectExtension->DeviceNode;
  }
  else
  {
    DeviceNode = 0LL;
  }
  v4 = ((unsigned __int64)DeviceNode + 40) & -(__int64)(DeviceNode != 0LL);
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceExclusiveLite(&PiSwLockObj, 1u);
  v6 = (__int64 *)PiSwGlobalPdoAssociationList;
  while ( v6 != &PiSwGlobalPdoAssociationList )
  {
    v9 = v6;
    v10 = v1;
    v6 = (__int64 *)*v6;
    if ( (PDEVICE_OBJECT)v9[2] == a1 )
    {
      v11 = (struct _DEVICE_OBJECT *)v9[3];
      DeviceExtension = (__int64 *)v11->DeviceExtension;
      v13 = (char *)v11->DeviceObjectExtension->DeviceNode;
      v14 = *DeviceExtension;
      v1 = v13 + 40;
      if ( !v13 )
      {
        v1 = v10;
      }
      if ( (byte_140C0E20C & 8) != 0 )
      {
        if ( v14 )
        {
          v15 = *(_DWORD *)(v14 + 4);
        }
        else
        {
          LOBYTE(v15) = 0;
        }
        if ( v4 )
        {
          v16 = *(const wchar_t **)(v4 + 8);
        }
        else
        {
          v16 = &word_14088DF10;
        }
        if ( v1 )
        {
          v17 = (const wchar_t *)*((_QWORD *)v1 + 1);
        }
        else
        {
          v17 = &word_14088DF10;
        }
        if ( v14 )
        {
          v18 = *(const wchar_t **)(v14 + 16);
          v19 = *(const wchar_t **)(v14 + 8);
        }
        else
        {
          v18 = &word_14088DF10;
          v19 = &word_14088DF10;
        }
        McTemplateK0zzzzdd_EtwWriteTransfer(
          (__int64)v18,
          v14,
          (__int64)v17,
          v19,
          v18,
          v17,
          v16,
          v15,
          *((_DWORD *)DeviceExtension + 2));
      }
      if ( (DeviceExtension[1] & 0x20) == 0 )
      {
        PiSwProcessRemove(v11, 0);
      }
      PiSwDestroyDeviceObject(v11);
    }
  }
  if ( v4 )
  {
    v7 = *(const wchar_t **)(v4 + 8);
    if ( v7 )
    {
      SwDevice = PiSwFindSwDevice(v7);
      if ( !SwDevice || (*(_DWORD *)(SwDevice + 4) & 1) == 0 && !*(_DWORD *)(SwDevice + 180) )
      {
        PiSwCloseDescendants(v4, 1);
      }
    }
  }
  ExReleaseResourceLite(&PiSwLockObj);
  KeLeaveCriticalRegion();
}
