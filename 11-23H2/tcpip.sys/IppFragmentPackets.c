/*
 * XREFs of IppFragmentPackets
 * Callers:
 *     IppBatchDpcSendWorker
 *     IppDequeueForwardInjectedPacketsAtDpc
 *     IppDispatchMfeQueuedPackets
 *     IppDispatchSendPacketHelper
 *     IppHandleNeighborAdvertisement
 *     IppHandleNeighborSolicitation
 *     IppInspectInjectForward
 *     IppIpsL3ForwardNbl
 *     IppReceivePackets
 *     IppSetAllNeighborParametersHelper
 *     Ipv4pReceiveRoutingHeader
 *     Ipv6pHandleRedirect
 *     Ipv6pHandleRouterAdvertisement
 *     Ipv6pHandleRouterSolicitation
 * Callees:
 *     _guard_dispatch_icall_nop
 *     FlpSendPacketsHelper
 *     FlSendPackets
 *     IppCompleteAndFreePacketList
 *     IppCreateLocalAddress
 *     IppCreateLoopbackSplitList
 *     IppDereferenceLocalAddress
 *     IppDoesNeighborNeedResolution
 *     IppFreePacket
 *     IppFreePacketList
 *     IppGetSegmentationOffloadPacketCount
 *     IppGroupFragments
 *     IppLoopbackEnqueue
 *     IppResolveNeighbor
 *     IpSecGetSecurityContext
 *     IPSecIsInboundContextTunnel
 */

