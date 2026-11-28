/*
 * XREFs of Ipv4FlcReceiveNeighborAdvertisement @ 0x1C0007AF0
 * Callers:
 *     <none>
 * Callees:
 *     IppHandleNeighborAdvertisement @ 0x1C0008B9C (IppHandleNeighborAdvertisement.c)
 *     IppLogArpDiscard @ 0x1C0181F84 (IppLogArpDiscard.c)
 *     IppIndicateArpPacketsToIpsServiceChain @ 0x1C0187E80 (IppIndicateArpPacketsToIpsServiceChain.c)
 */

void __fastcall Ipv4FlcReceiveNeighborAdvertisement(__int64 a1, int a2, __int64 a3, _BYTE *a4, char a5, __int64 *a6)
{
  __int64 v8; // rsi
  __int64 *v10; // r15
  char v12; // bp
  __int64 v13; // rcx
  int v14; // eax
  int v15; // edx
  unsigned int v16; // [rsp+80h] [rbp+8h]
  int v17; // [rsp+98h] [rbp+20h] BYREF

  v17 = 0;
  v16 = 0;
  v8 = *(_QWORD *)(a1 + 8);
  v10 = a6;
  v12 = a5;
  if ( (*a4 & 0xF0) == 0xE0 )
  {
    v14 = 0;
    v15 = -536853953;
    goto LABEL_17;
  }
  v13 = *(_QWORD *)(v8 + 96);
  if ( !v13
    || *(_BYTE *)(v13 + 40)
    || !ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v13 + 16), 1u)
    || (IppIndicateArpPacketsToIpsServiceChain(a1, 0LL, a3, a4, 0LL, v12, v10),
        ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(v8 + 96) + 16LL), 1u),
        *v10) )
  {
    LOBYTE(v16) = ((v12 & 1) << 6) | 0x20;
    IppHandleNeighborAdvertisement(a1, a3, a4, v16, &v17);
    if ( v17 == 961 )
    {
      v14 = 0;
    }
    else if ( v17 == 983 )
    {
      v14 = 1;
    }
    else
    {
      v14 = 2;
      if ( v17 != 985 )
      {
        if ( v17 != 991 )
          return;
        v14 = 3;
      }
    }
    v15 = -536853952;
LABEL_17:
    IppLogArpDiscard(v12 != 0 ? 2 : 4, v8, a2, a3, (__int64)a4, 0LL, *v10, 1, v14, v15);
  }
}
