/*
 * XREFs of NtfsSetCorruptLogVdl @ 0x1C0177F4C
 * Callers:
 *     NtfsFormatCorruptLog @ 0x1C0177AB4 (NtfsFormatCorruptLog.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSetCcFileSizes @ 0x1C001C65C (NtfsSetCcFileSizes.c)
 *     NtfsWriteFileSizes @ 0x1C013AEB0 (NtfsWriteFileSizes.c)
 */

__int64 __fastcall NtfsSetCorruptLogVdl(__int64 a1, __int64 a2, signed __int64 a3)
{
  unsigned int v3; // edi
  int v6; // ecx
  signed __int64 v8; // rdx
  signed __int64 v9; // r9

  v3 = 0;
  if ( *(_QWORD *)(a2 + 32) < a3 )
    a3 = *(_QWORD *)(a2 + 32);
  if ( *(_QWORD *)(a2 + 40) >= a3 )
    return v3;
  v6 = *(_DWORD *)(a2 + 192);
  if ( (v6 & 0x200) != 0 )
    v6 = *(_DWORD *)(a2 + 192);
  if ( (v6 & 0x20000) == 0 )
    goto LABEL_7;
  v8 = *(_QWORD *)(a2 + 448);
  if ( v8 < a3 )
    goto LABEL_16;
  if ( *(_QWORD *)(a2 + 40) <= a3 )
    goto LABEL_7;
  if ( !*(_QWORD *)(*(_QWORD *)(a2 + 280) + 16LL) || a3 == 0x7FFFFFFFFFFFFFFFLL )
  {
LABEL_16:
    *(_QWORD *)(a2 + 448) = a3;
  }
  else
  {
    v9 = (a3 + 4095) & 0xFFFFFFFFFFFFF000uLL;
    if ( v9 < v8 )
      *(_QWORD *)(a2 + 448) = v9;
  }
LABEL_7:
  *(_QWORD *)(a2 + 40) = a3;
  if ( NtfsWriteFileSizes(a1, a2, 0LL, 1, 1, 0) )
    return (unsigned int)NtfsSetCcFileSizes(*(_FILE_OBJECT **)(a2 + 272), a2, (struct _CC_FILE_SIZES *)(a2 + 24));
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000080B, 0x430452u);
  return 3221227531LL;
}
