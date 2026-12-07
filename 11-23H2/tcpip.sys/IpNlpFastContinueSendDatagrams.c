/*
 * XREFs of IpNlpFastContinueSendDatagrams
 * Callers:
 *     IpNlpFastSendDatagram
 *     IppSendDatagramsCommon
 * Callees:
 *     _guard_dispatch_icall_nop
 *     FlFastSendPackets
 *     FlpLogPacketDiscardWithType
 *     IppFillIpHeaderForFastSend
 *     IppInspectSendNetBufferListChainComplete
 *     IppSlowSendDatagrams
 *     NetioEtwTraceNblOobInfo
 */

void __fastcall IpNlpFastContinueSendDatagrams(
        __int64 *a1,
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
  void (__fastcall *v23)(__int64, char, PNET_BUFFER_LIST *, char); // r9
  SLIST_HEADER *v24; // r12
  NET_BUFFER *FirstNetBuffer; // rsi
  PVOID v26; // rcx
  PVOID v27; // r9
  int v28; // eax
  int v29; // ecx
  int v30; // eax
  unsigned int v31; // r8d
  __int64 v32; // r15
  unsigned int DataLength; // r13d
  ULONG CurrentMdlOffset; // eax
  MDL *CurrentMdl; // rcx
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
  int v53; // r8d
  int v54; // edx
  __int64 v55; // rsi
  void (__fastcall *v56)(__int64, char, PNET_BUFFER_LIST *, char); // rax
  __int64 v57; // rbx
  __int64 v58; // r8
  PNET_BUFFER_LIST v59; // rsi
  unsigned int v60; // r8d
  unsigned int v61; // eax
  unsigned int v62; // ecx
  int v63; // ecx
  NET_BUFFER *Alignment; // rax
  unsigned int v65; // eax
  __int64 v66; // rax
  void (__fastcall *v67)(__int64, char, PNET_BUFFER_LIST *, char); // rax
  __int64 v68; // rcx
  unsigned int v69; // edx
  int v70; // edx
  int v71; // edx
  __int64 BugCheckOnFailure; // [rsp+20h] [rbp-128h]
  ULONG v73; // [rsp+80h] [rbp-C8h]
  ULONG v74; // [rsp+84h] [rbp-C4h]
  PNET_BUFFER_LIST NetBufferLists[2]; // [rsp+88h] [rbp-C0h] BYREF
  unsigned int LockArray_high; // [rsp+98h] [rbp-B0h]
  int v77; // [rsp+9Ch] [rbp-ACh]
  int v78; // [rsp+A0h] [rbp-A8h]
  unsigned int v79; // [rsp+A4h] [rbp-A4h]
  int v80; // [rsp+A8h] [rbp-A0h]
  ULONG v81; // [rsp+ACh] [rbp-9Ch]
  volatile signed __int32 *v82; // [rsp+B0h] [rbp-98h]
  __int64 v83; // [rsp+B8h] [rbp-90h]
  unsigned __int8 *v84; // [rsp+C0h] [rbp-88h]
  __int64 v85; // [rsp+C8h] [rbp-80h]
  _BYTE *v86; // [rsp+D0h] [rbp-78h]
  unsigned __int64 v87; // [rsp+D8h] [rbp-70h]
  _DWORD *v88; // [rsp+E0h] [rbp-68h]
  __int64 v89; // [rsp+E8h] [rbp-60h]
  __int64 v90; // [rsp+F0h] [rbp-58h]
  int v94; // [rsp+168h] [rbp+20h]
  unsigned int v95; // [rsp+178h] [rbp+30h]

  v9 = (int *)a5;
  v10 = a2 + 14;
  v73 = a2 + 14;
  v12 = 0;
  v74 = 0;
  *(_OWORD *)NetBufferLists = 0LL;
  v13 = a3;
  v14 = *(_QWORD *)(a4 + 24);
  v15 = 0LL;
  v16 = *(_QWORD *)(a6 + 16);
  v17 = *(PNET_BUFFER_LIST *)a4;
  v18 = *(_QWORD *)(a4 + 32);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v19 = *(_WORD *)(a5 + 28) & 1;
  v82 = (volatile signed __int32 *)v18;
  v86 = (_BYTE *)v14;
  v83 = v16;
  v87 = 18 * v19;
  v84 = (unsigned __int8 *)&AddressFamilyInformation[9 * v19 + 1] + 1;
  v20 = *(_DWORD *)(v18 + 92);
  v88 = (_DWORD *)(a6 + *v84 + 136LL);
  if ( v14 && *(_DWORD *)(v14 + 108) < v20 )
  {
    v20 = *(_DWORD *)(v14 + 108);
  }
  v21 = v20 - a2;
  v81 = v21;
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
        && !v17->NetBufferListInfo[22]
        && (Alignment = v17->FirstNetBuffer, FirstNetBuffer) )
      {
        while ( Alignment->DataLength <= v21 )
        {
          Alignment = (NET_BUFFER *)Alignment->Link.Alignment;
          if ( !Alignment )
          {
            goto LABEL_6;
          }
        }
        if ( v12 )
        {
          NetBufferLists[0] = *(PNET_BUFFER_LIST *)a4;
          v15->Alignment = 0LL;
          v66 = *(_QWORD *)(v13 + 120);
          LODWORD(NetBufferLists[1]) = v12;
          v67 = *(void (__fastcall **)(__int64, char, PNET_BUFFER_LIST *, char))(*(_QWORD *)(v66 + 24) + 64LL);
          v68 = *(_QWORD *)(v16 + 32);
          LOBYTE(v23) = 1;
          if ( v67 == FlFastSendPackets )
          {
            FlFastSendPackets(v68, v22, NetBufferLists, 1);
          }
          else
          {
            v67(v68, v22, NetBufferLists, (char)v23);
          }
          v12 = 0;
          v74 = 0;
          v15 = 0LL;
        }
        *(_QWORD *)a4 = v17;
        v17 = (PNET_BUFFER_LIST)v17->Link.Alignment;
        v24->Alignment = 0LL;
        IppSlowSendDatagrams(a1, (_QWORD **)a4, 4LL);
        *(_QWORD *)a4 = v17;
      }
      else
      {
LABEL_6:
        v26 = v17->NetBufferListInfo[2];
        v94 = 0;
        if ( v26 )
        {
          v60 = HIDWORD(FirstNetBuffer->ProtocolReserved[0]) + ((unsigned int)v26 & 0xFFFFF) - 1;
          v95 = ((unsigned int)v26 & 0xFFFFF) == 0x5B4 ? v60 / 0x5B4 : v60 / ((unsigned int)v26 & 0xFFFFF);
          v61 = (unsigned int)v26 ^ ((unsigned int)v26 ^ (v10 << 20)) & 0x3FF00000;
          if ( ((unsigned int)v26 & 0x40000000) != 0 )
          {
            v62 = 0;
            v94 = 2;
            if ( v9 != &Ipv4Global )
            {
              v62 = 0x80000000;
            }
            v63 = v61 & 0x7FFFFFFF | v62;
          }
          else
          {
            v94 = 1;
            v63 = (unsigned int)v26 ^ ((unsigned int)v26 ^ (v10 << 20)) & 0x3FF00000;
          }
          v31 = v95;
          LODWORD(v17->NetBufferListInfo[2]) = v63;
        }
        else
        {
          v27 = v17->NetBufferListInfo[22];
          if ( v27 )
          {
            v94 = 3;
            v69 = 0;
            v31 = (((unsigned int)v27 & 0xFFFFF) + HIDWORD(FirstNetBuffer->ProtocolReserved[0]) - 1)
                / ((unsigned int)v27 & 0xFFFFF);
            v95 = v31;
            if ( v9 != &Ipv4Global )
            {
              v69 = 0x80000000;
            }
            LODWORD(v17->NetBufferListInfo[22]) = (unsigned int)v27 & 0x400FFFFF | ((v10 & 0x3FF) << 20) | v69;
          }
          else
          {
            v28 = (int)v17->NetBufferListInfo[0];
            if ( *(_WORD *)(a4 + 56) == 6 )
            {
              v29 = v28 ^ (v28 ^ (v10 << 16)) & 0x3FF0000 | 4;
            }
            else
            {
              v29 = v28 | 8;
            }
            v30 = 17;
            v31 = 1;
            v95 = 1;
            if ( v9 != &Ipv4Global )
            {
              v30 = 2;
            }
            LODWORD(v17->NetBufferListInfo[0]) = v29 | v30;
          }
        }
        if ( FirstNetBuffer )
        {
          v89 = 8LL * LockArray_high;
          v90 = v31;
          v32 = 192LL * LockArray_high;
          do
          {
            DataLength = FirstNetBuffer->DataLength;
            v80 = HIDWORD(FirstNetBuffer->ProtocolReserved[0]);
            CurrentMdlOffset = FirstNetBuffer->CurrentMdlOffset;
            if ( CurrentMdlOffset < v10 )
            {
              NdisRetreatNetBufferDataStart(FirstNetBuffer, v10, 0, NetioAllocateMdl);
              v13 = a3;
              v31 = v95;
              v10 = v73;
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
              v31 = v95;
              v10 = v73;
            }
            v37 = v94;
            v38 = &MappedSystemVa[FirstNetBuffer->CurrentMdlOffset];
            if ( !v94 )
            {
              v39 = *(_DWORD *)(a4 + 52);
              v78 = *(unsigned __int16 *)(a4 + 56);
              v77 = v39;
              v79 = *v84;
              v85 = *((_QWORD *)v82 + 2);
              v40 = **(_QWORD **)(*(_QWORD *)v82 + 16LL);
              if ( v39 )
              {
                v41 = _byteswap_ulong(DataLength);
                v42 = v77 + HIWORD(v41) + (unsigned __int16)v41;
              }
              else if ( !v40 || v78 == 1 )
              {
                v42 = 0;
              }
              else
              {
                LODWORD(BugCheckOnFailure) = v78;
                v65 = NetioPhComputePseudoHeaderChecksum(v40, v85, v79, DataLength, BugCheckOnFailure);
                v13 = a3;
                v42 = v65;
                v31 = v95;
                v10 = v73;
                v37 = 0;
              }
              v43 = v42 + HIWORD(v42) + ((unsigned int)((unsigned __int16)v42 + HIWORD(v42)) >> 16);
              if ( *(_WORD *)(a4 + 56) == 6 )
              {
                *(_WORD *)&v38[v10 + 16] = v43;
              }
              else
              {
                *(_WORD *)&v38[v10 + 6] = v43;
              }
            }
            IppFillIpHeaderForFastSend(
              a5,
              v13,
              v86,
              v82,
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
            v44 = v88;
            v13 = a3;
            v31 = v95;
            v45 = v90;
            v46 = AddressFamilyInformation[v87 / 2];
            v47 = *(_QWORD *)(a3 + 48);
            *(_DWORD *)v38 = *v88;
            *((_WORD *)v38 + 2) = *((_WORD *)v44 + 2);
            *(_DWORD *)(v38 + 6) = *(_DWORD *)(v47 + 324);
            *((_WORD *)v38 + 5) = *(_WORD *)(v47 + 328);
            v48 = v83;
            *((_WORD *)v38 + 6) = v46;
            v49 = *(_QWORD **)(v89 + *(_QWORD *)(v48 + 96));
            LODWORD(v48) = v80;
            v50 = v95 * (a2 + DataLength - v80);
            *v49 += v45;
            v51 = (unsigned int)(v48 + v50);
            v49[1] += v51;
            if ( v94 )
            {
              if ( v94 == 1 || v94 == 2 )
              {
                ++v49[2];
                v49[3] += v51;
              }
              else if ( v94 == 3 )
              {
                ++v49[4];
                v49[5] += v51;
              }
            }
            *(_QWORD *)(v32 + *(_QWORD *)(a5 + 20232) + 32) += v45;
            *(_QWORD *)(v32 + *(_QWORD *)(a5 + 20232) + 48) += v45;
            v10 = v73;
            *(_QWORD *)(v32 + *(_QWORD *)(a5 + 20232) + 56) += v51;
            FirstNetBuffer = (NET_BUFFER *)FirstNetBuffer->Link.Alignment;
          }
          while ( FirstNetBuffer );
          v12 = v74;
          v9 = (int *)a5;
        }
        if ( !LODWORD(v17->NetBufferListInfo[8]) )
        {
          v17->NetBufferListInfo[8] = (PVOID)*((unsigned int *)v82 + 3);
        }
        v52 = *(_QWORD *)(v13 + 48);
        v53 = *(_DWORD *)(v13 + 1020);
        v17->SourceHandle = *(NDIS_HANDLE *)(v52 + 48);
        v54 = *(_DWORD *)(v52 + 388);
        if ( v54 >= 1 )
        {
          v70 = v54 - 1;
          if ( v70 && (v71 = v70 - 1) != 0 )
          {
            if ( v71 == 1 )
            {
              LODWORD(v17->NetBufferListInfo[4]) ^= (LODWORD(v17->NetBufferListInfo[4]) ^ (16 * v53)) & 0xFFF0;
            }
          }
          else
          {
            LODWORD(v17->NetBufferListInfo[20]) ^= (LODWORD(v17->NetBufferListInfo[20]) ^ v53) & 0xFFFFFF;
          }
        }
        WfpNblInfoClearFlags((__int64)v17, 1LL);
        ++v12;
        v15 = (SLIST_HEADER *)v17;
        v17 = (PNET_BUFFER_LIST)v17->Link.Alignment;
        v74 = v12;
      }
      v13 = a3;
      v23 = FlFastSendPackets;
      v21 = v81;
      v10 = v73;
      v22 = a9;
      if ( !v17 )
      {
        break;
      }
      v16 = v83;
    }
    if ( v12 )
    {
      NetBufferLists[0] = *(PNET_BUFFER_LIST *)a4;
      LODWORD(NetBufferLists[1]) = v12;
      v55 = *(_QWORD *)(v83 + 32);
      v56 = *(void (__fastcall **)(__int64, char, PNET_BUFFER_LIST *, char))(*(_QWORD *)(*(_QWORD *)(a3 + 120) + 24LL)
                                                                           + 64LL);
      if ( v56 == FlFastSendPackets )
      {
        v57 = *(_QWORD *)(v55 + 48);
        if ( ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v57 + 72), v12) )
        {
          v59 = NetBufferLists[0];
          if ( (unk_1C0222709 & 0x10) != 0 && NetBufferLists[0] )
          {
            do
            {
              NetioEtwTraceNblOobInfo(v59, 0LL, v58);
              v59 = (PNET_BUFFER_LIST)v59->Link.Alignment;
            }
            while ( v59 );
            v59 = NetBufferLists[0];
          }
          NdisSendNetBufferLists(*(NDIS_HANDLE *)(v57 + 1040), v59, 0, a9 != 0);
        }
        else
        {
          FlpLogPacketDiscardWithType(v55, (__int64)NetBufferLists[0], 0, v12, 9, 0, *(_DWORD *)(v55 + 164), -536854525);
          IppInspectSendNetBufferListChainComplete(&NetBufferLists[0]->Link.Alignment);
          NetioDereferenceNetBufferListChain((__int64)NetBufferLists[0], a9);
        }
      }
      else
      {
        LOBYTE(v23) = 1;
        v56(*(_QWORD *)(v83 + 32), a9, NetBufferLists, (char)v23);
      }
    }
  }
}
