/*
 * XREFs of RtlpIsSubSegmentReuseThresholdExceeded
 * Callers:
 *     RtlpIsSubSegmentReuseable
 *     RtlpLocalInfoAllocFromCache
 *     RtlpLowFragHeapAllocFromContext
 * Callees:
 *     RtlpLogHeapReuseThresholdActivate
 */

bool __fastcall RtlpIsSubSegmentReuseThresholdExceeded(__int64 a1, __int64 a2)
{
  bool v3; // bl
  _DWORD *SharedData; // rcx
  _BYTE *v5; // rcx
  _DWORD *v6; // rcx
  _BYTE *v7; // rcx
  __int64 v9; // rax

  v3 = (RtlpLowFragHeapGlobalFlags & 4) == 0
    && (v9 = *(unsigned __int16 *)(a1 + 172), (unsigned int)v9 <= 0x70)
    && *(_DWORD *)(a1 + 160) >= 16 * (unsigned int)RtlpBucketSizeIndexReuseThreshold[v9]
    && *(_WORD *)(a2 + 32) < (unsigned int)(*(_WORD *)(a2 + 40) >> 2);
  SharedData = NtCurrentPeb()->SharedData;
  if ( SharedData && *SharedData )
  {
    v5 = (char *)NtCurrentPeb()->SharedData + 560;
  }
  else
  {
    v5 = (_BYTE *)(&SharedUserData + 906);
  }
  if ( *v5
    || ((v6 = NtCurrentPeb()->SharedData) == 0LL || !*v6
      ? (v7 = (_BYTE *)(&SharedUserData + 896))
      : (v7 = (char *)NtCurrentPeb()->SharedData + 550),
        *v7 && (NtCurrentPeb()->TracingFlags & 1) != 0) )
  {
    if ( v3 )
    {
      RtlpLogHeapReuseThresholdActivate(
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 24LL) + 24LL),
        *(_QWORD *)(a2 + 8),
        *(unsigned __int16 *)(a1 + 172));
    }
  }
  return v3;
}
