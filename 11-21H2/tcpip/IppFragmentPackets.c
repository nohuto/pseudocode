/*
 * XREFs of IppFragmentPackets @ 0x1C0034300
 * Callers:
 *     IppHandleNeighborSolicitation @ 0x1C0003F9C (IppHandleNeighborSolicitation.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1C00049DC (Ipv6pHandleRouterAdvertisement.c)
 *     IppHandleNeighborAdvertisement @ 0x1C0008B9C (IppHandleNeighborAdvertisement.c)
 *     IppDispatchSendPacketHelper @ 0x1C0033928 (IppDispatchSendPacketHelper.c)
 *     IppReceivePackets @ 0x1C0034800 (IppReceivePackets.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C0173A7C (IppSetAllNeighborParametersHelper.c)
 *     IppDequeueForwardInjectedPacketsAtDpc @ 0x1C0180A04 (IppDequeueForwardInjectedPacketsAtDpc.c)
 *     IppInspectInjectForward @ 0x1C0181190 (IppInspectInjectForward.c)
 *     IppBatchDpcSendWorker @ 0x1C01834E0 (IppBatchDpcSendWorker.c)
 *     IppIpsL3ForwardNbl @ 0x1C018920C (IppIpsL3ForwardNbl.c)
 *     IppDispatchMfeQueuedPackets @ 0x1C018D0F8 (IppDispatchMfeQueuedPackets.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C01A42C0 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv6pHandleRedirect @ 0x1C01A76C8 (Ipv6pHandleRedirect.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C01A7A40 (Ipv6pHandleRouterSolicitation.c)
 * Callees:
 *     FlpSendPacketsHelper @ 0x1C00316C0 (FlpSendPacketsHelper.c)
 *     IppFreePacket @ 0x1C0036380 (IppFreePacket.c)
 *     IppCreateLoopbackSplitList @ 0x1C003E8A8 (IppCreateLoopbackSplitList.c)
 *     IppLoopbackEnqueue @ 0x1C004008C (IppLoopbackEnqueue.c)
 *     IppResolveNeighbor @ 0x1C0068F24 (IppResolveNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x1C006F378 (IppDereferenceLocalAddress.c)
 *     IpSecGetSecurityContext @ 0x1C008B4D0 (IpSecGetSecurityContext.c)
 *     IppCompleteAndFreePacketList @ 0x1C008BBA8 (IppCompleteAndFreePacketList.c)
 *     IppCreateLocalAddress @ 0x1C008E1B8 (IppCreateLocalAddress.c)
 *     IppGetSegmentationOffloadPacketCount @ 0x1C00B4C2C (IppGetSegmentationOffloadPacketCount.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     IppDoesNeighborNeedResolution @ 0x1C0172EBC (IppDoesNeighborNeedResolution.c)
 *     IppFreePacketList @ 0x1C0181ED4 (IppFreePacketList.c)
 *     IppGroupFragments @ 0x1C0193938 (IppGroupFragments.c)
 *     FlSendPackets @ 0x1C01B4020 (FlSendPackets.c)
 *     IPSecIsInboundContextTunnel @ 0x1C025E2E0 (IPSecIsInboundContextTunnel.c)
 */

