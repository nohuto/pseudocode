/*
 * XREFs of NtfsFindFileRecordCacheEntry @ 0x1C000F1D4
 * Callers:
 *     NtfsRemoveFromFileRecordCache @ 0x1C004DA8C (NtfsRemoveFromFileRecordCache.c)
 *     NtfsDeallocateMftRecord @ 0x1C0114EB4 (NtfsDeallocateMftRecord.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsFindFileRecordCacheEntry(__int64 a1, int a2)
{
  int v2; // r8d
  __int64 v3; // r10
  int v4; // r8d
  int v5; // r8d
  int v6; // r8d
  __int64 result; // rax

  v2 = *(_DWORD *)(a1 + 288);
  v3 = 0LL;
  if ( !v2 )
    return 0LL;
  v4 = v2 - 1;
  if ( v4 )
  {
    v5 = v4 - 1;
    if ( !v5 )
      goto LABEL_6;
    v6 = v5 - 1;
    if ( !v6 )
    {
LABEL_5:
      result = a1 + 328;
      if ( *(_DWORD *)(*(_QWORD *)(a1 + 328) + 44LL) == a2 )
        return result;
LABEL_6:
      result = a1 + 312;
      if ( *(_DWORD *)(*(_QWORD *)(a1 + 312) + 44LL) == a2 )
        return result;
      goto LABEL_12;
    }
    if ( v6 == 1 )
    {
      result = a1 + 344;
      if ( *(_DWORD *)(*(_QWORD *)(a1 + 344) + 44LL) == a2 )
        return result;
      goto LABEL_5;
    }
    return 0LL;
  }
LABEL_12:
  if ( *(_DWORD *)(*(_QWORD *)(a1 + 296) + 44LL) == a2 )
    return a1 + 296;
  return v3;
}
