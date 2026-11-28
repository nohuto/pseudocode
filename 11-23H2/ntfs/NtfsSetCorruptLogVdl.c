/*
 * XREFs of NtfsSetCorruptLogVdl @ 0x1C0182DE8
 * Callers:
 *     NtfsFormatCorruptLog @ 0x1C0182944 (NtfsFormatCorruptLog.c)
 * Callees:
 *     NtfsSetCcFileSizes @ 0x1C0015040 (NtfsSetCcFileSizes.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsWriteFileSizes @ 0x1C0126F20 (NtfsWriteFileSizes.c)
 */

__int64 __fastcall NtfsSetCorruptLogVdl(__int64 a1, __int64 a2, signed __int64 a3)
{
  unsigned int v3; // edi
  signed __int64 v6; // rdx
  signed __int64 v7; // r9

  v3 = 0;
  if ( *(_QWORD *)(a2 + 32) < a3 )
    a3 = *(_QWORD *)(a2 + 32);
  if ( *(_QWORD *)(a2 + 40) >= a3 )
    return v3;
  *(_DWORD *)(a2 + 192) = *(_DWORD *)(a2 + 192);
  if ( (*(_DWORD *)(a2 + 192) & 0x20000) == 0 )
    goto LABEL_5;
  v6 = *(_QWORD *)(a2 + 448);
  if ( v6 < a3 )
    goto LABEL_14;
  if ( *(_QWORD *)(a2 + 40) <= a3 )
    goto LABEL_5;
  if ( !*(_QWORD *)(*(_QWORD *)(a2 + 280) + 16LL) || a3 == 0x7FFFFFFFFFFFFFFFLL )
  {
LABEL_14:
    *(_QWORD *)(a2 + 448) = a3;
  }
  else
  {
    v7 = (a3 + 4095) & 0xFFFFFFFFFFFFF000uLL;
    if ( v7 < v6 )
      *(_QWORD *)(a2 + 448) = v7;
  }
LABEL_5:
  *(_QWORD *)(a2 + 40) = a3;
  if ( NtfsWriteFileSizes(a1, a2, 0LL, 1, 1, 0) )
    return (unsigned int)NtfsSetCcFileSizes(*(_FILE_OBJECT **)(a2 + 272), a2, (struct _CC_FILE_SIZES *)(a2 + 24));
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000080B, 0x430452u);
  return 3221227531LL;
}
