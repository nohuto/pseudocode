/*
 * XREFs of NtfsGetAttributeListSize
 * Callers:
 *     NtfsCheckSecurityFragmentation
 *     NtfsFlushStreamThroughCache
 *     NtfsNonCachedIo
 *     NtfsTelemetryVolumeInfo
 * Callees:
 *     memset
 *     NtfsAcquireSharedFcb
 *     NtfsCleanupAttributeContext
 *     NtfsGetNextChildScb
 *     NtfsLookupInFileRecord
 *     NtfsReleaseFcbEx
 *     NtfsUpdateScbFromAttribute
 */

__int64 __fastcall NtfsGetAttributeListSize(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 v5; // rdi
  char v6; // r15
  char v7; // r12
  _QWORD *NextChildScb; // rax
  __int64 v9; // rcx
  _QWORD v11[17]; // [rsp+60h] [rbp-88h] BYREF

  v4 = 0LL;
  v5 = 0LL;
  memset(v11, 0, 0x58uLL);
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
    FsRtlAcquireHeaderMutex((__int64)(NextChildScb + 14), (__int64)(NextChildScb + 19));
    v6 = 1;
    if ( (*(_DWORD *)(v4 + 192) & 0x200) == 0 )
    {
      NtfsUpdateScbFromAttribute(a1, v4, 0LL);
    }
    v5 = *(_QWORD *)(v4 + 32);
  }
  else
  {
    memset(v11, 0, 0x58uLL);
    v7 = 1;
    if ( (unsigned __int8)NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0, 0LL, 0, (unsigned int)v11) )
    {
      if ( *(_BYTE *)(v11[0] + 8LL) )
      {
        v5 = *(_QWORD *)(v11[0] + 48LL);
      }
      else
      {
        v5 = *(unsigned int *)(v11[0] + 16LL);
      }
    }
  }
  if ( v6 )
  {
    FsRtlReleaseHeaderMutex(v4 + 112, v4 + 152);
  }
  if ( v7 )
  {
    NtfsCleanupAttributeContext(v9, v11);
  }
  NtfsReleaseFcbEx(a1, a2, 0);
  return v5;
}
