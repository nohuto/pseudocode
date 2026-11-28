/*
 * XREFs of IpNlpFastContinueSendDatagrams @ 0x1C002B7A0
 * Callers:
 *     IpNlpFastSendDatagram @ 0x1C002B380 (IpNlpFastSendDatagram.c)
 *     IppSendDatagramsCommon @ 0x1C0031AE0 (IppSendDatagramsCommon.c)
 * Callees:
 *     IppFillIpHeaderForFastSend @ 0x1C002BED0 (IppFillIpHeaderForFastSend.c)
 *     FlpLogPacketDiscardWithType @ 0x1C00AB488 (FlpLogPacketDiscardWithType.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     IppInspectSendNetBufferListChainComplete @ 0x1C0151A78 (IppInspectSendNetBufferListChainComplete.c)
 *     IppSlowSendDatagrams @ 0x1C017B6A8 (IppSlowSendDatagrams.c)
 *     NetioEtwTraceNblOobInfo @ 0x1C0184830 (NetioEtwTraceNblOobInfo.c)
 *     FlFastSendPackets @ 0x1C01B3E20 (FlFastSendPackets.c)
 */

void __fastcall IpNlpFastContinueSendDatagrams(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        char a7,
        char a8,
        unsigned __int8 a9)
{
  ULONG v10; // r10d
  ULONG v12; // ebp
  __int16 v13; // r11
  __int64 v14; // r15
  __int64 v15; // rbx
  SLIST_HEADER *v16; // r12
  PNET_BUFFER_LIST v17; // rdi
  __int64 v18; // r9
  __int64 v19; // r8
  unsigned __int16 v20; // ax
  unsigned int v21; // eax
  ULONG v22; // eax
  __int64 (__fastcall *v23)(_QWORD, _QWORD, _QWORD, _QWORD); // r9
  SLIST_HEADER *v24; // rcx
  PNET_BUFFER FirstNetBuffer; // rsi
  PVOID v26; // rcx
  NDIS_HANDLE NdisPoolHandle; // r8
  int v28; // eax
  int v29; // ecx
  int v30; // eax
  unsigned int v31; // r9d
  __int64 v32; // r15
  unsigned int DataLength; // r8d
  ULONG CurrentMdlOffset; // eax
  PMDL CurrentMdl; // rcx
  char *MappedSystemVa; // rax
  char *v37; // r12
  __int64 v38; // rcx
  unsigned __int32 v39; // ecx
  unsigned int v40; // edx
  __int16 v41; // dx
  __int64 v42; // r9
  _DWORD *v43; // rdx
  __int16 v44; // cx
  __int16 v45; // ax
  __int16 v46; // ax
  __int64 v47; // rax
  __int64 v48; // r12
  _QWORD *v49; // rcx
  __int64 v50; // rdx
  __int64 v51; // rcx
  int v52; // edx
  int v53; // eax
  __int64 v54; // rax
  __int64 v55; // rsi
  void (__fastcall *v56)(_QWORD, _QWORD, _QWORD, _QWORD); // rax
  __int64 v57; // rbx
  PNET_BUFFER_LIST v58; // rsi
  unsigned int v59; // r8d
  unsigned int v60; // eax
  unsigned int v61; // ecx
  int v62; // ecx
  PNET_BUFFER Alignment; // rdx
  __int16 v64; // ax
  unsigned int v65; // eax
  __int64 v66; // rax
  void (__fastcall *v67)(_QWORD, _QWORD, _QWORD, _QWORD); // rax
  __int64 v68; // rcx
  unsigned int v69; // edx
  __int64 BugCheckOnFailure; // [rsp+20h] [rbp-138h]
  ULONG v71; // [rsp+80h] [rbp-D8h]
  unsigned int v72; // [rsp+84h] [rbp-D4h]
  ULONG v73; // [rsp+88h] [rbp-D0h]
  PNET_BUFFER_LIST NetBufferLists[2]; // [rsp+90h] [rbp-C8h] BYREF
  unsigned int LockArray_high; // [rsp+A0h] [rbp-B8h]
  int v76; // [rsp+A4h] [rbp-B4h]
  unsigned int v77; // [rsp+A8h] [rbp-B0h]
  int v78; // [rsp+ACh] [rbp-ACh]
  ULONG v79; // [rsp+B0h] [rbp-A8h]
  __int64 v80; // [rsp+B8h] [rbp-A0h]
  __int64 v81; // [rsp+C0h] [rbp-98h]
  __int64 v82; // [rsp+C8h] [rbp-90h]
  unsigned __int8 *v83; // [rsp+D0h] [rbp-88h]
  __int64 v84; // [rsp+D8h] [rbp-80h]
  __int64 v85; // [rsp+E0h] [rbp-78h]
  __int16 *v86; // [rsp+E8h] [rbp-70h]
  _DWORD *v87; // [rsp+F0h] [rbp-68h]
  __int64 v88; // [rsp+F8h] [rbp-60h]
  __int64 v89; // [rsp+100h] [rbp-58h]
  int v93; // [rsp+178h] [rbp+20h]
  unsigned int v94; // [rsp+180h] [rbp+28h]
  unsigned int v95; // [rsp+188h] [rbp+30h]

  v10 = a2 + 14;
  v71 = a2 + 14;
  v12 = 0;
  *(_OWORD *)NetBufferLists = 0LL;
  v13 = a2;
  v14 = a3;
  v15 = *(_QWORD *)(a4 + 24);
  v16 = 0LL;
  v17 = *(PNET_BUFFER_LIST *)a4;
  v18 = *(_QWORD *)(a4 + 32);
  v19 = *(_QWORD *)(a6 + 16);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v20 = *(_WORD *)(a5 + 28) & 1;
  v73 = 0;
  v80 = v18;
  v85 = v15;
  v81 = v19;
  v82 = 18LL * v20;
  v83 = (unsigned __int8 *)&AddressFamilyInformation + v82 + 3;
  v87 = (_DWORD *)(a6 + *v83 + 136LL);
  v21 = *(_DWORD *)(v18 + 92);
  if ( v15 && *(_DWORD *)(v15 + 108) < v21 )
    v21 = *(_DWORD *)(v15 + 108);
  v22 = v21 - a2;
  v79 = v22;
  if ( v17 )
  {
    v23 = FlFastSendPackets;
    while ( 1 )
    {
      v24 = (SLIST_HEADER *)v17;
      FirstNetBuffer = v17->FirstNetBuffer;
      if ( a1
        && *(_WORD *)(a4 + 56) == 17
        && !v17[1].NdisPoolHandle
        && (Alignment = v17->FirstNetBuffer, FirstNetBuffer) )
      {
        while ( Alignment->DataLength <= v22 )
        {
          Alignment = (PNET_BUFFER)Alignment->Link.Alignment;
          if ( !Alignment )
            goto LABEL_6;
        }
        if ( v12 )
        {
          NetBufferLists[0] = *(PNET_BUFFER_LIST *)a4;
          v16->Alignment = 0LL;
          v66 = *(_QWORD *)(v14 + 120);
          LODWORD(NetBufferLists[1]) = v12;
          v67 = *(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)(v66 + 24) + 64LL);
          v68 = *(_QWORD *)(v19 + 32);
          LOBYTE(v23) = 1;
          if ( (char *)v67 == (char *)FlFastSendPackets )
            FlFastSendPackets(v68, a9, NetBufferLists, v23);
          else
            v67(v68, a9, NetBufferLists, v23);
          v12 = 0;
          v24 = (SLIST_HEADER *)v17;
          v73 = 0;
          v16 = 0LL;
        }
        *(_QWORD *)a4 = v17;
        v17 = (PNET_BUFFER_LIST)v17->Link.Alignment;
        v24->Alignment = 0LL;
        IppSlowSendDatagrams(a1, a4, 4LL, v23);
        *(_QWORD *)a4 = v17;
      }
      else
      {
LABEL_6:
        v26 = v17->NetBufferListInfo[2];
        v95 = 0;
        if ( v26 )
        {
          v59 = HIDWORD(FirstNetBuffer->ProtocolReserved[0]) + ((unsigned int)v26 & 0xFFFFF) - 1;
          v94 = ((unsigned int)v26 & 0xFFFFF) == 0x5B4 ? v59 / 0x5B4 : v59 / ((unsigned int)v26 & 0xFFFFF);
          v60 = (unsigned int)v26 ^ ((unsigned int)v26 ^ (v10 << 20)) & 0x3FF00000;
          if ( ((unsigned int)v26 & 0x40000000) != 0 )
          {
            v61 = 0;
            v95 = 2;
            if ( (int *)a5 != &Ipv4Global )
              v61 = 0x80000000;
            v62 = v60 & 0x7FFFFFFF | v61;
          }
          else
          {
            v95 = 1;
            v62 = (unsigned int)v26 ^ ((unsigned int)v26 ^ (v10 << 20)) & 0x3FF00000;
          }
          v31 = v94;
          LODWORD(v17->NetBufferListInfo[2]) = v62;
        }
        else
        {
          NdisPoolHandle = v17[1].NdisPoolHandle;
          if ( NdisPoolHandle )
          {
            v95 = 3;
            v69 = 0;
            v94 = (((unsigned int)NdisPoolHandle & 0xFFFFF) + HIDWORD(FirstNetBuffer->ProtocolReserved[0]) - 1)
                / ((unsigned int)NdisPoolHandle & 0xFFFFF);
            v31 = v94;
            if ( (int *)a5 != &Ipv4Global )
              v69 = 0x80000000;
            LODWORD(v17[1].NdisPoolHandle) = (unsigned int)NdisPoolHandle & 0x400FFFFF | ((v10 & 0x3FF) << 20) | v69;
          }
          else
          {
            v28 = (int)v17->NetBufferListInfo[0];
            if ( *(_WORD *)(a4 + 56) == 6 )
              v29 = v28 ^ (v28 ^ (v10 << 16)) & 0x3FF0000 | 4;
            else
              v29 = v28 | 8;
            v30 = 17;
            v31 = 1;
            if ( (int *)a5 != &Ipv4Global )
              v30 = 2;
            v94 = 1;
            LODWORD(v17->NetBufferListInfo[0]) = v29 | v30;
          }
        }
        if ( FirstNetBuffer )
        {
          v86 = (__int16 *)((char *)&AddressFamilyInformation + v82);
          v88 = 8LL * LockArray_high;
          v89 = v31;
          v32 = 192LL * LockArray_high;
          do
          {
            DataLength = FirstNetBuffer->DataLength;
            v78 = HIDWORD(FirstNetBuffer->ProtocolReserved[0]);
            CurrentMdlOffset = FirstNetBuffer->CurrentMdlOffset;
            v72 = DataLength;
            if ( CurrentMdlOffset < v10 )
            {
              NdisRetreatNetBufferDataStart(FirstNetBuffer, v10, 0, NetioAllocateMdl);
              DataLength = v72;
              v31 = v94;
              v10 = v71;
              v13 = a2;
            }
            else
            {
              FirstNetBuffer->DataOffset -= v10;
              FirstNetBuffer->CurrentMdlOffset = CurrentMdlOffset - v10;
              FirstNetBuffer->DataLength = DataLength + v10;
            }
            CurrentMdl = FirstNetBuffer->CurrentMdl;
            if ( (CurrentMdl->MdlFlags & 5) != 0 )
            {
              MappedSystemVa = (char *)CurrentMdl->MappedSystemVa;
            }
            else
            {
              MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
              DataLength = v72;
              v31 = v94;
              v10 = v71;
              v13 = a2;
            }
            v37 = &MappedSystemVa[FirstNetBuffer->CurrentMdlOffset];
            if ( !v95 )
            {
              v93 = *(unsigned __int16 *)(a4 + 56);
              v76 = *(_DWORD *)(a4 + 52);
              v77 = *v83;
              v84 = *(_QWORD *)(v80 + 16);
              v38 = **(_QWORD **)(*(_QWORD *)v80 + 16LL);
              if ( v76 )
              {
                v39 = _byteswap_ulong(DataLength);
                v40 = v76 + HIWORD(v39) + (unsigned __int16)v39;
              }
              else
              {
                v64 = v93;
                if ( !v38 || v93 == 1 )
                {
                  v40 = 0;
                }
                else
                {
                  LODWORD(BugCheckOnFailure) = v93;
                  v65 = NetioPhComputePseudoHeaderChecksum(v38, v84, v77, DataLength, BugCheckOnFailure);
                  LOWORD(DataLength) = v72;
                  v40 = v65;
                  v64 = *(_WORD *)(a4 + 56);
                  v31 = v94;
                  v10 = v71;
                  v13 = a2;
                }
                LOWORD(v93) = v64;
              }
              v41 = v40 + HIWORD(v40) + ((unsigned int)((unsigned __int16)v40 + HIWORD(v40)) >> 16);
              if ( (_WORD)v93 == 6 )
                *(_WORD *)&v37[v10 + 16] = v41;
              else
                *(_WORD *)&v37[v10 + 6] = v41;
            }
            IppFillIpHeaderForFastSend(
              a5,
              a3,
              v85,
              v80,
              a7,
              DataLength,
              v13,
              a8,
              *(_WORD *)(a4 + 56),
              *(_DWORD *)(a4 + 68),
              HIDWORD(FirstNetBuffer->ProtocolReserved[1]) & 3,
              (HIDWORD(FirstNetBuffer->ProtocolReserved[1]) & 0x10) != 0,
              v31,
              v95,
              (__int64)v17,
              (__int64)(v37 + 14));
            v42 = *(_QWORD *)(a3 + 48);
            v43 = v87;
            v13 = a2;
            v44 = *v86;
            *(_DWORD *)v37 = *v87;
            v45 = *((_WORD *)v43 + 2);
            LODWORD(v43) = v78;
            *((_WORD *)v37 + 2) = v45;
            *(_DWORD *)(v37 + 6) = *(_DWORD *)(v42 + 324);
            v46 = *(_WORD *)(v42 + 328);
            v31 = v94;
            *((_WORD *)v37 + 5) = v46;
            v47 = v81;
            *((_WORD *)v37 + 6) = v44;
            v48 = v89;
            v49 = *(_QWORD **)(v88 + *(_QWORD *)(v47 + 96));
            *v49 += v89;
            v50 = v94 * (a2 + v72 - (_DWORD)v43) + (unsigned int)v43;
            v49[1] += v50;
            if ( v95 )
            {
              if ( v95 > 2 )
              {
                ++v49[4];
                v49[5] += v50;
              }
              else
              {
                ++v49[2];
                v49[3] += v50;
              }
            }
            v10 = v71;
            *(_QWORD *)(v32 + *(_QWORD *)(a5 + 20232) + 32) += v48;
            *(_QWORD *)(v32 + *(_QWORD *)(a5 + 20232) + 48) += v48;
            *(_QWORD *)(v32 + *(_QWORD *)(a5 + 20232) + 56) += v50;
            FirstNetBuffer = (PNET_BUFFER)FirstNetBuffer->Link.Alignment;
          }
          while ( FirstNetBuffer );
          v12 = v73;
          v14 = a3;
        }
        if ( !LODWORD(v17->NetBufferListInfo[8]) )
          v17->NetBufferListInfo[8] = (PVOID)*(unsigned int *)(v80 + 12);
        v51 = *(_QWORD *)(v14 + 48);
        v52 = *(_DWORD *)(v14 + 1012);
        v17->SourceHandle = *(NDIS_HANDLE *)(v51 + 48);
        v53 = *(_DWORD *)(v51 + 388);
        if ( v53 >= 1 )
        {
          if ( v53 <= 2 )
          {
            LODWORD(v17[1].Context) ^= (v52 ^ LODWORD(v17[1].Context)) & 0xFFFFFF;
          }
          else if ( v53 == 3 )
          {
            LODWORD(v17->NetBufferListInfo[4]) ^= (LODWORD(v17->NetBufferListInfo[4]) ^ (16 * v52)) & 0xFFF0;
          }
        }
        WfpNblInfoClearFlags(v17, 1LL);
        ++v12;
        v16 = (SLIST_HEADER *)v17;
        v17 = (PNET_BUFFER_LIST)v17->Link.Alignment;
        v73 = v12;
      }
      v10 = v71;
      v23 = FlFastSendPackets;
      v22 = v79;
      v13 = a2;
      if ( !v17 )
        break;
      v19 = v81;
    }
    if ( v12 )
    {
      NetBufferLists[0] = *(PNET_BUFFER_LIST *)a4;
      v54 = *(_QWORD *)(v14 + 120);
      LODWORD(NetBufferLists[1]) = v12;
      v55 = *(_QWORD *)(v81 + 32);
      v56 = *(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)(v54 + 24) + 64LL);
      if ( (char *)v56 == (char *)FlFastSendPackets )
      {
        v57 = *(_QWORD *)(v55 + 48);
        if ( ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v57 + 80), v12) )
        {
          v58 = NetBufferLists[0];
          if ( (byte_1C0219089 & 0x10) != 0 && NetBufferLists[0] )
          {
            do
            {
              NetioEtwTraceNblOobInfo(v58, 0LL);
              v58 = (PNET_BUFFER_LIST)v58->Link.Alignment;
            }
            while ( v58 );
            v58 = NetBufferLists[0];
          }
          NdisSendNetBufferLists(*(NDIS_HANDLE *)(v57 + 1032), v58, 0, a9 != 0);
        }
        else
        {
          FlpLogPacketDiscardWithType(v55, NetBufferLists[0], 0, v12, 9, 0, *(_DWORD *)(v55 + 160), -536854525);
          IppInspectSendNetBufferListChainComplete(NetBufferLists[0]);
          NetioDereferenceNetBufferListChain(NetBufferLists[0], a9);
        }
      }
      else
      {
        LOBYTE(v23) = 1;
        v56(*(_QWORD *)(v81 + 32), a9, NetBufferLists, v23);
      }
    }
  }
}
