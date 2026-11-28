/*
 * XREFs of PmDecrementPendingPartitionsCount @ 0x1C0002560
 * Callers:
 *     ?PmNotificationWorkItem@@YAXPEAU_DEVICE_OBJECT@@PEAX@Z @ 0x1C0001FA0 (-PmNotificationWorkItem@@YAXPEAU_DEVICE_OBJECT@@PEAX@Z.c)
 *     ?PmGivePartition@@YAXPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_EXTENSION@@@Z @ 0x1C0009FC0 (-PmGivePartition@@YAXPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_EXTENSION@@@Z.c)
 *     PartitionIoctlVolumePostOnline @ 0x1C000A92C (PartitionIoctlVolumePostOnline.c)
 * Callees:
 *     PmSendDeviceControl @ 0x1C0021964 (PmSendDeviceControl.c)
 *     ?PmCheckDrt@@YAXPEAU_DEVICE_EXTENSION@@@Z @ 0x1C00224A0 (-PmCheckDrt@@YAXPEAU_DEVICE_EXTENSION@@@Z.c)
 */

void __fastcall PmDecrementPendingPartitionsCount(struct _DEVICE_EXTENSION *a1, int a2)
{
  struct _KMUTANT *v2; // r14
  KIRQL v5; // al
  int v6; // ebx
  __int64 **v7; // rcx
  bool v8; // bl
  __int64 *v9; // rcx
  __int64 ***v10; // rdx
  __int64 v11; // rax
  __int64 **v12; // r9
  __int64 *v13; // rax
  _QWORD *v14; // rax
  __int64 *v15; // rax
  __int64 *v16; // rcx
  __int64 *v17; // [rsp+40h] [rbp-10h] BYREF
  __int64 **v18; // [rsp+48h] [rbp-8h]

  v2 = (struct _KMUTANT *)((char *)a1 + 56);
  KeWaitForSingleObject((char *)a1 + 56, Executive, 0, 0, 0LL);
  *((_DWORD *)a1 + 220) -= a2;
  if ( *((_DWORD *)a1 + 220)
    || (v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 14),
        v6 = *((_DWORD *)a1 + 128),
        KeReleaseSpinLock((PKSPIN_LOCK)a1 + 14, v5),
        (v6 & 0x14) == 0) )
  {
    KeReleaseMutex(v2, 0);
  }
  else
  {
    v18 = &v17;
    v7 = (__int64 **)*((_QWORD *)a1 + 108);
    v17 = (__int64 *)&v17;
    while ( v7 != (__int64 **)((char *)a1 + 864) )
    {
      v10 = (__int64 ***)v7;
      v11 = _InterlockedExchange64((volatile __int64 *)v7 - 8, 0LL);
      v12 = (__int64 **)*v7;
      if ( v11 )
      {
        if ( v12[1] != (__int64 *)v7
          || (v13 = v7[1], (__int64 **)*v13 != v7)
          || (*v13 = (__int64)v12, v12[1] = v13, v14 = v18, v7 = (__int64 **)*v7, *v18 != (__int64 *)&v17) )
        {
LABEL_20:
          __fastfail(3u);
        }
        v10[1] = v18;
        *v10 = &v17;
        *v14 = v10;
        v18 = (__int64 **)v10;
      }
      else
      {
        v7 = (__int64 **)*v7;
      }
    }
    v8 = (*((_QWORD *)a1 + 66) & 1) == 0;
    KeReleaseMutex(v2, 0);
    while ( 1 )
    {
      v9 = v17;
      if ( v17 == (__int64 *)&v17 )
        break;
      if ( (__int64 **)v17[1] != &v17 )
        goto LABEL_20;
      v15 = (__int64 *)*v17;
      if ( *(__int64 **)(*v17 + 8) != v17 )
        goto LABEL_20;
      v17 = (__int64 *)*v17;
      v15[1] = (__int64)&v17;
      v16 = v9 - 21;
      *((_DWORD *)v16 + 12) = 0;
      v16[7] = 0LL;
      IofCompleteRequest((PIRP)v16, 0);
    }
    if ( a2 )
    {
      PmSendDeviceControl(*((PDEVICE_OBJECT *)a1 + 2), 0x7C220u, (char *)a1 + 168, 4u, 0LL, 0, 0);
      if ( v8 )
        PmCheckDrt(a1);
    }
  }
}
