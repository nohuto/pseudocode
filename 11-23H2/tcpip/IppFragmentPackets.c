/*
 * XREFs of IppFragmentPackets @ 0x1C0040340
 * Callers:
 *     IppHandleNeighborSolicitation @ 0x1C0018BF0 (IppHandleNeighborSolicitation.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1C001A4FC (Ipv6pHandleRouterAdvertisement.c)
 *     IppHandleNeighborAdvertisement @ 0x1C001CCD4 (IppHandleNeighborAdvertisement.c)
 *     IppDispatchSendPacketHelper @ 0x1C003F5A0 (IppDispatchSendPacketHelper.c)
 *     IppReceivePackets @ 0x1C0041710 (IppReceivePackets.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C0182518 (IppSetAllNeighborParametersHelper.c)
 *     IppDequeueForwardInjectedPacketsAtDpc @ 0x1C018F48C (IppDequeueForwardInjectedPacketsAtDpc.c)
 *     IppInspectInjectForward @ 0x1C018FB00 (IppInspectInjectForward.c)
 *     IppBatchDpcSendWorker @ 0x1C0191FC0 (IppBatchDpcSendWorker.c)
 *     IppIpsL3ForwardNbl @ 0x1C0197588 (IppIpsL3ForwardNbl.c)
 *     IppDispatchMfeQueuedPackets @ 0x1C019B1C8 (IppDispatchMfeQueuedPackets.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C01B1830 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv6pHandleRedirect @ 0x1C01B4BF8 (Ipv6pHandleRedirect.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C01B4F74 (Ipv6pHandleRouterSolicitation.c)
 * Callees:
 *     FlpSendPacketsHelper @ 0x1C003CB40 (FlpSendPacketsHelper.c)
 *     IppFreePacket @ 0x1C00434B0 (IppFreePacket.c)
 *     IppLoopbackEnqueue @ 0x1C0047C10 (IppLoopbackEnqueue.c)
 *     IppDereferenceLocalAddress @ 0x1C004D414 (IppDereferenceLocalAddress.c)
 *     IpSecGetSecurityContext @ 0x1C005CCC0 (IpSecGetSecurityContext.c)
 *     IppResolveNeighbor @ 0x1C007F73C (IppResolveNeighbor.c)
 *     IppCompleteAndFreePacketList @ 0x1C0087D14 (IppCompleteAndFreePacketList.c)
 *     IppCreateLocalAddress @ 0x1C0091F44 (IppCreateLocalAddress.c)
 *     IppCreateLoopbackSplitList @ 0x1C00A29B0 (IppCreateLoopbackSplitList.c)
 *     IppGetSegmentationOffloadPacketCount @ 0x1C00BCA3C (IppGetSegmentationOffloadPacketCount.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 *     IppDoesNeighborNeedResolution @ 0x1C01815BC (IppDoesNeighborNeedResolution.c)
 *     IppFreePacketList @ 0x1C0190834 (IppFreePacketList.c)
 *     IppGroupFragments @ 0x1C01A17D8 (IppGroupFragments.c)
 *     FlSendPackets @ 0x1C01BF900 (FlSendPackets.c)
 *     IPSecIsInboundContextTunnel @ 0x1C02576D8 (IPSecIsInboundContextTunnel.c)
 */