void __fastcall IppFragmentPackets(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rax
  _QWORD *v3; // rdi
  __int64 v5; // rsi
  _QWORD *v6; // rbx
  __int64 v7; // r12
  __int64 v8; // rax
  __int64 v9; // r14
  __int64 v10; // rcx
  _DWORD *v11; // r8
  unsigned __int64 v12; // rcx
  char v13; // r15
  __int64 v14; // rax
  __int64 v15; // r9
  __int64 v16; // rcx
  _QWORD *v17; // rcx
  unsigned int v18; // eax
  unsigned int SegmentationOffloadPacketCount; // r11d
  unsigned int v20; // edi
  __int64 v21; // rdx
  __int64 *v22; // r10
  __int64 LockArray_high; // r8
  _QWORD *v24; // rdx
  _QWORD *v25; // rcx
  PSLIST_ENTRY v26; // rdx
  void (__fastcall *v27)(_QWORD, _QWORD, PSLIST_ENTRY); // rax
  __int64 v28; // rdi
  unsigned __int16 v29; // bx
  PSLIST_ENTRY v30; // r9
  __int64 v31; // rcx
  __int64 v32; // rax
  bool v33; // zf
  __int64 (__fastcall *v34)(__int64, _QWORD, PSLIST_ENTRY, PSLIST_ENTRY); // rax
  _SLIST_ENTRY *Next; // rbx
  __int64 v36; // rax
  __int64 v37; // r10
  int v38; // r9d
  __int64 v39; // r8
  __int64 LocalAddress; // rax
  __int64 v41; // rdx
  __int64 v42; // r15
  char v43; // di
  __int64 v44; // r12
  char v45; // al
  __int64 SecurityContext; // rax
  void (__fastcall *v47)(__int64, _QWORD, PSLIST_ENTRY); // rax
  __int64 v48; // rcx
  __int64 v49; // rax
  int v50; // [rsp+20h] [rbp-59h]
  PSLIST_ENTRY ListEntry; // [rsp+60h] [rbp-19h] BYREF
  PSLIST_ENTRY *p_ListEntry; // [rsp+68h] [rbp-11h]
  __int64 v53; // [rsp+70h] [rbp-9h] BYREF
  __int64 *v54; // [rsp+78h] [rbp-1h]
  __int64 v55; // [rsp+80h] [rbp+7h] BYREF
  __int64 *v56; // [rsp+88h] [rbp+Fh]
  __int128 v57; // [rsp+90h] [rbp+17h] BYREF
  __int16 v58; // [rsp+E0h] [rbp+67h]
  _QWORD *v59; // [rsp+E8h] [rbp+6Fh] BYREF

  v2 = *(_QWORD *)(a1 + 16);
  v3 = a2;
  v5 = 0LL;
  v6 = a2;
  v57 = 0LL;
  LOWORD(v7) = *(_WORD *)(v2 + 6);
  v56 = &v55;
  p_ListEntry = &ListEntry;
  v54 = &v53;
  v58 = v7;
  v55 = 0LL;
  ListEntry = 0LL;
  v53 = 0LL;
  if ( !a2 )
    return;
  do
  {
    v3 = (_QWORD *)*v3;
    v8 = v6[24];
    *v6 = 0LL;
    v59 = v3;
    if ( (*(_BYTE *)(v8 + 64) & 0x10) != 0 && (v6[22] & 0x10) == 0 && (*((_BYTE *)v6 + 177) & 0x20) == 0 )
    {
      if ( (unsigned __int8)IppGroupFragments(a1, v6, &v59) )
        goto LABEL_45;
      v3 = v59;
    }
    v9 = *(_QWORD *)(v6[26] + 16LL);
    if ( (v6[22] & 0x10) != 0 )
    {
      v10 = v6[1];
      if ( (*(_DWORD *)(v10 + 136) & 0x400000) != 0 )
      {
        SecurityContext = IpSecGetSecurityContext(v10);
        if ( SecurityContext )
        {
          if ( (unsigned int)IPSecIsInboundContextTunnel(SecurityContext) )
          {
            v13 = 1;
            v7 = (unsigned __int16)v7;
            goto LABEL_9;
          }
        }
      }
    }
    v11 = (_DWORD *)v6[26];
    v12 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( v11[16] == 5 )
    {
      if ( (unsigned int)(v12 - v11[8]) <= *(_DWORD *)(*(_QWORD *)(v9 + 8) + 452LL) )
        goto LABEL_7;
    }
    else if ( v11[16] == 6 )
    {
LABEL_7:
      v11[7] = v12;
LABEL_8:
      v3 = v59;
      v7 = (unsigned __int16)v7;
      v6[2] = (unsigned __int16)v7 + v6[26] + 136LL;
      v13 = 0;
LABEL_9:
      (*(void (__fastcall **)(_QWORD *, __int64))(a1 + 208))(v6, v9);
      v14 = v6[1];
      if ( v14 && *(int *)(v14 + 140) >= 0 )
      {
        if ( !v13 )
        {
LABEL_12:
          v15 = *(_QWORD *)(v6[26] + 8LL);
          if ( *(_DWORD *)(v15 + 432) && (v6[22] & 0x10) != 0 )
          {
            v39 = *((unsigned int *)v6 + 62);
            if ( (unsigned int)(v39 - 1) > 3 )
              v39 = 1LL;
            LOBYTE(v50) = 17;
            LocalAddress = IppCreateLocalAddress(a1, v6[30], v39, v15, v50);
            v42 = LocalAddress;
            if ( LocalAddress )
            {
              v43 = *((_BYTE *)v6 + 176);
              v44 = v6[26];
              v6[26] = LocalAddress;
              *((_BYTE *)v6 + 176) = v43 | 0x84;
              LOBYTE(v41) = 1;
              IppCreateLoopbackSplitList(v6, v41, a1, &v57);
              if ( (_QWORD)v57 )
              {
                *v54 = v57;
                v54 = (__int64 *)*((_QWORD *)&v57 + 1);
              }
              v45 = v6[22] & 0x7B;
              v6[26] = v44;
              *((_BYTE *)v6 + 176) = v45 | v43 & 0x80;
              IppDereferenceLocalAddress(v42);
            }
          }
          v16 = v6[1];
          if ( !*(_DWORD *)(v16 + 208) )
          {
            v36 = v6[25];
            if ( v36 )
              *(_QWORD *)(v16 + 208) = *(unsigned int *)(v36 + 12);
          }
          if ( v9 != v5 )
          {
            if ( v5 )
            {
              v47 = *(void (__fastcall **)(__int64, _QWORD, PSLIST_ENTRY))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v5 + 8)
                                                                                                 + 120LL)
                                                                                     + 24LL)
                                                                         + 56LL);
              v48 = *(_QWORD *)(v5 + 32);
              if ( (char *)v47 == (char *)FlSendPackets )
                FlSendPackets(v48, 0LL, ListEntry);
              else
                v47(v48, 0LL, ListEntry);
              IppFreePacketList(ListEntry);
              ListEntry = 0LL;
              p_ListEntry = &ListEntry;
            }
            v5 = v9;
          }
          v17 = (_QWORD *)v6[1];
          v18 = 0;
          SegmentationOffloadPacketCount = 0;
          v20 = 0;
          v21 = v17[20];
          v22 = (__int64 *)v17[1];
          if ( v21 )
          {
            if ( (((unsigned int)v21 >> 30) & 1) != 0 )
              v20 = 2;
            else
              v20 = 1;
          }
          else
          {
            if ( !v17[40] )
            {
              for ( ; v22; v22 = (__int64 *)*v22 )
              {
                v18 += *((_DWORD *)v22 + 6);
                ++SegmentationOffloadPacketCount;
              }
              goto LABEL_21;
            }
            v20 = 3;
          }
          SegmentationOffloadPacketCount = IppGetSegmentationOffloadPacketCount(v17);
          v18 = v38 + SegmentationOffloadPacketCount * (*(_DWORD *)(v37 + 24) - v38);
LABEL_21:
          LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
          v24 = *(_QWORD **)(*(_QWORD *)(v9 + 96) + 8 * LockArray_high);
          *v24 += SegmentationOffloadPacketCount;
          v24[1] += v18;
          if ( v20 )
          {
            if ( v20 > 2 )
            {
              ++v24[4];
              v24[5] += v18;
            }
            else
            {
              ++v24[2];
              v24[3] += v18;
            }
          }
          v25 = (_QWORD *)(*(_QWORD *)(a1 + 20232) + 192 * LockArray_high);
          v25[6] += SegmentationOffloadPacketCount;
          v25[7] += v18;
          if ( *((_DWORD *)v6 + 62) == 3 )
          {
            v25[10] += SegmentationOffloadPacketCount;
            v25[11] += v18;
          }
          else if ( *((_DWORD *)v6 + 62) == 4 )
          {
            v25[13] += SegmentationOffloadPacketCount;
          }
          v3 = v59;
          *p_ListEntry = (PSLIST_ENTRY)v6;
          p_ListEntry = (PSLIST_ENTRY *)v6;
          goto LABEL_26;
        }
        if ( !(unsigned __int8)IppDoesNeighborNeedResolution(v6[26], *(_QWORD *)(v9 + 8))
          || (unsigned __int8)IppResolveNeighbor(v6[26], v6, 0LL, 0LL) )
        {
          v6[2] = v7 + v6[26] + 136LL;
          goto LABEL_12;
        }
      }
      else
      {
        *v56 = (__int64)v6;
        v56 = v6;
      }
