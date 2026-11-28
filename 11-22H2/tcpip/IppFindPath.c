/*
 * XREFs of IppFindPath @ 0x1C01838F4
 * Callers:
 *     IpInvalidatePathCachedInformation @ 0x1C0182408 (IpInvalidatePathCachedInformation.c)
 *     IppRedirectPath @ 0x1C0192544 (IppRedirectPath.c)
 *     Ipv4GetAllPathParameters @ 0x1C01AFF00 (Ipv4GetAllPathParameters.c)
 *     Ipv4pUpdatePathMtu @ 0x1C01B036C (Ipv4pUpdatePathMtu.c)
 *     Ipv6GetAllPathParameters @ 0x1C01B6100 (Ipv6GetAllPathParameters.c)
 *     Ipv6pUpdatePathMtu @ 0x1C01B6814 (Ipv6pUpdatePathMtu.c)
 * Callees:
 *     RtlReleaseScalableReadLock @ 0x1C00599A4 (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C00599D8 (RtlAcquireScalableReadLock.c)
 *     IppFindPathUnderLock @ 0x1C00738E4 (IppFindPathUnderLock.c)
 */

PRTL_DYNAMIC_HASH_TABLE_ENTRY __fastcall IppFindPath(
        __int64 a1,
        unsigned int *a2,
        const void *a3,
        unsigned int a4,
        _LIST_ENTRY *a5,
        _LIST_ENTRY *a6)
{
  __int64 v6; // rax
  unsigned int v11; // r14d
  PRTL_DYNAMIC_HASH_TABLE_ENTRY PathUnderLock; // rbx
  KIRQL v14; // [rsp+70h] [rbp+8h] BYREF
  unsigned int v15; // [rsp+78h] [rbp+10h] BYREF

  v6 = *(_QWORD *)(a1 + 40);
  v15 = 0;
  v14 = 0;
  v11 = RtlCompute37Hash((unsigned int)g_37HashSeed, a3, *(unsigned __int16 *)(*(_QWORD *)(v6 + 16) + 6LL)) | 0x80000000;
  RtlAcquireScalableReadLock((PKSPIN_LOCK)(a1 + 768), &v15, &v14);
  PathUnderLock = IppFindPathUnderLock(a1, v11, a3, a4, a5, a6, 0);
  RtlReleaseScalableReadLock(a1 + 768, v15, v14);
  if ( a2 )
    *a2 = v11;
  return PathUnderLock;
}
