/*
 * XREFs of NtfsDeleteBitmapCacheForKSR @ 0x1C0240E68
 * Callers:
 *     NtfsPnpCallbackRoutineForKSR @ 0x1C0241140 (NtfsPnpCallbackRoutineForKSR.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsDeleteBitmapCacheForKSR(_QWORD *a1)
{
  void *v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int16 v5; // ax
  __int64 v6; // rcx

  if ( dword_1C00A4708 )
  {
    KsrFreePersistedMemory((char *)&NTFS_KSR_GUID_ARRAY + 16 * (unsigned int)(dword_1C00A4708 - 1), 0LL);
    dword_1C00A4708 = 0;
  }
  v2 = (void *)a1[68];
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 0);
    v3 = a1[9];
    a1[68] = 0LL;
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v3 + 8), 1u);
    v4 = a1[67];
    v5 = word_1C00A4788;
    if ( v4 )
    {
      *(_WORD *)(v4 + 164) = word_1C00A4788;
      *(_WORD *)(v4 + 144) = v5;
    }
    v6 = a1[66];
    if ( v6 )
    {
      *(_WORD *)(v6 + 164) = v5;
      *(_WORD *)(v6 + 144) = v5;
    }
    ExReleaseResourceLite(*(PERESOURCE *)(a1[9] + 8LL));
  }
}
