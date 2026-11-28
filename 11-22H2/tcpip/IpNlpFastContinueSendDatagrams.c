/*
 * XREFs of IpNlpFastContinueSendDatagrams @ 0x1C00ACC90
 * Callers:
 *     IpNlpFastSendDatagram @ 0x1C0037140 (IpNlpFastSendDatagram.c)
 *     IppSendDatagramsCommon @ 0x1C003CF50 (IppSendDatagramsCommon.c)
 * Callees:
 *     IppFillIpHeaderForFastSend @ 0x1C0048640 (IppFillIpHeaderForFastSend.c)
 *     FlpLogPacketDiscardWithType @ 0x1C00A3740 (FlpLogPacketDiscardWithType.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     NetioEtwTraceNblOobInfo @ 0x1C00DFFC0 (NetioEtwTraceNblOobInfo.c)
 *     IppInspectSendNetBufferListChainComplete @ 0x1C01609CC (IppInspectSendNetBufferListChainComplete.c)
 *     IppSlowSendDatagrams @ 0x1C0189094 (IppSlowSendDatagrams.c)
 *     FlFastSendPackets @ 0x1C01BE850 (FlFastSendPackets.c)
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
  int *v9; // r13
  ULONG v10; // r11d
  ULONG v12; // ebp
  __int64 v13; // r10
  __int64 v14; // rbx
  SLIST_HEADER *v15; // r15
  __int64 v16; // r8
  PNET_BUFFER_LIST v17; // rdi
  __int64 v18; // r9
  __int64 v19; // rax
  unsigned int v20; // ecx
  ULONG v21; // ecx
  __int64 v22; // rdx
  __int64 (__fastcall *v23)(_QWORD, _QWORD, _QWORD, _QWORD); // r9
  SLIST_HEADER *v24; // r12
  PNET_BUFFER FirstNetBuffer; // rsi
  PVOID v26; // rcx
  NDIS_HANDLE NdisPoolHandle; // r9
  int v28; // eax
  int v29; // ecx
  int v30; // eax
  unsigned int v31; // r8d
  __int64 v32; // r15
  unsigned int DataLength; // r13d
  ULONG CurrentMdlOffset; // eax
  PMDL CurrentMdl; // rcx
  char *MappedSystemVa; // rax
  int v37; // r9d
  char *v38; // r12
  int v39; // edx
  __int64 v40; // rcx
  unsigned __int32 v41; // ecx
  unsigned int v42; // edx
  __int16 v43; // dx
  _DWORD *v44; // rdx
  __int64 v45; // r11
  __int16 v46; // cx
  __int64 v47; // r9
  __int64 v48; // rax
  _QWORD *v49; // rcx
  int v50; // r13d
  __int64 v51; // rdx
  __int64 v52; // rcx
  __int64 v53; // r8
  int v54; // edx
  __int64 v55; // rsi
  void (__fastcall *v56)(_QWORD, _QWORD, _QWORD, _QWORD); // rax
  __int64 v57; // rbx
  PNET_BUFFER_LIST v58; // rsi
  unsigned int v59; // r8d
  unsigned int v60; // eax
  unsigned int v61; // ecx
  int v62; // ecx
  PNET_BUFFER Alignment; // rax
  unsigned int v64; // eax
  __int64 v65; // rax
  void (__fastcall *v66)(__int64, __int64, PNET_BUFFER_LIST *, __int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD)); // rax
  __int64 v67; // rcx
  unsigned int v68; // edx
  int v69; // edx
  int v70; // edx
  ULONG v71; // [rsp+80h] [rbp-C8h]
  ULONG v72; // [rsp+84h] [rbp-C4h]
  PNET_BUFFER_LIST NetBufferLists[2]; // [rsp+88h] [rbp-C0h] BYREF
  unsigned int LockArray_high; // [rsp+98h] [rbp-B0h]
  int v75; // [rsp+9Ch] [rbp-ACh]
  int v76; // [rsp+A0h] [rbp-A8h]
  unsigned int v77; // [rsp+A4h] [rbp-A4h]
  int v78; // [rsp+A8h] [rbp-A0h]
  ULONG v79; // [rsp+ACh] [rbp-9Ch]
  volatile signed __int32 *v80; // [rsp+B0h] [rbp-98h]
  __int64 v81; // [rsp+B8h] [rbp-90h]
  unsigned __int8 *v82; // [rsp+C0h] [rbp-88h]
  __int64 v83; // [rsp+C8h] [rbp-80h]
  _BYTE *v84; // [rsp+D0h] [rbp-78h]
  __int64 v85; // [rsp+D8h] [rbp-70h]
  _DWORD *v86; // [rsp+E0h] [rbp-68h]
  __int64 v87; // [rsp+E8h] [rbp-60h]
  __int64 v88; // [rsp+F0h] [rbp-58h]
  int v92; // [rsp+168h] [rbp+20h]
  unsigned int v93; // [rsp+178h] [rbp+30h]

  v9 = (int *)a5;
  v10 = a2 + 14;
  v71 = a2 + 14;
  v12 = 0;
  v72 = 0;
  *(_OWORD *)NetBufferLists = 0LL;
  v13 = a3;
  v14 = *(_QWORD *)(a4 + 24);
  v15 = 0LL;
  v16 = *(_QWORD *)(a6 + 16);
  v17 = *(PNET_BUFFER_LIST *)a4;
  v18 = *(_QWORD *)(a4 + 32);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v19 = *(_WORD *)(a5 + 28) & 1;
  v80 = (volatile signed __int32 *)v18;
  v84 = (_BYTE *)v14;
  v81 = v16;
  v85 = 18 * v19;
  v82 = (unsigned __int8 *)&AddressFamilyInformation + 18 * v19 + 3;
  v20 = *(_DWORD *)(v18 + 92);
  v86 = (_DWORD *)(a6 + *v82 + 136LL);
  if ( v14 && *(_DWORD *)(v14 + 108) < v20 )
    v20 = *(_DWORD *)(v14 + 108);
  v21 = v20 - a2;
  v79 = v21;
  if ( v17 )
  {
    v22 = a9;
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
        while ( Alignment->DataLength <= v21 )
        {
          Alignment = (PNET_BUFFER)Alignment->Link.Alignment;
          if ( !Alignment )
            goto LABEL_6;
        }
        if ( v12 )
        {
          NetBufferLists[0] = *(PNET_BUFFER_LIST *)a4;
          v15->Alignment = 0LL;
          v65 = *(_QWORD *)(v13 + 120);
          LODWORD(NetBufferLists[1]) = v12;
          v66 = *(void (__fastcall **)(__int64, __int64, PNET_BUFFER_LIST *, __int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD)))(*(_QWORD *)(v65 + 24) + 64LL);
          v67 = *(_QWORD *)(v16 + 32);
          LOBYTE(v23) = 1;
          if ( (char *)v66 == (char *)FlFastSendPackets )
            FlFastSendPackets(v67, v22, NetBufferLists, v23);
          else
            v66(v67, v22, NetBufferLists, v23);
          v12 = 0;
          v72 = 0;
          v15 = 0LL;
        }
        *(_QWORD *)a4 = v17;
        v17 = (PNET_BUFFER_LIST)v17->Link.Alignment;
        v24->Alignment = 0LL;
        IppSlowSendDatagrams(a1, a4, 4LL);
        *(_QWORD *)a4 = v17;
      }
      else
      {
LABEL_6:
        v26 = v17->NetBufferListInfo[2];
        v92 = 0;
        if ( v26 )
        {
          v59 = HIDWORD(FirstNetBuffer->ProtocolReserved[0]) + ((unsigned int)v26 & 0xFFFFF) - 1;
          v93 = ((unsigned int)v26 & 0xFFFFF) == 0x5B4 ? v59 / 0x5B4 : v59 / ((unsigned int)v26 & 0xFFFFF);
          v60 = (unsigned int)v26 ^ ((unsigned int)v26 ^ (v10 << 20)) & 0x3FF00000;
          if ( ((unsigned int)v26 & 0x40000000) != 0 )
          {
            v61 = 0;
            v92 = 2;
            if ( v9 != &Ipv4Global )
              v61 = 0x80000000;
            v62 = v60 & 0x7FFFFFFF | v61;
          }
          else
          {
            v92 = 1;
            v62 = (unsigned int)v26 ^ ((unsigned int)v26 ^ (v10 << 20)) & 0x3FF00000;
          }
          v31 = v93;
          LODWORD(v17->NetBufferListInfo[2]) = v62;
        }
        else
        {
          NdisPoolHandle = v17[1].NdisPoolHandle;
          if ( NdisPoolHandle )
          {
            v92 = 3;
            v68 = 0;
            v31 = (((unsigned int)NdisPoolHandle & 0xFFFFF) + HIDWORD(FirstNetBuffer->ProtocolReserved[0]) - 1)
                / ((unsigned int)NdisPoolHandle & 0xFFFFF);
            v93 = v31;
            if ( v9 != &Ipv4Global )
              v68 = 0x80000000;
            LODWORD(v17[1].NdisPoolHandle) = (unsigned int)NdisPoolHandle & 0x400FFFFF | ((v10 & 0x3FF) << 20) | v68;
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
            v93 = 1;
            if ( v9 != &Ipv4Global )
              v30 = 2;
            LODWORD(v17->NetBufferListInfo[0]) = v29 | v30;
          }
        }
        if ( FirstNetBuffer )
        {
          v87 = 8LL * LockArray_high;
          v88 = v31;
          v32 = 192LL * LockArray_high;
          do
          {
            DataLength = FirstNetBuffer->DataLength;
            v78 = HIDWORD(FirstNetBuffer->ProtocolReserved[0]);
            CurrentMdlOffset = FirstNetBuffer->CurrentMdlOffset;
            if ( CurrentMdlOffset < v10 )
            {
              NdisRetreatNetBufferDataStart(FirstNetBuffer, v10, 0, NetioAllocateMdl);
              v13 = a3;
              v31 = v93;
              v10 = v71;
            }
            else
            {
              FirstNetBuffer->DataOffset -= v10;
              FirstNetBuffer->CurrentMdlOffset = CurrentMdlOffset - v10;
              FirstNetBuffer->DataLength = v10 + DataLength;
            }
            CurrentMdl = FirstNetBuffer->CurrentMdl;
            if ( (CurrentMdl->MdlFlags & 5) != 0 )
            {
              MappedSystemVa = (char *)CurrentMdl->MappedSystemVa;
            }
            else
            {
              MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
              v13 = a3;
              v31 = v93;
              v10 = v71;
            }
            v37 = v92;
            v38 = &MappedSystemVa[FirstNetBuffer->CurrentMdlOffset];
            if ( !v92 )
            {
              v39 = *(_DWORD *)(a4 + 52);
              v76 = *(unsigned __int16 *)(a4 + 56);
              v75 = v39;
              v77 = *v82;
              v83 = *((_QWORD *)v80 + 2);
              v40 = **(_QWORD **)(*(_QWORD *)v80 + 16LL);
              if ( v39 )
              {
                v41 = _byteswap_ulong(DataLength);
                v42 = v75 + HIWORD(v41) + (unsigned __int16)v41;
              }
              else if ( !v40 || v76 == 1 )
              {
                v42 = 0;
              }
              else
              {
                v64 = NetioPhComputePseudoHeaderChecksum(v40, v83, v77, DataLength, v76);
                v13 = a3;
                v42 = v64;
                v31 = v93;
                v10 = v71;
                v37 = 0;
              }
              v43 = v42 + HIWORD(v42) + ((unsigned int)((unsigned __int16)v42 + HIWORD(v42)) >> 16);
              if ( *(_WORD *)(a4 + 56) == 6 )
                *(_WORD *)&v38[v10 + 16] = v43;
              else
                *(_WORD *)&v38[v10 + 6] = v43;
            }
            IppFillIpHeaderForFastSend(
              a5,
              v13,
              v84,
              v80,
              a7,
              DataLength,
              a2,
              a8,
              *(_WORD *)(a4 + 56),
              *(_DWORD *)(a4 + 68),
              HIDWORD(FirstNetBuffer->ProtocolReserved[1]) & 3,
              (HIDWORD(FirstNetBuffer->ProtocolReserved[1]) & 0x10) != 0,
              v31,
              v37,
              (__int64)v17,
              (__int64)(v38 + 14));
            v44 = v86;
            v13 = a3;
            v31 = v93;
            v45 = v88;
            v46 = *(_WORD *)((char *)&AddressFamilyInformation + v85);
            v47 = *(_QWORD *)(a3 + 48);
            *(_DWORD *)v38 = *v86;
            *((_WORD *)v38 + 2) = *((_WORD *)v44 + 2);
            *(_DWORD *)(v38 + 6) = *(_DWORD *)(v47 + 324);
            *((_WORD *)v38 + 5) = *(_WORD *)(v47 + 328);
            v48 = v81;
            *((_WORD *)v38 + 6) = v46;
            v49 = *(_QWORD **)(v87 + *(_QWORD *)(v48 + 96));
            LODWORD(v48) = v78;
            v50 = v93 * (a2 + DataLength - v78);
            *v49 += v45;
            v51 = (unsigned int)(v48 + v50);
            v49[1] += v51;
            if ( v92 )
            {
              if ( v92 == 1 || v92 == 2 )
              {
                ++v49[2];
                v49[3] += v51;
              }
              else if ( v92 == 3 )
              {
                ++v49[4];
                v49[5] += v51;
              }
            }
            *(_QWORD *)(v32 + *(_QWORD *)(a5 + 20232) + 32) += v45;
            *(_QWORD *)(v32 + *(_QWORD *)(a5 + 20232) + 48) += v45;
            v10 = v71;
            *(_QWORD *)(v32 + *(_QWORD *)(a5 + 20232) + 56) += v51;
            FirstNetBuffer = (PNET_BUFFER)FirstNetBuffer->Link.Alignment;
          }
          while ( FirstNetBuffer );
          v12 = v72;
          v9 = (int *)a5;
        }
        if ( !LODWORD(v17->NetBufferListInfo[8]) )
          v17->NetBufferListInfo[8] = (PVOID)*((unsigned int *)v80 + 3);
        v52 = *(_QWORD *)(v13 + 48);
        v53 = *(unsigned int *)(v13 + 1020);
        v17->SourceHandle = *(NDIS_HANDLE *)(v52 + 48);
        v54 = *(_DWORD *)(v52 + 388);
        if ( v54 >= 1 )
        {
          v69 = v54 - 1;
          if ( v69 && (v70 = v69 - 1) != 0 )
          {
            if ( v70 == 1 )
            {
              v53 = (LODWORD(v17->NetBufferListInfo[4]) ^ (16 * (_DWORD)v53)) & 0xFFF0;
              LODWORD(v17->NetBufferListInfo[4]) ^= v53;
            }
          }
          else
          {
            v53 = (LODWORD(v17[1].Context) ^ (unsigned int)v53) & 0xFFFFFF;
            LODWORD(v17[1].Context) ^= v53;
          }
        }
        WfpNblInfoClearFlags(v17, 1LL, v53);
        ++v12;
        v15 = (SLIST_HEADER *)v17;
        v17 = (PNET_BUFFER_LIST)v17->Link.Alignment;
        v72 = v12;
      }
      v13 = a3;
      v23 = FlFastSendPackets;
      v21 = v79;
      v10 = v71;
      v22 = a9;
      if ( !v17 )
        break;
      v16 = v81;
    }
    if ( v12 )
    {
      NetBufferLists[0] = *(PNET_BUFFER_LIST *)a4;
      LODWORD(NetBufferLists[1]) = v12;
      v55 = *(_QWORD *)(v81 + 32);
      v56 = *(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)(*(_QWORD *)(a3 + 120) + 24LL) + 64LL);
      if ( (char *)v56 == (char *)FlFastSendPackets )
      {
        v57 = *(_QWORD *)(v55 + 48);
        if ( ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v57 + 72), v12) )
        {
          v58 = NetBufferLists[0];
          if ( (byte_1C0221749 & 0x10) != 0 && NetBufferLists[0] )
          {
            do
            {
              NetioEtwTraceNblOobInfo(v58, 0LL);
              v58 = (PNET_BUFFER_LIST)v58->Link.Alignment;
            }
            while ( v58 );
            v58 = NetBufferLists[0];
          }
          NdisSendNetBufferLists(*(NDIS_HANDLE *)(v57 + 1040), v58, 0, a9 != 0);
        }
        else
        {
          FlpLogPacketDiscardWithType(
            v55,
            (__int64)NetBufferLists[0],
            0LL,
            v12,
            9u,
            0,
            *(_DWORD *)(v55 + 164),
            -536854525);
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
