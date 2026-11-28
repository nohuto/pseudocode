/*
 * XREFs of Ipv4FlcReceiveNeighborSolicitation @ 0x1C0018950
 * Callers:
 *     <none>
 * Callees:
 *     IppHandleNeighborSolicitation @ 0x1C0018BF0 (IppHandleNeighborSolicitation.c)
 *     CarReleaseCacheAwareReference @ 0x1C004D480 (CarReleaseCacheAwareReference.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C004D524 (IppDereferenceLocalMulticastAddress.c)
 *     IppCleanupLocalAddress @ 0x1C00A018C (IppCleanupLocalAddress.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 *     IppArpToPktMonDropReason @ 0x1C0190454 (IppArpToPktMonDropReason.c)
 *     McTemplateK0qqbr1qqq_EtwWriteTransfer @ 0x1C0191114 (McTemplateK0qqbr1qqq_EtwWriteTransfer.c)
 *     IppIndicateArpPacketsToIpsServiceChain @ 0x1C0196350 (IppIndicateArpPacketsToIpsServiceChain.c)
 *     PktMonClientNblDrop @ 0x1C01CCD54 (PktMonClientNblDrop.c)
 */

void __fastcall Ipv4FlcReceiveNeighborSolicitation(
        __int64 a1,
        int a2,
        __int64 a3,
        const IN_ADDR *a4,
        _DWORD *a5,
        __int64 *a6)
{
  __int64 v6; // rbp
  __int64 *v7; // rsi
  _DWORD *v9; // r12
  __int64 v12; // rcx
  __int64 v13; // rdx
  bool v14; // zf
  const IN_ADDR *v15; // rdx
  __int64 v16; // r13
  __int64 v17; // rax
  int v18; // r8d
  __int64 v19; // rdi
  int v20; // ecx
  __int64 v21; // rdi
  unsigned int v22; // ebx
  int v23; // eax
  __int64 v24; // rcx
  __int64 v25; // rax
  _QWORD v26[11]; // [rsp+50h] [rbp-58h] BYREF
  int v27; // [rsp+B0h] [rbp+8h] BYREF
  int v28; // [rsp+B8h] [rbp+10h]
  const IN_ADDR *v29; // [rsp+C0h] [rbp+18h]

  v28 = a2;
  v6 = *(_QWORD *)(a1 + 8);
  v7 = a6;
  v9 = a5;
  v27 = 0;
  v12 = *(_QWORD *)(v6 + 96);
  if ( v12 )
  {
    if ( !*(_BYTE *)(v12 + 40) )
    {
      if ( ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v12 + 16), 1u) )
      {
        LOBYTE(v13) = 1;
        IppIndicateArpPacketsToIpsServiceChain(a1, v13, a3, a4, v9, 0, v7);
        ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(v6 + 96) + 16LL), 1u);
        if ( !*v7 )
          return;
      }
    }
  }
  v14 = a4->S_un.S_addr == *v9;
  v15 = &in4addr_any;
  v16 = 0LL;
  if ( a4->S_un.S_addr != *v9 )
    v15 = a4;
  v29 = v15;
  if ( !v14 )
    v16 = a3;
  v17 = IppHandleNeighborSolicitation(a1, a3, a4, v9, &v27);
  v19 = v17;
  if ( !v17 )
  {
    v20 = v27 - 961;
    if ( v27 == 961 )
    {
      v22 = 0;
    }
    else
    {
      v20 = v27 - 983;
      if ( v27 == 983 )
      {
        v22 = 1;
      }
      else
      {
        v20 = v27 - 985;
        if ( v27 != 985 )
        {
          v21 = *v7;
          if ( v27 == 991 )
          {
            v22 = 3;
            if ( (byte_1C022270F & 1) != 0 )
              McTemplateK0qqbr1qqq_EtwWriteTransfer(
                a3 != 0 ? v28 : 0,
                (unsigned int)&NOISY_ARP_REQUEST_DROP,
                v18,
                *(_DWORD *)(v6 + 8),
                a3 != 0 ? v28 : 0,
                a3,
                a4->S_un.S_addr,
                *v9,
                3);
            goto LABEL_23;
          }
          v22 = 267;
LABEL_21:
          if ( (byte_1C0222706 & 4) != 0 )
            McTemplateK0qqbr1qqq_EtwWriteTransfer(
              v20,
              (unsigned int)&ARP_REQUEST_DROP,
              v18,
              *(_DWORD *)(v6 + 8),
              a3 != 0 ? v28 : 0,
              a3,
              a4->S_un.S_addr,
              *v9,
              v22);
LABEL_23:
          if ( byte_1C0222880 )
          {
            if ( (*(_DWORD *)(v6 + 1096) & 2) != 0 )
            {
              v23 = IppArpToPktMonDropReason(v22);
              PktMonClientNblDrop(v6 + 1040, v21, 7, 0, 1, 1, v23, -536853951);
            }
          }
          return;
        }
        v22 = 2;
      }
    }
    v21 = *v7;
    goto LABEL_21;
  }
  v26[0] = *(_QWORD *)(a1 + 32);
  v24 = **(_QWORD **)(v17 + 16);
  v26[2] = v29;
  v25 = *(_QWORD *)(a1 + 8);
  v26[1] = v24;
  v26[3] = v16;
  (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(*(_QWORD *)(v25 + 120) + 24LL) + 88LL))(v26);
  if ( *(_DWORD *)(v19 + 24) == 3 )
  {
    IppDereferenceLocalMulticastAddress((PVOID)v19);
  }
  else if ( (unsigned __int8)CarReleaseCacheAwareReference(*(_QWORD *)(v19 + 32)) )
  {
    IppCleanupLocalAddress((PVOID)v19);
  }
}
