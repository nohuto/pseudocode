/*
 * XREFs of NtfsIoPerfPostFileObjectLatency @ 0x1C005E490
 * Callers:
 *     <none>
 * Callees:
 *     NtfsIoPerfPostFileObjectInfo @ 0x1C005E234 (NtfsIoPerfPostFileObjectInfo.c)
 */

void __fastcall NtfsIoPerfPostFileObjectLatency(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int16 a4,
        __int64 a5,
        __int64 a6)
{
  NtfsIoPerfPostFileObjectInfo(*(_QWORD *)(a1 + 104), a2, a3, 1, a4, 0LL, a6, a5, 0);
}