void __fastcall IppFragmentPackets(__int64 a1, __int64 *a2)
{
  __int64 v2; // rax
  __int64 *v3; // rbx
  __int64 v5; // rdi
  __int64 v6; // r12
  __int64 *v7; // r14
  __int64 *v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rsi
  __int64 v11; // rcx
  _DWORD *v12; // r8
  unsigned __int64 v13; // rcx
  char v14; // r15
  __int64 v15; // rax
  __int64 v16; // r9
  _QWORD *v17; // rcx
  __int64 v18; // rdx
  unsigned int v19; // eax
  __int64 *v20; // r10
  unsigned int SegmentationOffloadPacketCount; // r11d
  int v22; // r14d
  unsigned int LockArray_high; // ecx
  _QWORD *v24; // rdx
  _QWORD *v25; // rcx
  _QWORD *v26; // rdx
  void (__fastcall *v27)(_QWORD, _QWORD, PVOID); // rax
  __int64 v28; // rdi
  __int16 v29; // bx
  _QWORD *v30; // r9
  __int64 v31; // rcx
  __int64 v32; // rax
  bool v33; // zf
  __int64 (__fastcall *v34)(__int64, _QWORD, PVOID, PVOID); // rax
  _QWORD *v35; // rbx
  __int64 v36; // rax
  __int64 v37; // r10
  int v38; // r9d
  int v39; // r14d
  int v40; // r14d
  __int64 v41; // r8
  __int64 v42; // rdx
  __int64 LocalAddress; // r12
  char v44; // r15
  __int64 SecurityContext; // rax
  void (__fastcall *v46)(__int64, _QWORD, PVOID); // rax
  __int64 v47; // rcx
  __int64 v48; // rax
  int v49; // [rsp+28h] [rbp-59h]
  PVOID Entry; // [rsp+68h] [rbp-19h] BYREF
  PVOID *p_Entry; // [rsp+70h] [rbp-11h]
  __int64 v52; // [rsp+78h] [rbp-9h] BYREF
  __int64 *v53; // [rsp+80h] [rbp-1h]
  __int64 v54; // [rsp+88h] [rbp+7h] BYREF
  __int64 *v55; // [rsp+90h] [rbp+Fh]
  __int128 v56; // [rsp+98h] [rbp+17h] BYREF
  __int16 v57; // [rsp+E8h] [rbp+67h]
  __int64 *v58; // [rsp+F0h] [rbp+6Fh]
  __int64 v59; // [rsp+F8h] [rbp+77h]

  v58 = a2;
  v2 = *(_QWORD *)(a1 + 16);
  v3 = a2;
  v5 = 0LL;
  v56 = 0LL;
  LOWORD(v6) = *(_WORD *)(v2 + 6);
  v55 = &v54;
  p_Entry = &Entry;
  v53 = &v52;
  v57 = v6;
  v54 = 0LL;
  Entry = 0LL;
  v52 = 0LL;
  if ( !a2 )
    return;
  v7 = a2;
  do
  {
    v8 = (__int64 *)*v58;
    v9 = v3[24];
    *v3 = 0LL;
    v58 = v8;
    if ( (*(_BYTE *)(v9 + 64) & 0x10) == 0
      || (v3[22] & 0x10) != 0
      || (*((_BYTE *)v3 + 177) & 0x20) != 0
      || !(unsigned __int8)IppGroupFragments(a1) )
    {
      v10 = *(_QWORD *)(v3[26] + 16);
      if ( (v3[22] & 0x10) != 0 )
      {
        v11 = v3[1];
        if ( (*(_DWORD *)(v11 + 136) & 0x400000) != 0 )
        {
          SecurityContext = IpSecGetSecurityContext(v11);
          if ( SecurityContext )
          {
            if ( (unsigned int)IPSecIsInboundContextTunnel(SecurityContext) )
            {
              v14 = 1;
              v6 = (unsigned __int16)v6;
              goto LABEL_10;
            }
          }
        }
      }
      v12 = (_DWORD *)v3[26];
      v13 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      if ( v12[16] == 5 )
      {
        if ( (unsigned int)(v13 - v12[8]) <= *(_DWORD *)(*(_QWORD *)(v10 + 8) + 452LL) )
          goto LABEL_8;
      }
      else if ( v12[16] == 6 )
      {
LABEL_8:
        v12[7] = v13;
LABEL_9:
        v6 = (unsigned __int16)v6;
        v3[2] = (unsigned __int16)v6 + v3[26] + 136;
        v14 = 0;
LABEL_10:
        (*(void (__fastcall **)(__int64 *, __int64))(a1 + 208))(v3, v10);
        v15 = v3[1];
        if ( !v15 || *(int *)(v15 + 140) < 0 )
        {
          *v55 = (__int64)v3;
          v55 = v3;
          goto LABEL_27;
        }
        if ( !v14 )
        {
LABEL_13:
          v16 = *(_QWORD *)(v3[26] + 8);
          if ( *(_DWORD *)(v16 + 432) && (v3[22] & 0x10) != 0 )
          {
            v41 = *((unsigned int *)v3 + 62);
            if ( (unsigned int)(v41 - 1) > 3 )
              v41 = 1LL;
            LOBYTE(v49) = 17;
            LocalAddress = IppCreateLocalAddress(a1, v3[30], v41, v16, v49);
            if ( LocalAddress )
            {
              v44 = *((_BYTE *)v3 + 176);
              v59 = v3[26];
              *((_BYTE *)v3 + 176) = v44 | 0x84;
              v3[26] = LocalAddress;
              LOBYTE(v42) = 1;
              IppCreateLoopbackSplitList(v3, v42, a1, &v56);
              if ( (_QWORD)v56 )
              {
                *v53 = v56;
                v53 = (__int64 *)*((_QWORD *)&v56 + 1);
              }
              v3[26] = v59;
              *((_BYTE *)v3 + 176) = v3[22] & 0x7B | v44 & 0x80;
              IppDereferenceLocalAddress(LocalAddress);
            }
          }
          v17 = (_QWORD *)v3[1];
          if ( !*((_DWORD *)v17 + 52) )
          {
            v36 = v3[25];
            if ( v36 )
            {
              v17[26] = *(unsigned int *)(v36 + 12);
              v17 = (_QWORD *)v7[1];
            }
          }
          if ( v10 != v5 )
          {
            if ( v5 )
            {
              v46 = *(void (__fastcall **)(__int64, _QWORD, PVOID))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v5 + 8) + 120LL)
                                                                              + 24LL)
                                                                  + 56LL);
              v47 = *(_QWORD *)(v5 + 32);
              if ( (char *)v46 == (char *)FlSendPackets )
                FlSendPackets(v47, 0LL, Entry);
              else
                v46(v47, 0LL, Entry);
              IppFreePacketList(Entry);
              Entry = 0LL;
              p_Entry = &Entry;
              v17 = (_QWORD *)v7[1];
            }
            v5 = v10;
          }
          v18 = v17[20];
          v19 = 0;
          v20 = (__int64 *)v17[1];
          SegmentationOffloadPacketCount = 0;
          v22 = 0;
          if ( v18 )
          {
            if ( (((unsigned int)v18 >> 30) & 1) != 0 )
              v22 = 2;
            else
              v22 = 1;
          }
          else
          {
            if ( !v17[40] )
            {
              for ( ; v20; v20 = (__int64 *)*v20 )
              {
                v19 += *((_DWORD *)v20 + 6);
                ++SegmentationOffloadPacketCount;
              }
LABEL_22:
              LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
              v24 = *(_QWORD **)(*(_QWORD *)(v10 + 96) + 8LL * LockArray_high);
              *v24 += SegmentationOffloadPacketCount;
              v24[1] += v19;
              if ( v22 )
              {
                v39 = v22 - 1;
                if ( v39 && (v40 = v39 - 1) != 0 )
                {
                  if ( v40 == 1 )
                  {
                    ++v24[4];
                    v24[5] += v19;
                  }
                }
                else
                {
                  ++v24[2];
                  v24[3] += v19;
                }
              }
              v25 = (_QWORD *)(*(_QWORD *)(a1 + 20232) + 192LL * LockArray_high);
              v25[6] += SegmentationOffloadPacketCount;
              v25[7] += v19;
              if ( *((_DWORD *)v3 + 62) == 3 )
              {
                v25[10] += SegmentationOffloadPacketCount;
                v25[11] += v19;
              }
              else if ( *((_DWORD *)v3 + 62) == 4 )
              {
                v25[13] += SegmentationOffloadPacketCount;
              }
              *p_Entry = v3;
              p_Entry = (PVOID *)v3;
LABEL_27:
              LOWORD(v6) = v57;
              goto LABEL_28;
            }
            v22 = 3;
          }
          SegmentationOffloadPacketCount = IppGetSegmentationOffloadPacketCount(v17);
          v19 = v38 + SegmentationOffloadPacketCount * (*(_DWORD *)(v37 + 24) - v38);
          goto LABEL_22;
        }
        if ( !(unsigned __int8)IppDoesNeighborNeedResolution(v3[26], *(_QWORD *)(v10 + 8))
          || (unsigned __int8)IppResolveNeighbor(v3[26], v3, 0LL, 0LL) )
        {
          v3[2] = v3[26] + v6 + 136;
          goto LABEL_13;
        }
        goto LABEL_27;
      }
      if ( (unsigned __int8)IppResolveNeighbor(v3[26], v3, 0LL, 0LL) )
        goto LABEL_9;
    }
