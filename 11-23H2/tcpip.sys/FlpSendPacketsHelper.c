/*
 * XREFs of FlpSendPacketsHelper
 * Callers:
 *     Fl48pSendArpPacket
 *     FlSendPackets
 *     IppFragmentPackets
 * Callees:
 *     FlpLogPacketDiscardWithType
 *     FltAllocateAndCopyDlAddressForNblHelper
 *     memmove
 *     NetioEtwTraceNblChainOobInfo
 *     NetioEtwTraceNblOobInfo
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
  __int64 v12; // rbp
  __int64 v13; // rcx
  __int64 v14; // rdx
  int v15; // ecx
  _NET_BUFFER *v16; // rdi
  char *v17; // r9
  unsigned int CurrentMdlOffset; // eax
  MDL *CurrentMdl; // r10
  int v20; // r13d
  char *MappedSystemVa; // rax
  char *v22; // rsi
  int v23; // ecx
  _WORD *v24; // rdx
  __int16 v25; // ax
  int v26; // edx
  int v27; // ecx
  __int16 v28; // di
  ULONG CurrentProcessorNumber; // eax
  __int64 v30; // r8
  _NET_BUFFER_LIST *v31; // rdi
  _NET_BUFFER_LIST *Alignment; // rsi
  int v33; // r8d
  unsigned int v34; // eax
  int v35; // edx
  int v36; // ebx
  PNET_BUFFER_LIST *i; // rcx
  int v38; // ebp
  PNET_BUFFER_LIST v39; // rsi
  PNET_BUFFER_LIST j; // rdi
  __int64 v41; // r8
  __int64 v42; // rdi
  int v43; // eax
  unsigned int v44; // eax
  int v45; // ecx
  int v46; // ecx
  int v47; // eax
  int v48; // ecx
  int v49; // ecx
  _NET_BUFFER_LIST *v50; // rax
  char *v51; // [rsp+40h] [rbp-68h]
  PNET_BUFFER_LIST *v52; // [rsp+48h] [rbp-60h]
  PNET_BUFFER_LIST NetBufferLists[3]; // [rsp+50h] [rbp-58h] BYREF
  bool v57; // [rsp+C8h] [rbp+20h]

  v4 = *(_QWORD *)(a1 + 48);
  v5 = NetBufferLists;
  v6 = a4;
  NetBufferLists[0] = 0LL;
  v7 = a3;
  v52 = NetBufferLists;
  v8 = a2;
  v9 = a1;
  LODWORD(v10) = *(unsigned __int8 *)(v4 + 1000);
  v57 = (_DWORD)v10 != 14 && !*(_DWORD *)(v4 + 232);
  v11 = 0;
  if ( !a4 )
  {
LABEL_31:
    if ( !ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v4 + 72), v11) )
    {
      v36 = 9;
      goto LABEL_46;
    }
    v28 = *(_WORD *)(*(_QWORD *)(v4 + 32) + 92LL);
    CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
    if ( v28 == 2 )
    {
      *((_QWORD *)TcpipGlobalCounters + 40 * CurrentProcessorNumber + 4) += v11;
    }
    else if ( v28 == 23 )
    {
      *((_QWORD *)TcpipGlobalCounters + 40 * CurrentProcessorNumber + 8) += v11;
    }
    *v5 = 0LL;
    v31 = NetBufferLists[0];
    Alignment = NetBufferLists[0];
    if ( (unk_1C0222709 & 0x10) != 0 && NetBufferLists[0] )
    {
      do
      {
        NetioEtwTraceNblOobInfo(Alignment, 0LL, v30);
        Alignment = (_NET_BUFFER_LIST *)Alignment->Link.Alignment;
      }
      while ( Alignment );
    }
    NdisSendNetBufferLists(*(NDIS_HANDLE *)(v4 + 1040), v31, 0, v8);
    return;
  }
  while ( 1 )
  {
    v12 = v6[1];
    if ( (*(_DWORD *)(v12 + 136) & 0x20000000) == 0 )
    {
      goto LABEL_5;
    }
    v42 = NetioAllocateAndReferenceCloneNetBufferList(v6[1], a2);
    if ( !v42 )
    {
      break;
    }
    NetioDereferenceNetBufferList(v12, a2);
    v7 = a3;
    v6[1] = v42;
    v12 = v42;
LABEL_5:
    v13 = *(_QWORD *)(v12 + 160);
    if ( v13 )
    {
      v33 = (unsigned __int16)v10 << 20;
      if ( (v13 & 0x40000000) != 0 )
      {
        v34 = 0;
        if ( v7 != 2048 )
        {
          v34 = 0x80000000;
        }
        v35 = v13 & 0x400FFFFF | v34 | (v33 + v13) & 0x3FF00000;
        *(_DWORD *)(v12 + 160) = v35;
        if ( (v34 & 0x3FF00000 | (v33 + (_DWORD)v13) & 0x3FF00000) > 0x8000000 )
        {
LABEL_57:
          v36 = 10;
          goto LABEL_46;
        }
      }
      else
      {
        v35 = *(_QWORD *)(v12 + 160);
      }
      if ( (v35 & 0x40000000) == 0 )
      {
        v43 = v35 ^ (v35 ^ (v35 + v33)) & 0x3FF00000;
        *(_DWORD *)(v12 + 160) = v43;
        if ( (v43 & 0x3FF00000u) > 0x8000000 )
        {
          goto LABEL_57;
        }
      }
    }
    else
    {
      v14 = *(_QWORD *)(v12 + 320);
      if ( v14 )
      {
        v44 = 0;
        if ( v7 != 2048 )
        {
          v44 = 0x80000000;
        }
        *(_DWORD *)(v12 + 320) = v14 & 0x400FFFFF | v44 | (v14 + ((unsigned __int16)v10 << 20)) & 0x3FF00000;
        if ( (v44 & 0x3FF00000 | ((_DWORD)v14 + ((unsigned __int16)v10 << 20)) & 0x3FF00000) > 0x8000000 )
        {
          v36 = 11;
          goto LABEL_46;
        }
      }
    }
    v15 = *(_DWORD *)(v12 + 144);
    if ( (v15 & 4) != 0 )
    {
      *(_DWORD *)(v12 + 144) = v15 ^ (v15 ^ (v15 + ((unsigned __int16)v10 << 16))) & 0x3FF0000;
    }
    v16 = *(_NET_BUFFER **)(v12 + 8);
    v17 = 0LL;
    v10 = *(unsigned __int8 *)(v4 + 1000);
    v51 = 0LL;
    if ( v16 )
    {
      if ( !*(_BYTE *)(v4 + 1000) )
      {
        v22 = 0LL;
        goto LABEL_19;
      }
      while ( 2 )
      {
        CurrentMdlOffset = v16->CurrentMdlOffset;
        if ( CurrentMdlOffset < (unsigned int)v10 )
        {
          if ( NdisRetreatNetBufferDataStart(v16, v10, 0, NetioAllocateMdl) < 0 )
          {
            v9 = a1;
            v36 = 4;
            goto LABEL_46;
          }
          v17 = v51;
        }
        else
        {
          v16->DataOffset -= v10;
          v16->DataLength += v10;
          v16->CurrentMdlOffset = CurrentMdlOffset - v10;
        }
        CurrentMdl = v16->CurrentMdl;
        v20 = *(unsigned __int8 *)(v4 + 1001);
        if ( CurrentMdl->ByteCount - v16->CurrentMdlOffset < (unsigned int)v10
          || ((CurrentMdl->MdlFlags & 5) == 0
            ? (MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u),
               v17 = v51)
            : (MappedSystemVa = (char *)CurrentMdl->MappedSystemVa),
              (v22 = &MappedSystemVa[v16->CurrentMdlOffset], ((v20 - 1) & (unsigned int)v22) != 0) || !v22) )
        {
          v9 = a1;
          v36 = 5;
          goto LABEL_46;
        }
        v9 = a1;
        v7 = a3;
LABEL_19:
        if ( v17 )
        {
          memmove(v22, v17, v10);
          v17 = v51;
          goto LABEL_23;
        }
        v23 = *(_DWORD *)(v4 + 232);
        v17 = v22;
        v24 = (_WORD *)v6[2];
        v51 = v22;
        if ( v23 )
        {
          v45 = v23 - 9;
          if ( v45 )
          {
            v46 = v45 - 6;
            if ( !v46 )
            {
              FltAllocateAndCopyDlAddressForNblHelper(v12, *(_BYTE *)(v4 + 1002), v24);
              v17 = v22;
              *(_QWORD *)(v12 + 200) = (unsigned __int16)__ROR2__(a3, 8);
              goto LABEL_23;
            }
            if ( (unsigned int)(v46 - 3) > 1 )
            {
              goto LABEL_23;
            }
          }
          *(_QWORD *)(v12 + 200) = (unsigned __int16)__ROR2__(v7, 8);
          v47 = 512;
          if ( v7 != 2048 )
          {
            v47 = 1024;
          }
          *(_DWORD *)(v12 + 128) |= v47;
        }
        else
        {
          *(_DWORD *)v22 = *(_DWORD *)v24;
          *((_WORD *)v22 + 2) = v24[2];
          *(_DWORD *)(v22 + 6) = *(_DWORD *)(v4 + 1316);
          *((_WORD *)v22 + 5) = *(_WORD *)(v4 + 1320);
          v25 = __ROR2__(v7, 8);
          if ( (_DWORD)v10 == 14 )
          {
            *((_WORD *)v22 + 6) = v25;
          }
          else
          {
            *((_WORD *)v22 + 9) = 0;
            *((_WORD *)v22 + 10) = v25;
            *(_DWORD *)(v22 + 14) = 240298;
          }
        }
LABEL_23:
        if ( v57 )
        {
          *((_WORD *)v22 + 6) = __ROR2__(*((_WORD *)&v16->NetBufferHeader.Link + 12) - v10, 8);
        }
        if ( !(_WORD)v10 || (v16 = (_NET_BUFFER *)v16->Link.Alignment) == 0LL )
        {
          v5 = v52;
          break;
        }
        continue;
      }
    }
    v26 = *(_DWORD *)(v9 + 76);
    v27 = *(_DWORD *)(*(_QWORD *)(v9 + 48) + 1380LL);
    if ( v27 >= 1 )
    {
      v48 = v27 - 1;
      if ( v48 && (v49 = v48 - 1) != 0 )
      {
        if ( v49 == 1 )
        {
          *(_DWORD *)(v12 + 176) ^= (*(_DWORD *)(v12 + 176) ^ (16 * v26)) & 0xFFF0;
        }
      }
      else
      {
        *(_DWORD *)(v12 + 304) ^= (*(_DWORD *)(v12 + 304) ^ v26) & 0xFFFFFF;
      }
    }
    *(_QWORD *)(v12 + 120) = *(_QWORD *)(v4 + 1040);
    *v5 = (PNET_BUFFER_LIST)v12;
    v5 = (PNET_BUFFER_LIST *)v12;
    v52 = (PNET_BUFFER_LIST *)v12;
    WfpNblInfoClearFlags(v12, 1LL);
    v6 = (_QWORD *)*v6;
    ++v11;
    if ( !v6 )
    {
      v8 = a2;
      goto LABEL_31;
    }
    v7 = a3;
  }
  v36 = 7;
LABEL_46:
  for ( i = v52; v6; v6 = (_QWORD *)*v6 )
  {
    v50 = (_NET_BUFFER_LIST *)v6[1];
    *i = v50;
    i = &v50->Next;
  }
  *i = 0LL;
  v38 = 0;
  v39 = NetBufferLists[0];
  for ( j = NetBufferLists[0]; j; j = (PNET_BUFFER_LIST)j->Link.Alignment )
  {
    WfpNblInfoSetFlags((__int64)j, 1LL);
    j->Status = -1073741670;
    ++v38;
  }
  FlpLogPacketDiscardWithType(v9, (__int64)v39, 0, v38, v36, 0, *(_DWORD *)(v9 + 164), -536854524);
  NetioEtwTraceNblChainOobInfo(v39, 0, v41);
  NetioDereferenceNetBufferListChain((__int64)v39, a2);
}
