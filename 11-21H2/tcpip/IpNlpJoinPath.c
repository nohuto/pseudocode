/*
 * XREFs of IpNlpJoinPath @ 0x1C00A7EF0
 * Callers:
 *     InetJoinPathAf @ 0x1C00A7DFC (InetJoinPathAf.c)
 *     InetReferencePathAf @ 0x1C00C5C1C (InetReferencePathAf.c)
 * Callees:
 *     IppJoinPath @ 0x1C0050200 (IppJoinPath.c)
 */

__int64 __fastcall IpNlpJoinPath(__int64 *a1, __int64 a2)
{
  __int64 v2; // r8
  __int64 v4; // rdx

  v2 = *(_QWORD *)(a2 + 120);
  if ( !v2 )
    return IppJoinPath(*a1, a2);
  _InterlockedIncrement((volatile signed __int32 *)(v2 + 80));
  v4 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  *(_DWORD *)(v2 + 84) = (v4 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v4) >> 1)) >> 8;
  return 0LL;
}
