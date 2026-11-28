/*
 * XREFs of NtfsSetBootloaderAccessed @ 0x1C01B9654
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E8A18 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001BD10 (NtfsDecodeFileObject.c)
 *     SetFlagInterlocked @ 0x1C001C0C0 (SetFlagInterlocked.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 */

__int64 __fastcall NtfsSetBootloaderAccessed(__int64 a1, __int64 a2)
{
  int v4; // eax
  __int64 v5; // r9
  __int64 v6; // rsi
  __int64 v7; // rbx
  __int64 v8; // r9
  unsigned int v10; // r8d
  __int64 v11; // [rsp+70h] [rbp+8h] BYREF
  __int64 v12; // [rsp+78h] [rbp+10h] BYREF
  __int64 v13; // [rsp+80h] [rbp+18h] BYREF
  __int64 v14; // [rsp+88h] [rbp+20h] BYREF

  *(_DWORD *)(a1 + 12) |= 1u;
  v13 = 0LL;
  v12 = 0LL;
  v11 = 0LL;
  v4 = NtfsDecodeFileObject(
         a1,
         *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL),
         (__int64)&v13,
         &v14,
         (__int64)&v12,
         (__int64)&v11,
         1);
  if ( *(_BYTE *)(a2 + 64) || v4 != 2 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x121CDAu);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v10 = 1187035;
    goto LABEL_14;
  }
  v6 = v11;
  if ( !v11 || (*(_DWORD *)(v11 + 4) & 0x2000) == 0 )
  {
    v7 = v12;
    *(_DWORD *)(a1 + 12) |= 1u;
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, v7, 0);
    SetFlagInterlocked((unsigned int *)(v6 + 4), 0x10000u);
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v7 + 176), 0);
    LOBYTE(v8) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, 0, v8, 1);
    return 0LL;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x121CE6u);
  LOBYTE(v5) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v5, 0);
  if ( NtfsStatusDebugFlags )
  {
    v10 = 1187047;
LABEL_14:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v10);
  }
  return 3221225485LL;
}
