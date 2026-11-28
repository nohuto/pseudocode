/*
 * XREFs of NtfsGetAttributeListSize @ 0x1C0100A28
 * Callers:
 *     NtfsFlushStreamThroughCache @ 0x1C000DA74 (NtfsFlushStreamThroughCache.c)
 *     NtfsNonCachedIo @ 0x1C0016AE0 (NtfsNonCachedIo.c)
 *     NtfsTelemetryVolumeInfo @ 0x1C010A70C (NtfsTelemetryVolumeInfo.c)
 *     NtfsCheckSecurityFragmentation @ 0x1C01ABFB0 (NtfsCheckSecurityFragmentation.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C0009BE0 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsGetNextChildScb @ 0x1C000D808 (NtfsGetNextChildScb.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E5350 (NtfsUpdateScbFromAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 */

__int64 __fastcall NtfsGetAttributeListSize(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 v5; // rdi
  char v6; // r15
  char v7; // r12
  _QWORD *NextChildScb; // rax
  __int64 v9; // rcx
  size_t v11; // [rsp+40h] [rbp-A8h]
  _QWORD v12[17]; // [rsp+60h] [rbp-88h] BYREF

  v4 = 0LL;
  v5 = 0LL;
  memset(v12, 0, 0x58uLL);
  v6 = 0;
  v7 = 0;
  NtfsAcquireSharedFcb(a1, a2, 0LL, 0);
  do
  {
    NextChildScb = NtfsGetNextChildScb(a2, v4, 0);
    v4 = (__int64)NextChildScb;
  }
  while ( NextChildScb && *((_DWORD *)NextChildScb + 62) != 32 );
  if ( NextChildScb )
  {
    FsRtlAcquireHeaderMutex(NextChildScb + 14, NextChildScb + 19);
    v6 = 1;
    if ( (*(_DWORD *)(v4 + 192) & 0x200) == 0 )
      NtfsUpdateScbFromAttribute(a1, v4, 0LL);
    v5 = *(_QWORD *)(v4 + 32);
  }
  else
  {
    memset(v12, 0, 0x58uLL);
    v7 = 1;
    LODWORD(v11) = 0;
    if ( NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 32, 0LL, 0LL, 0, 0LL, v11, (__int64)v12) )
    {
      if ( *(_BYTE *)(v12[0] + 8LL) )
        v5 = *(_QWORD *)(v12[0] + 48LL);
      else
        v5 = *(unsigned int *)(v12[0] + 16LL);
    }
  }
  if ( v6 )
    FsRtlReleaseHeaderMutex(v4 + 112, v4 + 152);
  if ( v7 )
    NtfsCleanupAttributeContext(v9, v12);
  NtfsReleaseFcbEx(a1, a2, 0);
  return v5;
}