LABEL_26:
      LOWORD(v7) = v58;
      goto LABEL_27;
    }
    if ( (unsigned __int8)IppResolveNeighbor(v6[26], v6, 0LL, 0LL) )
      goto LABEL_8;
LABEL_45:
    v3 = v59;
LABEL_27:
    v6 = v3;
  }
  while ( v3 );
  v26 = ListEntry;
  if ( ListEntry )
  {
    v27 = *(void (__fastcall **)(_QWORD, _QWORD, PSLIST_ENTRY))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v5 + 8) + 120LL)
                                                                          + 24LL)
                                                              + 56LL);
    if ( (char *)v27 == (char *)FlSendPackets )
    {
      v28 = *(_QWORD *)(v5 + 32);
      v29 = 2048;
      v30 = ListEntry;
      v31 = *(_QWORD *)(v28 + 48);
      v32 = *(_QWORD *)(v31 + 32);
      v33 = *(_WORD *)(v32 + 92) == 2;
      v34 = *(__int64 (__fastcall **)(__int64, _QWORD, PSLIST_ENTRY, PSLIST_ENTRY))(v32 + 424);
      if ( !v33 )
        v29 = -31011;
      if ( v34 )
      {
        v49 = v34(v31, 0LL, ListEntry, ListEntry);
        v26 = ListEntry;
        v30 = (PSLIST_ENTRY)v49;
      }
      if ( v30 )
      {
        FlpSendPacketsHelper(v28, 0LL, v29, v30);
        goto LABEL_36;
      }
    }
    else
    {
      v27(*(_QWORD *)(v5 + 32), 0LL, ListEntry);
LABEL_36:
      v26 = ListEntry;
    }
    if ( v26 )
    {
      do
      {
        Next = v26->Next;
        IppFreePacket(v26);
        v26 = Next;
      }
      while ( Next );
    }
  }
  if ( v55 )
    IppCompleteAndFreePacketList(v55, 0LL);
  if ( v53 )
    IppLoopbackEnqueue(&v53, a1, 0LL);
}
