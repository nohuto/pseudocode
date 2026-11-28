/*
 * XREFs of Ipv4FlcReceiveNeighborAdvertisement @ 0x1C001C860
 * Callers:
 *     <none>
 * Callees:
 *     IppHandleNeighborAdvertisement @ 0x1C001CCD4 (IppHandleNeighborAdvertisement.c)
 *     IppLogArpDiscard @ 0x1C01908E4 (IppLogArpDiscard.c)
 *     IppIndicateArpPacketsToIpsServiceChain @ 0x1C0196350 (IppIndicateArpPacketsToIpsServiceChain.c)
 */

void __fastcall Ipv4FlcReceiveNeighborAdvertisement(__int64 a1, int a2, __int64 a3, _BYTE *a4, char a5, __int64 *a6)
{
  __int64 v8; // rbp
  __int64 *v10; // r15
  char v12; // si
  int v13; // eax
  int v14; // edx
  __int64 v15; // rcx
  unsigned int v16; // [rsp+80h] [rbp+8h]
  int v17; // [rsp+98h] [rbp+20h] BYREF

  v17 = 0;
  v16 = 0;
  v8 = *(_QWORD *)(a1 + 8);
  v10 = a6;
  v12 = a5;
  if ( (*a4 & 0xF0) == 0xE0 )
  {
    v13 = 0;
    v14 = -536853953;
LABEL_15:
    IppLogArpDiscard(v12 != 0 ? 2 : 4, v8, a2, a3, (__int64)a4, 0LL, *v10, 1, v13, v14);
    return;
  }
  v15 = *(_QWORD *)(v8 + 96);
  if ( !v15
    || *(_BYTE *)(v15 + 40)
    || !ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v15 + 16), 1u)
    || (IppIndicateArpPacketsToIpsServiceChain(a1, 0LL, a3, a4, 0LL, v12, v10),
        ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(v8 + 96) + 16LL), 1u),
        *v10) )
  {
    LOBYTE(v16) = ((v12 & 1) << 6) | 0x20;
    IppHandleNeighborAdvertisement(a1, a3, a4, v16, &v17);
    if ( v17 == 961 )
    {
      v13 = 0;
    }
    else if ( v17 == 983 )
    {
      v13 = 1;
    }
    else
    {
      v13 = 2;
      if ( v17 != 985 )
      {
        if ( v17 != 991 )
          return;
        v13 = 3;
      }
    }
    v14 = -536853952;
    goto LABEL_15;
  }
}
