/*
 * XREFs of ?PmPnp@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1C001C340
 * Callers:
 *     <none>
 * Callees:
 *     ?PmQueryRemovalRelations@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1C0004ED4 (-PmQueryRemovalRelations@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmQueryBusRelations@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1C000A390 (-PmQueryBusRelations@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmQueryPnpDeviceState@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1C000A694 (-PmQueryPnpDeviceState@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmStartDevice@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1C000A8E0 (-PmStartDevice@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmDeviceUsageNotification@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1C000B124 (-PmDeviceUsageNotification@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmQueryRemoveDevice@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1C000EE44 (-PmQueryRemoveDevice@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmSurpriseRemoval@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1C001E1A8 (-PmSurpriseRemoval@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmRemoveDevice@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1C001E204 (-PmRemoveDevice@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 */

__int64 __fastcall PmPnp(struct _DEVICE_OBJECT *a1, struct _IRP *a2)
{
  __int64 v2; // r14
  __int64 v3; // rbp
  NTSTATUS v6; // eax
  unsigned __int32 v7; // esi
  int v8; // eax
  _IRP *v9; // rdx
  int BusRelations; // eax
  unsigned int v11; // edi

  v2 = *((_QWORD *)a1 + 8);
  v3 = *((_QWORD *)a2 + 23);
  v6 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v2 + 120), a2, File, 1u, 0x20u);
  v7 = v6;
  if ( v6 >= 0 )
  {
    if ( *(_BYTE *)(v3 + 1) )
    {
      if ( *(_BYTE *)(v3 + 1) == 1 )
      {
        BusRelations = PmQueryRemoveDevice(a1, a2);
        goto LABEL_9;
      }
      if ( *(_BYTE *)(v3 + 1) != 2 )
      {
        switch ( *(_BYTE *)(v3 + 1) )
        {
          case 7:
            v8 = *(_DWORD *)(v3 + 8);
            v9 = a2;
            if ( !v8 )
            {
              BusRelations = PmQueryBusRelations(a1, a2);
              goto LABEL_9;
            }
            if ( v8 == 3 )
            {
              BusRelations = PmQueryRemovalRelations(a1, a2);
              goto LABEL_9;
            }
            break;
          case 0x14:
            BusRelations = PmQueryPnpDeviceState(a1, a2);
            goto LABEL_9;
          case 0x16:
            BusRelations = PmDeviceUsageNotification(a1, a2);
            goto LABEL_9;
          default:
            v9 = a2;
            if ( *(_BYTE *)(v3 + 1) == 23 )
            {
              BusRelations = PmSurpriseRemoval(a1, a2);
              goto LABEL_9;
            }
            break;
        }
        ++*((_BYTE *)a2 + 67);
        *((_QWORD *)a2 + 23) += 72LL;
        BusRelations = IofCallDriver(*(PDEVICE_OBJECT *)(v2 + 16), v9);
LABEL_9:
        v11 = BusRelations;
        IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v2 + 120), a2, 0x20u);
        return v11;
      }
      return (unsigned int)PmRemoveDevice(a1, a2);
    }
    else
    {
      return (unsigned int)PmStartDevice((struct _DEVICE_EXTENSION **)a1, a2);
    }
  }
  *((_DWORD *)a2 + 12) = v6;
  IofCompleteRequest(a2, 0);
  return v7;
}
