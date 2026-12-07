/*
 * XREFs of NtfsPushIndexRoot
 * Callers:
 *     MakeRoomForAttribute
 *     NtfsDefragFileInternal
 * Callees:
 *     __security_check_cookie
 *     FindFirstIndexEntry
 *     memset
 *     NtfsCleanupIndexContext
 *     NtfsGrowLookupStack
 *     NtfsRaiseStatusInternal
 *     PushIndexRoot
 *     SetFlagInterlocked
 */

void __fastcall NtfsPushIndexRoot(__int64 a1, __int64 a2)
{
  _QWORD v4[2]; // [rsp+30h] [rbp-198h] BYREF
  __int64 v5[46]; // [rsp+40h] [rbp-188h] BYREF

  v4[1] = a1;
  if ( (*(_DWORD *)(a2 + 192) & 0x40) != 0 )
  {
    SetFlagInterlocked((unsigned int *)(a2 + 192), 0x80u);
    *(_DWORD *)(a1 + 16) |= 0x10u;
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1312713LL);
    __debugbreak();
  }
  memset(v5, 0, sizeof(v5));
  v5[12] = (__int64)&v5[14];
  LOWORD(v5[41]) = 3;
  FindFirstIndexEntry(a1, a2, 0LL, (__int64)v5);
  v4[0] = v5[13] + 64;
  if ( v5[13] + 64 >= v5[12] + ((unsigned __int64)LOWORD(v5[41]) << 6) )
  {
    NtfsGrowLookupStack((_LIST_ENTRY *)a1, a2, (__int64)v5, v4);
  }
  PushIndexRoot(a1, a2, v5);
  NtfsCleanupIndexContext(a1, (__int64)v5);
}
