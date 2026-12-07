/*
 * XREFs of IppFindNextHopAtDpcForForwarding
 * Callers:
 *     IpIpsProviderFindNextHop
 *     IppFindNextHopInFwdCacheOrRouteTable
 *     IppIpsFindNextHopWithRestrictions
 *     IppRefreshForwardPathUnderLock
 * Callees:
 *     IppDereferenceLocalAddress
 *     IppDereferenceNeighbor
 *     IppFindNextHopAtDpc
 *     IppLogRouteLookupEvent
 */

__int64 __fastcall IppFindNextHopAtDpcForForwarding(
        const char *a1,
        _QWORD *a2,
        char *a3,
        _QWORD *a4,
        volatile signed __int32 *a5,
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
  __int64 v24; // [rsp+38h] [rbp-38h]
  __int64 v25; // [rsp+38h] [rbp-38h]
  volatile signed __int32 *v26; // [rsp+60h] [rbp-10h] BYREF
  volatile signed __int32 *v27; // [rsp+68h] [rbp-8h] BYREF
  bool v30; // [rsp+F8h] [rbp+88h]

  v26 = 0LL;
  v27 = 0LL;
  v16 = *a10;
  v17 = *a10 & 0xFFFFFFFE;
  if ( (*a10 & 1) == 0 || v17 == 0 )
  {
    v17 = *a10;
  }
  v30 = (*a10 & 1) != 0 && (*a10 & 0xFFFFFFFE) != 0;
  NextHopAtDpc = IppFindNextHopAtDpc(a2, a3, (__int64)a4, a5, a6, v17, a9, a7, &v26, a12, a13);
  v19 = NextHopAtDpc;
  if ( (unk_1C0222705 & 0x20) != 0 )
  {
    LOBYTE(v24) = a8;
    IppLogRouteLookupEvent((__int64)a2, a1, a3, a4, (__int64)a5, v17, (__int64)v26, v24, *(_DWORD *)a12, NextHopAtDpc);
  }
  if ( !v30 || !a9 )
  {
    goto LABEL_11;
  }
  v20 = v26;
  if ( !v26 || *(_DWORD *)(*((_QWORD *)v26 + 1) + 1024LL) == v16 )
  {
    v21 = IppFindNextHopAtDpc(a2, a3, (__int64)a4, a5, a6, v16, 1, a7, &v27, a12, a13);
    v19 = v21;
    if ( (unk_1C0222705 & 0x20) != 0 )
    {
      LOBYTE(v25) = a8;
      IppLogRouteLookupEvent((__int64)a2, a1, a3, a4, (__int64)a5, v16, (__int64)v27, v25, *(_DWORD *)a12, v21);
    }
LABEL_11:
    v20 = v26;
  }
  if ( v27 )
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
    v22 = v27;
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