LABEL_28:
    v3 = v58;
    v7 = v58;
  }
  while ( v58 );
  v26 = Entry;
  if ( Entry )
  {
    v27 = *(void (__fastcall **)(_QWORD, _QWORD, PVOID))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v5 + 8) + 120LL) + 24LL)
                                                       + 56LL);
    if ( (char *)v27 == (char *)FlSendPackets )
    {
      v28 = *(_QWORD *)(v5 + 32);
      v29 = 2048;
      v30 = Entry;
      v31 = *(_QWORD *)(v28 + 48);
      v32 = *(_QWORD *)(v31 + 32);
      v33 = *(_WORD *)(v32 + 92) == 2;
      v34 = *(__int64 (__fastcall **)(__int64, _QWORD, PVOID, PVOID))(v32 + 424);
      if ( !v33 )
        v29 = -31011;
      if ( v34 )
      {
        v48 = v34(v31, 0LL, Entry, Entry);
        v26 = Entry;
        v30 = (_QWORD *)v48;
      }
      if ( v30 )
      {
        FlpSendPacketsHelper(v28, 0, v29, v30);
        goto LABEL_37;
      }
    }
    else
    {
      v27(*(_QWORD *)(v5 + 32), 0LL, Entry);
LABEL_37:
      v26 = Entry;
    }
    if ( v26 )
    {
      do
      {
        v35 = (_QWORD *)*v26;
        IppFreePacket(v26);
        v26 = v35;
      }
      while ( v35 );
    }
  }
  if ( v54 )
    IppCompleteAndFreePacketList(v54, 0LL);
  if ( v52 )
    IppLoopbackEnqueue(&v52, a1, 0LL);
}
