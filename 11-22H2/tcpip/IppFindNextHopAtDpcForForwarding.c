/*
 * XREFs of IppFindNextHopAtDpcForForwarding @ 0x1C0183358
 * Callers:
 *     IppRefreshForwardPathUnderLock @ 0x1C0185868 (IppRefreshForwardPathUnderLock.c)
 *     IppFindNextHopInFwdCacheOrRouteTable @ 0x1C018E078 (IppFindNextHopInFwdCacheOrRouteTable.c)
 *     IpIpsProviderFindNextHop @ 0x1C0193DD0 (IpIpsProviderFindNextHop.c)
 *     IppIpsFindNextHopWithRestrictions @ 0x1C0196178 (IppIpsFindNextHopWithRestrictions.c)
 * Callees:
 *     IppFindNextHopAtDpc @ 0x1C0043AF0 (IppFindNextHopAtDpc.c)
 *     IppDereferenceLocalAddress @ 0x1C004CC84 (IppDereferenceLocalAddress.c)
 *     IppDereferenceNeighbor @ 0x1C004DD18 (IppDereferenceNeighbor.c)
 *     IppLogRouteLookupEvent @ 0x1C01848FC (IppLogRouteLookupEvent.c)
 */

__int64 __fastcall IppFindNextHopAtDpcForForwarding(
        int a1,
        _QWORD *a2,
        char *a3,
        __int64 a4,
        __int64 a5,
        unsigned int a6,
        __int64 a7,
        char a8,
        char a9,
        int *a10,
        volatile signed __int32 **a11,
        char *a12,
        __int64 *a13)
{
  int v16; // esi
  unsigned int v17; // r14d
  unsigned int NextHopAtDpc; // eax
  unsigned int v19; // edi
  volatile signed __int32 *v20; // rcx
  unsigned int v21; // eax
  volatile signed __int32 *v22; // rax
  volatile signed __int32 *v24; // [rsp+60h] [rbp-10h] BYREF
  volatile signed __int32 *v25; // [rsp+68h] [rbp-8h] BYREF
  bool v28; // [rsp+F8h] [rbp+88h]

  v24 = 0LL;
  v25 = 0LL;
  v16 = *a10;
  v17 = *a10 & 0xFFFFFFFE;
  if ( (*a10 & 1) == 0 || v17 == 0 )
    v17 = *a10;
  v28 = (*a10 & 1) != 0 && (*a10 & 0xFFFFFFFE) != 0;
  NextHopAtDpc = IppFindNextHopAtDpc(a2, a3, a4, a5, a6, v17, a9, a7, &v24, a12, a13);
  v19 = NextHopAtDpc;
  if ( (byte_1C0221745 & 0x20) != 0 )
    IppLogRouteLookupEvent((_DWORD)a2, a1, (_DWORD)a3, a4, a5, v17, (__int64)v24, a8, *(_DWORD *)a12, NextHopAtDpc);
  if ( !v28 || !a9 )
    goto LABEL_11;
  v20 = v24;
  if ( !v24 || *(_DWORD *)(*((_QWORD *)v24 + 1) + 1024LL) == v16 )
  {
    v21 = IppFindNextHopAtDpc(a2, a3, a4, a5, a6, v16, 1, a7, &v25, a12, a13);
    v19 = v21;
    if ( (byte_1C0221745 & 0x20) != 0 )
      IppLogRouteLookupEvent((_DWORD)a2, a1, (_DWORD)a3, a4, a5, v16, (__int64)v25, a8, *(_DWORD *)a12, v21);
LABEL_11:
    v20 = v24;
  }
  if ( v25 )
  {
    if ( v20 )
    {
      if ( *v20 == 1634496585 )
      {
        IppDereferenceLocalAddress((__int64)v20);
      }
      else if ( *v20 == 1701736521 )
      {
        IppDereferenceNeighbor((__int64)v20);
      }
    }
    v22 = v25;
    *a10 = v16;
    *a11 = v22;
  }
  else if ( v20 )
  {
    *a11 = v20;
    v19 = 0;
    *a10 = v17;
  }
  else
  {
    *a11 = 0LL;
  }
  return v19;
}
