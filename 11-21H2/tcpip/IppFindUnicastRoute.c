/*
 * XREFs of IppFindUnicastRoute @ 0x1C009B4F4
 * Callers:
 *     IpGetAllRouteParameters @ 0x1C003B6B0 (IpGetAllRouteParameters.c)
 *     IppAddOrDeletePersistentRoutes @ 0x1C00A8624 (IppAddOrDeletePersistentRoutes.c)
 *     IppConfigureIscsiTargetAndDefaultRoutes @ 0x1C0174EA0 (IppConfigureIscsiTargetAndDefaultRoutes.c)
 * Callees:
 *     RtlReleaseScalableReadLock @ 0x1C0041FD8 (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C0042168 (RtlAcquireScalableReadLock.c)
 *     IppFindUnicastRouteUnderLock @ 0x1C009B58C (IppFindUnicastRouteUnderLock.c)
 */

__int64 __fastcall IppFindUnicastRoute(int a1, unsigned __int16 a2, __int64 a3, int a4, __int64 a5, __int64 a6)
{
  __int64 v6; // r14
  int v7; // edi
  unsigned int UnicastRouteUnderLock; // ebx
  unsigned int v13[10]; // [rsp+30h] [rbp-28h] BYREF
  KIRQL v14; // [rsp+70h] [rbp+18h] BYREF

  v13[0] = 0;
  v6 = a3 + 192;
  v7 = a3;
  v14 = 0;
  RtlAcquireScalableReadLock((PKSPIN_LOCK)(a3 + 192), v13, &v14);
  UnicastRouteUnderLock = IppFindUnicastRouteUnderLock(a1, a2, v7, a4, a5, a6);
  RtlReleaseScalableReadLock(v6, v13[0], v14);
  return UnicastRouteUnderLock;
}
