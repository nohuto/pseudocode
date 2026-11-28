/*
 * XREFs of ?PmQueryRemovalRelations@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1C0004F24
 * Callers:
 *     ?PmPnp@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1C001D730 (-PmPnp@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     PmWakeupNotificationWorkItem @ 0x1C000356C (PmWakeupNotificationWorkItem.c)
 */

__int64 __fastcall PmQueryRemovalRelations(struct _DEVICE_OBJECT *a1, struct _IRP *a2)
{
  __int64 v2; // rdi
  _QWORD *v4; // rsi
  KIRQL v5; // r14
  _QWORD *v6; // rax
  _QWORD *v7; // rcx
  int v8; // esi

  v2 = *((_QWORD *)a1 + 8);
  v4 = (_QWORD *)(v2 + 672);
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 112));
  if ( (_QWORD *)*v4 == v4 )
  {
    *(_DWORD *)(v2 + 512) |= 0x40u;
    PmWakeupNotificationWorkItem(v2);
  }
  v6 = *(_QWORD **)(v2 + 680);
  v7 = (_QWORD *)((char *)a2 + 168);
  if ( (_QWORD *)*v6 != v4 )
    __fastfail(3u);
  *v7 = v4;
  *((_QWORD *)a2 + 22) = v6;
  *v6 = v7;
  *(_QWORD *)(v2 + 680) = v7;
  KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 112), v5);
  KeWaitForSingleObject((PVOID)(v2 + 824), Executive, 0, 0, 0LL);
  v8 = *((_DWORD *)a2 + 12);
  if ( v8 < 0 )
  {
    *((_DWORD *)a2 + 12) = v8;
    IofCompleteRequest(a2, 0);
  }
  else
  {
    ++*((_BYTE *)a2 + 67);
    *((_QWORD *)a2 + 23) += 72LL;
    return (unsigned int)IofCallDriver(*(PDEVICE_OBJECT *)(v2 + 16), a2);
  }
  return (unsigned int)v8;
}
