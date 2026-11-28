/*
 * XREFs of ?PmPropagateVerify@@YAXPEAU_DEVICE_EXTENSION@@@Z @ 0x1C000ED40
 * Callers:
 *     ?PmIoCompletion@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@PEAX@Z @ 0x1C0001010 (-PmIoCompletion@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@PEAX@Z.c)
 * Callees:
 *     PmInvalidatePartitionTableCache @ 0x1C0005B8C (PmInvalidatePartitionTableCache.c)
 */

void __fastcall PmPropagateVerify(struct _DEVICE_EXTENSION *a1)
{
  KIRQL v2; // al
  struct _DEVICE_EXTENSION *i; // r8
  PIRP Irp; // rax
  _IRP *v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rax

  PmInvalidatePartitionTableCache((__int64)a1);
  v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 14);
  for ( i = (struct _DEVICE_EXTENSION *)*((_QWORD *)a1 + 112);
        i != (struct _DEVICE_EXTENSION *)((char *)a1 + 896);
        i = *(struct _DEVICE_EXTENSION **)i )
  {
    *(_DWORD *)(*((_QWORD *)i - 17) + 48LL) |= 2u;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)a1 + 14, v2);
  Irp = IoAllocateIrp(*(_BYTE *)(*((_QWORD *)a1 + 2) + 76LL), 0);
  v5 = Irp;
  if ( Irp )
  {
    v6 = *((_QWORD *)Irp + 23);
    *(_BYTE *)(v6 - 72) = 14;
    *(_DWORD *)(v6 - 64) = 0;
    *(_DWORD *)(v6 - 56) = 0;
    *(_DWORD *)(v6 - 48) = 459783;
    *((_BYTE *)Irp + 64) = 0;
    *((_QWORD *)Irp + 3) = 0LL;
    v7 = *((_QWORD *)Irp + 23);
    *(_QWORD *)(v7 - 16) = PmPropagateVerifyCompletion;
    *(_QWORD *)(v7 - 8) = 0LL;
    *(_BYTE *)(v7 - 69) = -32;
    IofCallDriver(*((PDEVICE_OBJECT *)a1 + 2), v5);
  }
}
