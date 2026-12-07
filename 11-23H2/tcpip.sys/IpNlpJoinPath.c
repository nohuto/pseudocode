/*
 * XREFs of IpNlpJoinPath
 * Callers:
 *     InetJoinPathAf
 *     InetReferencePathAf
 * Callees:
 *     IppJoinPath
 */

__int64 __fastcall IpNlpJoinPath(__int64 *a1, __int64 a2)
{
  __int64 v2; // r8
  __int64 v4; // rdx

  v2 = *(_QWORD *)(a2 + 120);
  if ( !v2 )
  {
    return IppJoinPath(*a1, a2);
  }
  _InterlockedIncrement((volatile signed __int32 *)(v2 + 80));
  v4 = (*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  *(_DWORD *)(v2 + 84) = (v4 + ((*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL - v4) >> 1)) >> 8;
  return 0LL;
}
