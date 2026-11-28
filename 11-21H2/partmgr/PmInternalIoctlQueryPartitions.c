/*
 * XREFs of PmInternalIoctlQueryPartitions @ 0x1C000E204
 * Callers:
 *     ?PmFilterInternalDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1C000E5E0 (-PmFilterInternalDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     PmWakeupNotificationWorkItem @ 0x1C0003090 (PmWakeupNotificationWorkItem.c)
 */

__int64 __fastcall PmInternalIoctlQueryPartitions(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rdi
  __int64 v4; // r14
  unsigned int v5; // ebx
  KSPIN_LOCK *v6; // r13
  KIRQL v7; // bl
  unsigned int v8; // r15d
  KIRQL v9; // al
  _DWORD *v10; // r12
  _QWORD **v11; // r14
  KIRQL v12; // dl
  __int64 v13; // rax
  _QWORD *i; // rcx
  unsigned __int64 v15; // rax
  unsigned int v16; // esi
  unsigned int v17; // eax
  _QWORD *v18; // rdi
  __int64 v19; // rcx
  KIRQL NewIrql; // [rsp+60h] [rbp+8h]

  v2 = a2[23];
  v4 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)(v2 + 8) >= 8u )
  {
    v6 = (KSPIN_LOCK *)(v4 + 112);
    v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 112));
    PmWakeupNotificationWorkItem(v4);
    KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 112), v7);
    v8 = 0;
    KeWaitForSingleObject((PVOID)(v4 + 824), Executive, 0, 0, 0LL);
    v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 112));
    v10 = (_DWORD *)a2[3];
    v11 = (_QWORD **)(v4 + 896);
    v12 = v9;
    NewIrql = v9;
    v13 = 0LL;
    *v10 = 0;
    for ( i = *v11; i != v11; i = (_QWORD *)*i )
    {
      v13 = (unsigned int)(*v10 + 1);
      *v10 = v13;
    }
    v15 = 8 * v13;
    v16 = -1;
    if ( v15 > 0xFFFFFFFF )
    {
      v5 = -1073741675;
    }
    else
    {
      v17 = v15 + 8;
      if ( v17 >= 8 )
        v16 = v17;
      v5 = v17 < 8 ? 0xC0000095 : 0;
      if ( v17 >= 8 )
      {
        if ( *(_DWORD *)(v2 + 8) >= v16 )
        {
          v18 = *v11;
          if ( *v11 != v11 )
          {
            do
            {
              ObfReferenceObject((PVOID)*(v18 - 17));
              v19 = v8++;
              *(_QWORD *)&v10[2 * v19 + 2] = *(v18 - 17);
              v18 = (_QWORD *)*v18;
            }
            while ( v18 != v11 );
            v12 = NewIrql;
          }
          a2[7] = v16;
        }
        else
        {
          a2[7] = 8LL;
          v5 = -2147483643;
        }
      }
    }
    KeReleaseSpinLock(v6, v12);
  }
  else
  {
    return (unsigned int)-1073741789;
  }
  return v5;
}
