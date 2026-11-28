/*
 * XREFs of ?PartitionIoCompletion@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@PEAX@Z @ 0x1C0001F50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PartitionIoCompletion(struct _DEVICE_OBJECT *a1, struct _IRP *a2, void *a3)
{
  __int64 v3; // rcx

  v3 = *((_QWORD *)a1 + 8);
  if ( *((_BYTE *)a2 + 65) )
    *(_BYTE *)(*((_QWORD *)a2 + 23) + 3LL) |= 1u;
  if ( *((int *)a2 + 12) < 0 && (*(_DWORD *)(v3 + 40) & 0x80u) != 0 )
  {
    *((_DWORD *)a2 + 12) = -1073741810;
    *((_QWORD *)a2 + 7) = 0LL;
  }
  ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v3 + 400));
  return 0LL;
}
