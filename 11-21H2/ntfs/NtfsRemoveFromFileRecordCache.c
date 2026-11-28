/*
 * XREFs of NtfsRemoveFromFileRecordCache @ 0x1C004ACA0
 * Callers:
 *     NtfsCommonCreate @ 0x1C00F8D10 (NtfsCommonCreate.c)
 * Callees:
 *     NtfsFindFileRecordCacheEntry @ 0x1C001D558 (NtfsFindFileRecordCacheEntry.c)
 */

__int64 __fastcall NtfsRemoveFromFileRecordCache(__int64 a1, int a2)
{
  __int64 result; // rax
  __int64 v4; // rbx
  void *v5; // rcx
  __int64 v6; // rcx

  result = NtfsFindFileRecordCacheEntry(a1, a2);
  v4 = result;
  if ( result )
  {
    v5 = *(void **)(result + 8);
    if ( v5 )
    {
      CcUnpinData(v5);
      *(_QWORD *)(v4 + 8) = 0LL;
    }
    v6 = (unsigned int)(*(_DWORD *)(a1 + 284) - 1);
    result = a1 + 16 * (v6 + 18);
    *(_DWORD *)(a1 + 284) = v6;
    if ( result != v4 )
    {
      result = 2 * (v6 + 18);
      *(_OWORD *)v4 = *(_OWORD *)(a1 + 16 * (v6 + 18));
    }
  }
  return result;
}
