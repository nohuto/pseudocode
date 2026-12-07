/*
 * XREFs of FsRtlFindInTunnelCacheEx
 * Callers:
 *     FsRtlFindInTunnelCache
 * Callees:
 *     ExAcquireFastMutex
 *     ExAllocatePoolWithTag
 *     ExReleaseFastMutex
 *     FsRtlCompareNodeAndKey
 *     FsRtlEmptyFreePoolList
 *     FsRtlPruneTunnelCache
 *     memmove
 *     RtlCopyUnicodeString
 */

BOOLEAN FsRtlFindInTunnelCacheEx(
        TUNNEL *Cache,
        ULONGLONG DirectoryKey,
        UNICODE_STRING *Name,
        UNICODE_STRING *ShortName,
        UNICODE_STRING *LongName,
        ULONG Flags,
        ULONG *DataLength,
        void *Data)
{
  BOOLEAN v11; // bl
  PRTL_SPLAY_LINKS v12; // rsi
  PRTL_SPLAY_LINKS v13; // rdi
  LONG v14; // eax
  unsigned __int16 *p_RightChild; // rdi
  wchar_t *PoolWithTag; // rcx
  unsigned __int16 v17; // ax
  __int64 v19[7]; // [rsp+20h] [rbp-38h] BYREF

  v11 = 0;
  v12 = 0LL;
  if ( !*(_DWORD *)((char *)&NlsMbCodePageTag + 2) )
  {
    return 0;
  }
  v19[1] = (__int64)v19;
  v19[0] = (__int64)v19;
  ExAcquireFastMutex(&Cache->Mutex);
  FsRtlPruneTunnelCache((__int64)Cache, v19);
  v13 = Cache->Cache;
  while ( v13 )
  {
    v12 = v13;
    v14 = FsRtlCompareNodeAndKey((__int64)v13, DirectoryKey, Name, Flags & 1);
    if ( v14 > 0 )
    {
      v13 = v13->LeftChild;
    }
    else
    {
      if ( v14 >= 0 )
      {
        break;
      }
      v13 = v13->RightChild;
    }
  }
  if ( v13 )
  {
    RtlCopyUnicodeString(ShortName, (PCUNICODE_STRING)&v12[3].LeftChild);
    p_RightChild = (unsigned __int16 *)&v12[2].RightChild;
    if ( LongName->MaximumLength < LOWORD(v12[2].RightChild) )
    {
      PoolWithTag = (wchar_t *)ExAllocatePoolWithTag((POOL_TYPE)17, LOWORD(v12[2].RightChild), '4nuT');
      LongName->Buffer = PoolWithTag;
      v17 = *p_RightChild;
      LongName->MaximumLength = *p_RightChild;
      LongName->Length = v17;
      memmove(PoolWithTag, v12[3].Parent, *p_RightChild);
    }
    else
    {
      RtlCopyUnicodeString(LongName, (PCUNICODE_STRING)&v12[2].RightChild);
    }
    memmove(Data, v12[4].Parent, LODWORD(v12[4].LeftChild));
    *DataLength = (ULONG)v12[4].LeftChild;
    v11 = 1;
  }
  ExReleaseFastMutex(&Cache->Mutex);
  FsRtlEmptyFreePoolList((_QWORD **)v19);
  return v11;
}
