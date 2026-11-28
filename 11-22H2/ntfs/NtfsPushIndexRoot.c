/*
 * XREFs of NtfsPushIndexRoot @ 0x1C024CD2C
 * Callers:
 *     MakeRoomForAttribute @ 0x1C013DA70 (MakeRoomForAttribute.c)
 *     NtfsDefragFileInternal @ 0x1C021B928 (NtfsDefragFileInternal.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     SetFlagInterlocked @ 0x1C001D170 (SetFlagInterlocked.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     FindFirstIndexEntry @ 0x1C00FC190 (FindFirstIndexEntry.c)
 *     PushIndexRoot @ 0x1C011A8D8 (PushIndexRoot.c)
 *     NtfsCleanupIndexContext @ 0x1C0123AF0 (NtfsCleanupIndexContext.c)
 *     NtfsGrowLookupStack @ 0x1C024CB64 (NtfsGrowLookupStack.c)
 */

void __fastcall NtfsPushIndexRoot(_DWORD *a1, __int64 a2)
{
  _QWORD v4[2]; // [rsp+30h] [rbp-198h] BYREF
  __int64 v5[46]; // [rsp+40h] [rbp-188h] BYREF

  v4[1] = a1;
  if ( (*(_DWORD *)(a2 + 192) & 0x40) != 0 )
  {
    SetFlagInterlocked((unsigned int *)(a2 + 192), 0x80u);
    a1[4] |= 0x10u;
    NtfsRaiseStatusInternal((__int64)a1, -1073741608, 0, 0, 1312713LL);
  }
  memset(v5, 0, sizeof(v5));
  v5[12] = (__int64)&v5[14];
  LOWORD(v5[41]) = 3;
  FindFirstIndexEntry(a1, a2, 0LL, (__int64)v5);
  v4[0] = v5[13] + 64;
  if ( v5[13] + 64 >= v5[12] + ((unsigned __int64)LOWORD(v5[41]) << 6) )
    NtfsGrowLookupStack((__int64)a1, a2, (__int64)v5, v4);
  PushIndexRoot((__int64)a1, a2, v5);
  NtfsCleanupIndexContext((__int64)a1, (__int64)v5);
}
