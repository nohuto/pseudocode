/*
 * XREFs of NtfsSetBreakOnCorrupt @ 0x1C023FA40
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00F51A4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001CDA0 (NtfsDecodeFileObject.c)
 */

__int64 __fastcall NtfsSetBreakOnCorrupt(__int64 a1, _IRP *a2, char a3)
{
  __int64 v3; // rax
  __int64 v7; // r9
  __int64 v9; // [rsp+40h] [rbp-18h] BYREF
  __int64 v10; // [rsp+48h] [rbp-10h] BYREF
  __int64 v11; // [rsp+68h] [rbp+10h] BYREF
  __int64 v12; // [rsp+78h] [rbp+20h] BYREF

  v3 = *((_QWORD *)a2 + 23);
  v11 = 0LL;
  v9 = 0LL;
  v12 = 0LL;
  NtfsDecodeFileObject(a1, *(_QWORD *)(v3 + 48), (__int64)&v12, &v10, (__int64)&v9, (__int64)&v11, 1);
  if ( v11
    && _bittest16((const signed __int16 *)(v11 + 104), 9u)
    && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v12 + 248) + 16LL) + 48LL) & 0x100) != 0 )
  {
    NtfsBreakOnCorrupt = a3;
    LOBYTE(v7) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, 0, v7, 1);
    return 0LL;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x126969u);
    LOBYTE(v7) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v7, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x12696Au);
    return 3221225506LL;
  }
}
