/*
 * XREFs of IppFindUnicastRouteUnderLock @ 0x1C009B58C
 * Callers:
 *     IppUpdateRoutesWithLocalAddressAsNextHopUnderLock @ 0x1C009A2A8 (IppUpdateRoutesWithLocalAddressAsNextHopUnderLock.c)
 *     IppGetHostRouteRW @ 0x1C009B424 (IppGetHostRouteRW.c)
 *     IppFindUnicastRoute @ 0x1C009B4F4 (IppFindUnicastRoute.c)
 * Callees:
 *     IppFindRoute @ 0x1C009B628 (IppFindRoute.c)
 */

__int64 __fastcall IppFindUnicastRouteUnderLock(
        __int64 a1,
        unsigned __int16 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 *a6)
{
  __int64 *v6; // rdi
  int ExactMatch; // ebx
  __int64 Route; // rax
  __int64 v12; // [rsp+50h] [rbp+18h] BYREF

  v6 = a6;
  v12 = 0LL;
  *a6 = 0LL;
  ExactMatch = PtGetExactMatch(*(_QWORD *)(a3 + 512), a1, a2, 0LL, &v12);
  if ( ExactMatch >= 0 && (Route = IppFindRoute(*(_QWORD *)(a3 + 40), v12, a4 + 16, a5)) != 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(Route + 32));
    *v6 = Route;
  }
  else
  {
    return (unsigned int)-1073741275;
  }
  return (unsigned int)ExactMatch;
}
