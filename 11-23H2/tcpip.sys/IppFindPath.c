/*
 * XREFs of IppFindPath
 * Callers:
 *     IpInvalidatePathCachedInformation
 *     IppRedirectPath
 *     Ipv4GetAllPathParameters
 *     Ipv4pUpdatePathMtu
 *     Ipv6GetAllPathParameters
 *     Ipv6pUpdatePathMtu
 * Callees:
 *     IppFindPathUnderLock
 *     RtlAcquireScalableReadLock
 *     RtlReleaseScalableReadLock
 */

__int64 __fastcall IppFindPath(__int64 a1, unsigned int *a2, const void *a3, unsigned int a4, __int64 a5, __int64 a6)
{
  __int64 v6; // rax
  unsigned int v11; // r14d
  __int64 PathUnderLock; // rbx
  KIRQL v14; // [rsp+70h] [rbp+8h] BYREF
  unsigned int v15; // [rsp+78h] [rbp+10h] BYREF

  v6 = *(_QWORD *)(a1 + 40);
  v15 = 0;
  v14 = 0;
  v11 = RtlCompute37Hash((unsigned int)g_37HashSeed, (__int64)a3, *(unsigned __int16 *)(*(_QWORD *)(v6 + 16) + 6LL)) | 0x80000000;
  RtlAcquireScalableReadLock((PKSPIN_LOCK)(a1 + 768), &v15, &v14);
  PathUnderLock = IppFindPathUnderLock(a1, v11, a3, a4, a5, a6, 0);
  RtlReleaseScalableReadLock(a1 + 768, v15, v14);
  if ( a2 )
  {
    *a2 = v11;
  }
  return PathUnderLock;
}
