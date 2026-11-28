/*
 * XREFs of FlpSendPacketsHelper @ 0x1C003CB40
 * Callers:
 *     IppFragmentPackets @ 0x1C0040340 (IppFragmentPackets.c)
 *     Fl48pSendArpPacket @ 0x1C0086040 (Fl48pSendArpPacket.c)
 *     FlSendPackets @ 0x1C01BF900 (FlSendPackets.c)
 * Callees:
 *     FlpLogPacketDiscardWithType @ 0x1C00A3EC0 (FlpLogPacketDiscardWithType.c)
 *     NetioEtwTraceNblChainOobInfo @ 0x1C00A402C (NetioEtwTraceNblChainOobInfo.c)
 *     memmove @ 0x1C00D4E40 (memmove.c)
 *     NetioEtwTraceNblOobInfo @ 0x1C00E0D00 (NetioEtwTraceNblOobInfo.c)
 *     FltAllocateAndCopyDlAddressForNblHelper @ 0x1C00E1A0C (FltAllocateAndCopyDlAddressForNblHelper.c)
 */

void __fastcall FlpSendPacketsHelper(__int64 a1, unsigned __int8 a2, __int16 a3, _QWORD *a4)
{
  __int64 v4; // rbx
  PNET_BUFFER_LIST *v5; // rsi
  _QWORD *v6; // r15
  __int16 v7; // r10
  unsigned __int8 v8; // bp
  __int64 v9; // r13
  size_t v10; // r14
  ULONG v11; // r12d
  __int64 v12; // r8
  __int64 v13; // rbp
  __int64 v14; // rcx
  __int64 v15; // rdx
  int v16; // ecx
  struct _NET_BUFFER *v17; // rdi
  char *v18; // r9
  unsigned int CurrentMdlOffset; // eax
  PMDL CurrentMdl; // r10
  int v21; // r13d
  char *MappedSystemVa; // rax
  char *v23; // rsi
  int v24; // ecx
  __int64 v25; // rdx
  __int16 v26; // ax
  int v27; // edx
  int v28; // ecx
  __int16 v29; // di
  ULONG CurrentProcessorNumber; // eax
  struct _NET_BUFFER_LIST *v31; // rdi
  PNET_BUFFER_LIST Alignment; // rsi
  unsigned int v33; // eax
  int v34; // edx
  int v35; // ebx
  PNET_BUFFER_LIST *i; // rcx
  int v37; // ebp
  PNET_BUFFER_LIST v38; // rsi
  PNET_BUFFER_LIST j; // rdi
  __int64 v40; // rdi
  int v41; // eax
  unsigned int v42; // eax
  int v43; // ecx
  int v44; // ecx
  int v45; // eax
  int v46; // ecx
  int v47; // ecx
  struct _NET_BUFFER_LIST *v48; // rax
  char *v49; // [rsp+40h] [rbp-68h]
  PNET_BUFFER_LIST *v50; // [rsp+48h] [rbp-60h]
  PNET_BUFFER_LIST NetBufferLists[3]; // [rsp+50h] [rbp-58h] BYREF
  bool v55; // [rsp+C8h] [rbp+20h]

  v4 = *(_QWORD *)(a1 + 48);
  v5 = NetBufferLists;
  v6 = a4;
  NetBufferLists[0] = 0LL;
  v7 = a3;
  v50 = NetBufferLists;
  v8 = a2;
  v9 = a1;
  LODWORD(v10) = *(unsigned __int8 *)(v4 + 1000);
  v55 = (_DWORD)v10 != 14 && !*(_DWORD *)(v4 + 232);
  v11 = 0;
  v12 = 1024LL;
  if ( !a4 )
  {
LABEL_31:
    if ( !ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v4 + 72), v11) )
    {
      v35 = 9;
      goto LABEL_46;
    }
    v29 = *(_WORD *)(*(_QWORD *)(v4 + 32) + 92LL);
    CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
    if ( v29 == 2 )
    {
      *((_QWORD *)TcpipGlobalCounters + 40 * CurrentProcessorNumber + 4) += v11;
    }
    else if ( v29 == 23 )
    {
      *((_QWORD *)TcpipGlobalCounters + 40 * CurrentProcessorNumber + 8) += v11;
    }
    *v5 = 0LL;
    v31 = NetBufferLists[0];
    Alignment = NetBufferLists[0];
    if ( (byte_1C0222709 & 0x10) != 0 && NetBufferLists[0] )
    {
      do
      {
        NetioEtwTraceNblOobInfo(Alignment, 0LL);
        Alignment = (PNET_BUFFER_LIST)Alignment->Link.Alignment;
      }
      while ( Alignment );
    }
    NdisSendNetBufferLists(*(NDIS_HANDLE *)(v4 + 1040), v31, 0, v8);
    return;
  }
  while ( 1 )
  {
    v13 = v6[1];
    if ( (*(_DWORD *)(v13 + 136) & 0x20000000) == 0 )
      goto LABEL_5;
    v40 = NetioAllocateAndReferenceCloneNetBufferList(v6[1], a2, 1024LL, 0x80000000LL);
    if ( !v40 )
      break;
    NetioDereferenceNetBufferList(v13, a2);
    v7 = a3;
    v6[1] = v40;
    v12 = 1024LL;
    v13 = v40;
LABEL_5:
    v14 = *(_QWORD *)(v13 + 160);
    if ( v14 )
    {
      v12 = (unsigned __int16)v10 << 20;
      if ( (v14 & 0x40000000) != 0 )
      {
        v33 = 0;
        if ( v7 != 2048 )
          v33 = 0x80000000;
        v34 = v14 & 0x400FFFFF | v33 | (v12 + v14) & 0x3FF00000;
        *(_DWORD *)(v13 + 160) = v34;
        if ( (v33 & 0x3FF00000 | ((_DWORD)v12 + (_DWORD)v14) & 0x3FF00000) > 0x8000000 )
        {
LABEL_57:
          v35 = 10;
          goto LABEL_46;
        }
      }
      else
      {
        v34 = *(_QWORD *)(v13 + 160);
      }
      if ( (v34 & 0x40000000) == 0 )
      {
        v41 = v34 ^ (v34 ^ (v34 + v12)) & 0x3FF00000;
        *(_DWORD *)(v13 + 160) = v41;
        if ( (v41 & 0x3FF00000u) > 0x8000000 )
          goto LABEL_57;
      }
      v12 = 1024LL;
    }
    else
    {
      v15 = *(_QWORD *)(v13 + 320);
      if ( v15 )
      {
        v42 = 0;
        if ( v7 != 2048 )
          v42 = 0x80000000;
        *(_DWORD *)(v13 + 320) = v15 & 0x400FFFFF | v42 | (v15 + ((unsigned __int16)v10 << 20)) & 0x3FF00000;
        if ( (v42 & 0x3FF00000 | ((_DWORD)v15 + ((unsigned __int16)v10 << 20)) & 0x3FF00000) > 0x8000000 )
        {
          v35 = 11;
          goto LABEL_46;
        }
      }
    }
    v16 = *(_DWORD *)(v13 + 144);
    if ( (v16 & 4) != 0 )
      *(_DWORD *)(v13 + 144) = v16 ^ (v16 ^ (v16 + ((unsigned __int16)v10 << 16))) & 0x3FF0000;
    v17 = *(struct _NET_BUFFER **)(v13 + 8);
    v18 = 0LL;
    v10 = *(unsigned __int8 *)(v4 + 1000);
    v49 = 0LL;
    if ( v17 )
    {
      if ( !*(_BYTE *)(v4 + 1000) )
      {
        v23 = 0LL;
        goto LABEL_19;
      }
      while ( 2 )
      {
        CurrentMdlOffset = v17->CurrentMdlOffset;
        if ( CurrentMdlOffset < (unsigned int)v10 )
        {
          if ( NdisRetreatNetBufferDataStart(v17, v10, 0, NetioAllocateMdl) < 0 )
          {
            v9 = a1;
            v35 = 4;
            goto LABEL_46;
          }
          v18 = v49;
          v12 = 1024LL;
        }
        else
        {
          v17->DataOffset -= v10;
          v17->DataLength += v10;
          v17->CurrentMdlOffset = CurrentMdlOffset - v10;
        }
        CurrentMdl = v17->CurrentMdl;
        v21 = *(unsigned __int8 *)(v4 + 1001);
        if ( CurrentMdl->ByteCount - v17->CurrentMdlOffset < (unsigned int)v10
          || ((CurrentMdl->MdlFlags & 5) == 0
            ? (char *)(MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(
                                                  CurrentMdl,
                                                  0,
                                                  MmCached,
                                                  0LL,
                                                  0,
                                                  0x40000000u),
                       v18 = v49,
                       v12 = 1024LL)
            : (MappedSystemVa = (char *)CurrentMdl->MappedSystemVa),
              (v23 = &MappedSystemVa[v17->CurrentMdlOffset], ((v21 - 1) & (unsigned int)v23) != 0) || !v23) )
        {
          v9 = a1;
          v35 = 5;
          goto LABEL_46;
        }
        v9 = a1;
        v7 = a3;
LABEL_19:
        if ( v18 )
        {
          memmove(v23, v18, v10);
          v18 = v49;
          goto LABEL_23;
        }
        v24 = *(_DWORD *)(v4 + 232);
        v18 = v23;
        v25 = v6[2];
        v49 = v23;
        if ( v24 )
        {
          v43 = v24 - 9;
          if ( v43 )
          {
            v44 = v43 - 6;
            if ( !v44 )
            {
              FltAllocateAndCopyDlAddressForNblHelper(v13, *(unsigned __int8 *)(v4 + 1002), v25, v23);
              v18 = v23;
              *(_QWORD *)(v13 + 200) = (unsigned __int16)__ROR2__(a3, 8);
              goto LABEL_23;
            }
            if ( (unsigned int)(v44 - 3) > 1 )
              goto LABEL_23;
          }
          *(_QWORD *)(v13 + 200) = (unsigned __int16)__ROR2__(v7, 8);
          v45 = 512;
          if ( v7 != 2048 )
            v45 = 1024;
          *(_DWORD *)(v13 + 128) |= v45;
        }
        else
        {
          *(_DWORD *)v23 = *(_DWORD *)v25;
          *((_WORD *)v23 + 2) = *(_WORD *)(v25 + 4);
          *(_DWORD *)(v23 + 6) = *(_DWORD *)(v4 + 1316);
          *((_WORD *)v23 + 5) = *(_WORD *)(v4 + 1320);
          v26 = __ROR2__(v7, 8);
          if ( (_DWORD)v10 == 14 )
          {
            *((_WORD *)v23 + 6) = v26;
          }
          else
          {
            *((_WORD *)v23 + 9) = 0;
            *((_WORD *)v23 + 10) = v26;
            *(_DWORD *)(v23 + 14) = 240298;
          }
        }
LABEL_23:
        if ( v55 )
          *((_WORD *)v23 + 6) = __ROR2__(*((_WORD *)&v17->NetBufferHeader.Link + 12) - v10, 8);
        if ( !(_WORD)v10 || (v17 = (struct _NET_BUFFER *)v17->Link.Alignment, v12 = 1024LL, !v17) )
        {
          v5 = v50;
          break;
        }
        continue;
      }
    }
    v27 = *(_DWORD *)(v9 + 76);
    v28 = *(_DWORD *)(*(_QWORD *)(v9 + 48) + 1380LL);
    if ( v28 >= 1 )
    {
      v46 = v28 - 1;
      if ( v46 && (v47 = v46 - 1) != 0 )
      {
        if ( v47 == 1 )
          *(_DWORD *)(v13 + 176) ^= (*(_DWORD *)(v13 + 176) ^ (16 * v27)) & 0xFFF0;
      }
      else
      {
        *(_DWORD *)(v13 + 304) ^= (*(_DWORD *)(v13 + 304) ^ v27) & 0xFFFFFF;
      }
    }
    *(_QWORD *)(v13 + 120) = *(_QWORD *)(v4 + 1040);
    *v5 = (PNET_BUFFER_LIST)v13;
    v5 = (PNET_BUFFER_LIST *)v13;
    v50 = (PNET_BUFFER_LIST *)v13;
    WfpNblInfoClearFlags(v13, 1LL, v12);
    v6 = (_QWORD *)*v6;
    ++v11;
    if ( !v6 )
    {
      v8 = a2;
      goto LABEL_31;
    }
    v7 = a3;
    v12 = 1024LL;
  }
  v35 = 7;
LABEL_46:
  for ( i = v50; v6; v6 = (_QWORD *)*v6 )
  {
    v48 = (struct _NET_BUFFER_LIST *)v6[1];
    *i = v48;
    i = &v48->Next;
  }
  *i = 0LL;
  v37 = 0;
  v38 = NetBufferLists[0];
  for ( j = NetBufferLists[0]; j; j = (PNET_BUFFER_LIST)j->Link.Alignment )
  {
    WfpNblInfoSetFlags(j, 1LL, v12);
    j->Status = -1073741670;
    ++v37;
  }
  FlpLogPacketDiscardWithType(v9, (_DWORD)v38, 0, v37, v35, 0, *(_DWORD *)(v9 + 164), -536854524);
  NetioEtwTraceNblChainOobInfo(v38, 0LL);
  NetioDereferenceNetBufferListChain(v38, a2);
}
