/*
 * XREFs of Ipv4FlcReceiveNeighborSolicitation @ 0x1C0003E70
 * Callers:
 *     <none>
 * Callees:
 *     IppHandleNeighborSolicitation @ 0x1C0003F9C (IppHandleNeighborSolicitation.c)
 *     IppDereferenceLocalAddress @ 0x1C006F378 (IppDereferenceLocalAddress.c)
 *     Ipv4pSendNeighborAdvertisement @ 0x1C00B4F90 (Ipv4pSendNeighborAdvertisement.c)
 *     IppArpToPktMonDropReason @ 0x1C0181AF8 (IppArpToPktMonDropReason.c)
 *     McTemplateK0qqbr1qqq_EtwWriteTransfer @ 0x1C01827AC (McTemplateK0qqbr1qqq_EtwWriteTransfer.c)
 *     IppIndicateArpPacketsToIpsServiceChain @ 0x1C0187E80 (IppIndicateArpPacketsToIpsServiceChain.c)
 *     PktMonClientNblDrop @ 0x1C01C3684 (PktMonClientNblDrop.c)
 */

void __fastcall Ipv4FlcReceiveNeighborSolicitation(
        __int64 a1,
        int a2,
        __int64 a3,
        const IN_ADDR *a4,
        _DWORD *a5,
        __int64 *a6)
{
  __int64 v6; // rsi
  __int64 *v7; // rdi
  _DWORD *v9; // r12
  __int64 v12; // rcx
  bool v13; // zf
  const IN_ADDR *v14; // rdx
  __int64 v15; // r13
  __int64 v16; // rax
  int v17; // r8d
  __int64 v18; // r15
  int v19; // ecx
  __int64 v20; // rdi
  unsigned int v21; // ebx
  __int64 v22; // rdx
  int v23; // eax
  int v24; // [rsp+90h] [rbp+8h] BYREF
  int v25; // [rsp+98h] [rbp+10h]
  const IN_ADDR *v26; // [rsp+A0h] [rbp+18h]

  v25 = a2;
  v6 = *(_QWORD *)(a1 + 8);
  v7 = a6;
  v9 = a5;
  v24 = 0;
  v12 = *(_QWORD *)(v6 + 96);
  if ( v12 )
  {
    if ( !*(_BYTE *)(v12 + 40) )
    {
      if ( ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v12 + 16), 1u) )
      {
        LOBYTE(v22) = 1;
        IppIndicateArpPacketsToIpsServiceChain(a1, v22, a3, a4, v9, 0, v7);
        ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(v6 + 96) + 16LL), 1u);
        if ( !*v7 )
          return;
      }
    }
  }
  v13 = a4->S_un.S_addr == *v9;
  v14 = &in4addr_any;
  v15 = 0LL;
  if ( a4->S_un.S_addr != *v9 )
    v14 = a4;
  v26 = v14;
  if ( !v13 )
    v15 = a3;
  v16 = IppHandleNeighborSolicitation(a1, a3, a4, v9, &v24);
  v18 = v16;
  if ( v16 )
  {
    Ipv4pSendNeighborAdvertisement(a1, v15, v26, v16);
    IppDereferenceLocalAddress(v18);
    return;
  }
  v19 = v24 - 961;
  if ( v24 == 961 )
  {
    v21 = 0;
LABEL_24:
    v20 = *v7;
LABEL_25:
    if ( (byte_1C0219086 & 4) != 0 )
      McTemplateK0qqbr1qqq_EtwWriteTransfer(
        v19,
        (unsigned int)&ARP_REQUEST_DROP,
        v17,
        *(_DWORD *)(v6 + 8),
        a3 != 0 ? v25 : 0,
        a3,
        a4->S_un.S_addr,
        *v9,
        v21);
    goto LABEL_14;
  }
  v19 = v24 - 983;
  if ( v24 == 983 )
  {
    v21 = 1;
    goto LABEL_24;
  }
  v19 = v24 - 985;
  if ( v24 == 985 )
  {
    v21 = 2;
    goto LABEL_24;
  }
  v20 = *v7;
  if ( v24 != 991 )
  {
    v21 = 267;
    goto LABEL_25;
  }
  v21 = 3;
  if ( (byte_1C021908F & 1) != 0 )
    McTemplateK0qqbr1qqq_EtwWriteTransfer(
      a3 != 0 ? v25 : 0,
      (unsigned int)&NOISY_ARP_REQUEST_DROP,
      v17,
      *(_DWORD *)(v6 + 8),
      a3 != 0 ? v25 : 0,
      a3,
      a4->S_un.S_addr,
      *v9,
      3);
LABEL_14:
  if ( byte_1C02191B8 )
  {
    if ( (*(_DWORD *)(v6 + 1084) & 2) != 0 )
    {
      v23 = IppArpToPktMonDropReason(v21);
      PktMonClientNblDrop(v6 + 1032, v20, 7, 0, 1, 1, v23, -536853951);
    }
  }
}
