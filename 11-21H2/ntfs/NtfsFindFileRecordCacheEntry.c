/*
 * XREFs of NtfsFindFileRecordCacheEntry @ 0x1C001D558
 * Callers:
 *     NtfsRemoveFromFileRecordCache @ 0x1C004ACA0 (NtfsRemoveFromFileRecordCache.c)
 *     NtfsDeallocateMftRecord @ 0x1C013CBCC (NtfsDeallocateMftRecord.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsFindFileRecordCacheEntry(__int64 a1, int a2)
{
  __int64 result; // rax

  switch ( *(_DWORD *)(a1 + 284) )
  {
    case 1:
      goto LABEL_11;
    case 2:
LABEL_5:
      result = a1 + 304;
      if ( *(_DWORD *)(*(_QWORD *)(a1 + 304) + 44LL) == a2 )
        return result;
LABEL_11:
      result = a1 + 288;
      if ( *(_DWORD *)(*(_QWORD *)(a1 + 288) + 44LL) != a2 )
        return 0LL;
      return result;
    case 3:
      goto LABEL_4;
  }
  if ( *(_DWORD *)(a1 + 284) != 4 )
    return 0LL;
  result = a1 + 336;
  if ( *(_DWORD *)(*(_QWORD *)(a1 + 336) + 44LL) != a2 )
  {
LABEL_4:
    result = a1 + 320;
    if ( *(_DWORD *)(*(_QWORD *)(a1 + 320) + 44LL) == a2 )
      return result;
    goto LABEL_5;
  }
  return result;
}
