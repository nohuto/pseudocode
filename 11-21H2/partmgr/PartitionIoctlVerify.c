/*
 * XREFs of PartitionIoctlVerify @ 0x1C000E0F8
 * Callers:
 *     ?PartitionDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1C0002A00 (-PartitionDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     PmEnumerateOverlaps @ 0x1C00028F0 (PmEnumerateOverlaps.c)
 *     PartitionSendRequest @ 0x1C0002CBC (PartitionSendRequest.c)
 */

__int64 __fastcall PartitionIoctlVerify(__int64 a1, __int64 a2)
{
  int v4; // ebp
  __int64 v6; // rdi
  __int64 v7; // r15
  KIRQL v8; // bl
  __int128 v9; // [rsp+30h] [rbp-38h] BYREF
  __int128 v10; // [rsp+40h] [rbp-28h]

  v9 = 0LL;
  v10 = 0LL;
  if ( *(_DWORD *)(*(_QWORD *)(a2 + 184) + 16LL) >= 0x10u )
  {
    v6 = *(_QWORD *)(a1 + 64);
    v7 = *(_QWORD *)(a2 + 24);
    v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*(_QWORD *)(v6 + 24) + 112LL));
    v4 = PmEnumerateOverlaps(
           (_QWORD **)(v6 + 312),
           *(_QWORD *)v7,
           *(unsigned int *)(v7 + 8),
           (__int64 (__fastcall *)(__int64, _QWORD *, unsigned __int64, unsigned __int64, __int64))PartitionOverlapCount,
           (__int64)&v9);
    KeReleaseSpinLock((PKSPIN_LOCK)(*(_QWORD *)(v6 + 24) + 112LL), v8);
    if ( v4 >= 0 )
    {
      if ( (_DWORD)v10 == 1 )
      {
        *(_QWORD *)v7 = *((_QWORD *)&v10 + 1);
        ++*(_BYTE *)(a2 + 67);
        *(_QWORD *)(a2 + 184) += 72LL;
        return (unsigned int)PartitionSendRequest(a1, (_IRP *)a2);
      }
      v4 = -1073741637;
    }
  }
  else
  {
    v4 = -1073741820;
  }
  *(_DWORD *)(a2 + 48) = v4;
  IofCompleteRequest((PIRP)a2, 0);
  return (unsigned int)v4;
}