void __fastcall IppFragmentPackets(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rax
  __int64 v3; // rbx
  __int64 v5; // rdi
  __int64 v6; // r12
  _QWORD *v7; // r14
  _QWORD *v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rsi
  __int64 v11; // rcx
  _DWORD *v12; // r8
  unsigned __int64 v13; // rcx
  char v14; // r15
  __int64 v15; // rax
  unsigned int *v16; // r9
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
  void (__fastcall *v27)(__int64, unsigned __int8, PVOID); // rax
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
  int v41; // r8d
  _DWORD *LocalAddress; // r12
  char v43; // r15
  _DWORD *SecurityContext; // rax
  void (__fastcall *v45)(__int64, unsigned __int8, PVOID); // rax
  __int64 v46; // rcx
  __int64 v47; // rax
  PVOID Entry; // [rsp+68h] [rbp-19h] BYREF
  PVOID *p_Entry; // [rsp+70h] [rbp-11h]
  __int64 v50; // [rsp+78h] [rbp-9h] BYREF
  __int64 *v51; // [rsp+80h] [rbp-1h]
  _QWORD *v52; // [rsp+88h] [rbp+7h] BYREF
  _QWORD *v53; // [rsp+90h] [rbp+Fh]
  __int128 v54; // [rsp+98h] [rbp+17h] BYREF
  __int16 v55; // [rsp+E8h] [rbp+67h]
  _QWORD *v56; // [rsp+F0h] [rbp+6Fh] BYREF
  __int64 v57; // [rsp+F8h] [rbp+77h]

  v56 = a2;
  v2 = *(_QWORD *)(a1 + 16);
  v3 = (__int64)a2;
  v5 = 0LL;
  v54 = 0LL;
  LOWORD(v6) = *(_WORD *)(v2 + 6);
  v53 = &v52;
  p_Entry = &Entry;
  v51 = &v50;
  v55 = v6;
  v52 = 0LL;
  Entry = 0LL;
  v50 = 0LL;
  if ( !a2 )
  {
    return;
  }
  v7 = a2;
  do
  {
    v8 = (_QWORD *)*v56;
    v9 = *(_QWORD *)(v3 + 192);
    *(_QWORD *)v3 = 0LL;
    v56 = v8;
    if ( (*(_BYTE *)(v9 + 64) & 0x10) == 0
      || (*(_BYTE *)(v3 + 176) & 0x10) != 0
      || (*(_BYTE *)(v3 + 177) & 0x20) != 0
      || !IppGroupFragments(a1, (__int128 **)v3, (__int64 *)&v56) )
    {
      v10 = *(_QWORD *)(*(_QWORD *)(v3 + 208) + 16LL);
      if ( (*(_BYTE *)(v3 + 176) & 0x10) != 0 )
      {
        v11 = *(_QWORD *)(v3 + 8);
        if ( (*(_DWORD *)(v11 + 136) & 0x400000) != 0 )
        {
          SecurityContext = (_DWORD *)IpSecGetSecurityContext(v11);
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
      v12 = *(_DWORD **)(v3 + 208);
      v13 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4;
      if ( v12[16] == 5 )
      {
        if ( (unsigned int)(v13 - v12[8]) <= *(_DWORD *)(*(_QWORD *)(v10 + 8) + 452LL) )
        {
          goto LABEL_8;
        }
      }
      else if ( v12[16] == 6 )
      {
LABEL_8:
        v12[7] = v13;
LABEL_9:
        v6 = (unsigned __int16)v6;
        *(_QWORD *)(v3 + 16) = (unsigned __int16)v6 + *(_QWORD *)(v3 + 208) + 136LL;
        v14 = 0;
LABEL_10:
        (*(void (__fastcall **)(__int64, __int64))(a1 + 208))(v3, v10);
        v15 = *(_QWORD *)(v3 + 8);
        if ( !v15 || *(int *)(v15 + 140) < 0 )
        {
          *v53 = v3;
          v53 = (_QWORD *)v3;
          goto LABEL_27;
        }
        if ( !v14 )
        {
LABEL_13:
          v16 = *(unsigned int **)(*(_QWORD *)(v3 + 208) + 8LL);
          if ( v16[108] && (*(_BYTE *)(v3 + 176) & 0x10) != 0 )
          {
            v41 = *(_DWORD *)(v3 + 248);
            if ( (unsigned int)(v41 - 1) > 3 )
            {
              v41 = 1;
            }
            LocalAddress = IppCreateLocalAddress(
                             a1,
                             *(const void **)(v3 + 240),
                             v41,
                             v16,
                             17,
                             -1,
                             -1,
                             8 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL),
                             0LL,
                             0,
                             0);
            if ( LocalAddress )
            {
              v43 = *(_BYTE *)(v3 + 176);
              v57 = *(_QWORD *)(v3 + 208);
              *(_BYTE *)(v3 + 176) = v43 | 0x84;
              *(_QWORD *)(v3 + 208) = LocalAddress;
              IppCreateLoopbackSplitList(v3, 1, (int *)a1, (__int64)&v54);
              if ( (_QWORD)v54 )
              {
                *v51 = v54;
                v51 = (__int64 *)*((_QWORD *)&v54 + 1);
              }
              *(_QWORD *)(v3 + 208) = v57;
              *(_BYTE *)(v3 + 176) = *(_BYTE *)(v3 + 176) & 0x7B | v43 & 0x80;
              IppDereferenceLocalAddress((__int64)LocalAddress);
            }
          }
          v17 = *(_QWORD **)(v3 + 8);
          if ( !*((_DWORD *)v17 + 52) )
          {
            v36 = *(_QWORD *)(v3 + 200);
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
              v45 = *(void (__fastcall **)(__int64, unsigned __int8, PVOID))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v5 + 8) + 120LL)
                                                                                       + 24LL)
                                                                           + 56LL);
              v46 = *(_QWORD *)(v5 + 32);
              if ( (char *)v45 == (char *)FlSendPackets )
              {
                FlSendPackets(v46, 0, Entry);
              }
              else
              {
                v45(v46, 0, Entry);
              }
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
            {
              v22 = 2;
            }
            else
            {
              v22 = 1;
            }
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
              if ( *(_DWORD *)(v3 + 248) == 3 )
              {
                v25[10] += SegmentationOffloadPacketCount;
                v25[11] += v19;
              }
              else if ( *(_DWORD *)(v3 + 248) == 4 )
              {
                v25[13] += SegmentationOffloadPacketCount;
              }
              *p_Entry = (PVOID)v3;
              p_Entry = (PVOID *)v3;
LABEL_27:
              LOWORD(v6) = v55;
              goto LABEL_28;
            }
            v22 = 3;
          }
          SegmentationOffloadPacketCount = IppGetSegmentationOffloadPacketCount((__int64)v17);
          v19 = v38 + SegmentationOffloadPacketCount * (*(_DWORD *)(v37 + 24) - v38);
          goto LABEL_22;
        }
        if ( !IppDoesNeighborNeedResolution(*(_DWORD **)(v3 + 208), *(_QWORD *)(v10 + 8))
          || (unsigned __int8)IppResolveNeighbor(*(_QWORD *)(v3 + 208), v3, 0LL, 0LL) )
        {
          *(_QWORD *)(v3 + 16) = *(_QWORD *)(v3 + 208) + v6 + 136;
          goto LABEL_13;
        }
        goto LABEL_27;
      }
      if ( (unsigned __int8)IppResolveNeighbor(*(_QWORD *)(v3 + 208), v3, 0LL, 0LL) )
      {
        goto LABEL_9;
      }
    }
LABEL_28:
    v3 = (__int64)v56;
    v7 = v56;
  }
  while ( v56 );
  v26 = Entry;
  if ( Entry )
  {
    v27 = *(void (__fastcall **)(__int64, unsigned __int8, PVOID))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v5 + 8) + 120LL)
                                                                             + 24LL)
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
      {
        v29 = -31011;
      }
      if ( v34 )
      {
        v47 = v34(v31, 0LL, Entry, Entry);
        v26 = Entry;
        v30 = (_QWORD *)v47;
      }
      if ( v30 )
      {
        FlpSendPacketsHelper(v28, 0, v29, v30);
        goto LABEL_37;
      }
    }
    else
    {
      v27(*(_QWORD *)(v5 + 32), 0, Entry);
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
  if ( v52 )
  {
    IppCompleteAndFreePacketList(v52, 0);
  }
  if ( v50 )
  {
    IppLoopbackEnqueue(&v50, (int *)a1, 0);
  }
}
