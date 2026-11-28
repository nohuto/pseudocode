/*
 * XREFs of FlpSendPacketsHelper @ 0x1C00316C0
 * Callers:
 *     IppFragmentPackets @ 0x1C0034300 (IppFragmentPackets.c)
 *     Fl48pSendArpPacket @ 0x1C008AF50 (Fl48pSendArpPacket.c)
 *     FlSendPackets @ 0x1C01B4020 (FlSendPackets.c)
 * Callees:
 *     FlpLogPacketDiscardWithType @ 0x1C00AB488 (FlpLogPacketDiscardWithType.c)
 *     NetioEtwTraceNblChainOobInfo @ 0x1C00AB61C (NetioEtwTraceNblChainOobInfo.c)
 *     memmove @ 0x1C00C9240 (memmove.c)
 *     FltAllocateAndCopyDlAddressForNblHelper @ 0x1C00D0D0E (FltAllocateAndCopyDlAddressForNblHelper.c)
 *     NetioEtwTraceNblOobInfo @ 0x1C0184830 (NetioEtwTraceNblOobInfo.c)
 */

void __fastcall FlpSendPacketsHelper(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 v4; // rbx
  PNET_BUFFER_LIST *p_Next; // r14
  _QWORD *v6; // r15
  __int64 v7; // r13
  size_t v8; // rbp
  ULONG v9; // r12d
  __int64 v10; // rsi
  __int64 v11; // rax
  __int64 v12; // rdx
  int v13; // ecx
  struct _NET_BUFFER *v14; // rdi
  char *v15; // r9
  unsigned int CurrentMdlOffset; // eax
  PMDL CurrentMdl; // rcx
  ULONG v18; // edx
  int v19; // r13d
  char *MappedSystemVa; // rax
  char *v21; // r14
  int v22; // eax
  __int64 v23; // rcx
  __int16 v24; // ax
  int v25; // edx
  int v26; // ecx
  __int16 v27; // di
  ULONG CurrentProcessorNumber; // eax
  struct _NET_BUFFER_LIST *v29; // rdi
  PNET_BUFFER_LIST Alignment; // rsi
  int v31; // edx
  int v32; // ecx
  unsigned int v33; // eax
  int v34; // ecx
  int v35; // ebx
  int v36; // ebp
  PNET_BUFFER_LIST v37; // rsi
  PNET_BUFFER_LIST i; // rdi
  __int64 v39; // rdi
  int v40; // eax
  unsigned int v41; // eax
  int v42; // eax
  struct _NET_BUFFER_LIST *v43; // rax
  char *v44; // [rsp+40h] [rbp-68h]
  PNET_BUFFER_LIST *v45; // [rsp+48h] [rbp-60h]
  PNET_BUFFER_LIST NetBufferLists[3]; // [rsp+50h] [rbp-58h] BYREF
  unsigned __int8 v48; // [rsp+B8h] [rbp+10h]
  unsigned __int16 v49; // [rsp+C0h] [rbp+18h]
  bool v50; // [rsp+C8h] [rbp+20h]

  v49 = a3;
  v48 = a2;
  v4 = *(_QWORD *)(a1 + 48);
  p_Next = NetBufferLists;
  v45 = NetBufferLists;
  v6 = a4;
  NetBufferLists[0] = 0LL;
  v7 = a1;
  LODWORD(v8) = *(unsigned __int8 *)(v4 + 992);
  v50 = (_DWORD)v8 != 14 && !*(_DWORD *)(v4 + 224);
  v9 = 0;
  if ( !a4 )
  {
LABEL_29:
    if ( !ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v4 + 80), v9) )
    {
      v35 = 9;
      goto LABEL_44;
    }
    v27 = *(_WORD *)(*(_QWORD *)(v4 + 32) + 92LL);
    CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
    if ( v27 == 2 )
    {
      *((_QWORD *)TcpipGlobalCounters + 40 * CurrentProcessorNumber + 4) += v9;
    }
    else if ( v27 == 23 )
    {
      *((_QWORD *)TcpipGlobalCounters + 40 * CurrentProcessorNumber + 8) += v9;
    }
    *p_Next = 0LL;
    v29 = NetBufferLists[0];
    Alignment = NetBufferLists[0];
    if ( (byte_1C0219089 & 0x10) != 0 && NetBufferLists[0] )
    {
      do
      {
        NetioEtwTraceNblOobInfo(Alignment, 0LL);
        Alignment = (PNET_BUFFER_LIST)Alignment->Link.Alignment;
      }
      while ( Alignment );
    }
    NdisSendNetBufferLists(*(NDIS_HANDLE *)(v4 + 1032), v29, 0, v48);
    return;
  }
  while ( 1 )
  {
    v10 = v6[1];
    if ( (*(_DWORD *)(v10 + 136) & 0x20000000) != 0 )
    {
      v39 = NetioAllocateAndReferenceCloneNetBufferList(v6[1], a2, a3, 0x80000000LL);
      if ( !v39 )
      {
        v35 = 7;
        goto LABEL_44;
      }
      NetioDereferenceNetBufferList(v10, v48);
      LOWORD(a3) = v49;
      v6[1] = v39;
      v10 = v39;
    }
    v11 = *(_QWORD *)(v10 + 160);
    if ( v11 )
    {
      v31 = (unsigned __int16)v8 << 20;
      if ( (v11 & 0x40000000) != 0 )
      {
        v32 = v11 ^ (v11 ^ (v31 + v11)) & 0x3FF00000;
        v33 = 0x80000000;
        if ( (_WORD)a3 == 2048 )
          v33 = 0;
        v34 = v33 | v32 & 0x7FFFFFFF;
        *(_DWORD *)(v10 + 160) = v34;
        if ( (v34 & 0x3FF00000u) > 0x8000000 )
        {
LABEL_54:
          v35 = 10;
          goto LABEL_44;
        }
      }
      else
      {
        v34 = *(_QWORD *)(v10 + 160);
      }
      if ( (v34 & 0x40000000) == 0 )
      {
        v40 = v34 ^ (v34 ^ (v34 + v31)) & 0x3FF00000;
        *(_DWORD *)(v10 + 160) = v40;
        if ( (v40 & 0x3FF00000u) > 0x8000000 )
          goto LABEL_54;
      }
    }
    else
    {
      v12 = *(_QWORD *)(v10 + 320);
      if ( v12 )
      {
        v41 = 0;
        if ( (_WORD)a3 != 2048 )
          v41 = 0x80000000;
        *(_DWORD *)(v10 + 320) = v12 & 0x400FFFFF | v41 | (v12 + ((unsigned __int16)v8 << 20)) & 0x3FF00000;
        if ( (v41 & 0x3FF00000 | ((_DWORD)v12 + ((unsigned __int16)v8 << 20)) & 0x3FF00000) > 0x8000000 )
        {
          v35 = 11;
          goto LABEL_44;
        }
      }
    }
    v13 = *(_DWORD *)(v10 + 144);
    if ( (v13 & 4) != 0 )
      *(_DWORD *)(v10 + 144) = v13 ^ (v13 ^ (v13 + ((unsigned __int16)v8 << 16))) & 0x3FF0000;
    v14 = *(struct _NET_BUFFER **)(v10 + 8);
    v15 = 0LL;
    v8 = *(unsigned __int8 *)(v4 + 992);
    v44 = 0LL;
    if ( v14 )
      break;
LABEL_27:
    v25 = *(_DWORD *)(v7 + 76);
    v26 = *(_DWORD *)(*(_QWORD *)(v7 + 48) + 1372LL);
    if ( v26 >= 1 )
    {
      if ( v26 <= 2 )
      {
        *(_DWORD *)(v10 + 304) ^= (v25 ^ *(_DWORD *)(v10 + 304)) & 0xFFFFFF;
      }
      else if ( v26 == 3 )
      {
        *(_DWORD *)(v10 + 176) ^= (*(_DWORD *)(v10 + 176) ^ (16 * v25)) & 0xFFF0;
      }
    }
    *(_QWORD *)(v10 + 120) = *(_QWORD *)(v4 + 1032);
    *p_Next = (PNET_BUFFER_LIST)v10;
    p_Next = (PNET_BUFFER_LIST *)v10;
    v45 = (PNET_BUFFER_LIST *)v10;
    WfpNblInfoClearFlags(v10, 1LL);
    v6 = (_QWORD *)*v6;
    ++v9;
    if ( !v6 )
      goto LABEL_29;
    a2 = v48;
    a3 = v49;
  }
  while ( 1 )
  {
    if ( !(_WORD)v8 )
    {
      v21 = 0LL;
      goto LABEL_18;
    }
    CurrentMdlOffset = v14->CurrentMdlOffset;
    if ( CurrentMdlOffset < (unsigned int)v8 )
      break;
    v14->DataOffset -= v8;
    v14->DataLength += v8;
    v14->CurrentMdlOffset = CurrentMdlOffset - v8;
LABEL_13:
    CurrentMdl = v14->CurrentMdl;
    v18 = v14->CurrentMdlOffset;
    v19 = *(unsigned __int8 *)(v4 + 993);
    if ( CurrentMdl->ByteCount - v18 < (unsigned int)v8
      || ((CurrentMdl->MdlFlags & 5) == 0
        ? (char *)(MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u),
                   v18 = v14->CurrentMdlOffset,
                   v15 = v44,
                   LOWORD(a3) = v49)
        : (MappedSystemVa = (char *)CurrentMdl->MappedSystemVa),
          (v21 = &MappedSystemVa[v18], ((v19 - 1) & (unsigned int)v21) != 0) || !v21) )
    {
      v7 = a1;
      v35 = 5;
      p_Next = v45;
      goto LABEL_44;
    }
LABEL_18:
    if ( v15 )
    {
      memmove(v21, v15, v8);
      v15 = v44;
      LOWORD(a3) = v49;
    }
    else
    {
      v22 = *(_DWORD *)(v4 + 224);
      v15 = v21;
      v23 = v6[2];
      v44 = v21;
      if ( v22 )
      {
        if ( v22 == 9 )
          goto LABEL_67;
        if ( v22 == 15 )
        {
          FltAllocateAndCopyDlAddressForNblHelper(v10, *(unsigned __int8 *)(v4 + 994), v23, v21);
          LOWORD(a3) = v49;
          v15 = v21;
          *(_QWORD *)(v10 + 200) = (unsigned __int16)__ROR2__(v49, 8);
        }
        else if ( v22 > 17 && v22 <= 19 )
        {
LABEL_67:
          *(_QWORD *)(v10 + 200) = (unsigned __int16)__ROR2__(a3, 8);
          v42 = 512;
          if ( (_WORD)a3 != 2048 )
            v42 = 1024;
          *(_DWORD *)(v10 + 128) |= v42;
        }
      }
      else
      {
        *(_DWORD *)v21 = *(_DWORD *)v23;
        *((_WORD *)v21 + 2) = *(_WORD *)(v23 + 4);
        *(_DWORD *)(v21 + 6) = *(_DWORD *)(v4 + 1308);
        *((_WORD *)v21 + 5) = *(_WORD *)(v4 + 1312);
        v24 = __ROR2__(a3, 8);
        if ( (_DWORD)v8 == 14 )
        {
          *((_WORD *)v21 + 6) = v24;
        }
        else
        {
          *((_WORD *)v21 + 9) = 0;
          *((_WORD *)v21 + 10) = v24;
          *(_DWORD *)(v21 + 14) = 240298;
        }
      }
    }
    if ( v50 )
      *((_WORD *)v21 + 6) = __ROR2__(*((_WORD *)&v14->NetBufferHeader.Link + 12) - v8, 8);
    if ( (_WORD)v8 )
    {
      v14 = (struct _NET_BUFFER *)v14->Link.Alignment;
      if ( v14 )
        continue;
    }
    p_Next = v45;
    v7 = a1;
    goto LABEL_27;
  }
  if ( NdisRetreatNetBufferDataStart(v14, v8, 0, NetioAllocateMdl) >= 0 )
  {
    v15 = v44;
    LOWORD(a3) = v49;
    goto LABEL_13;
  }
  v7 = a1;
  v35 = 4;
  p_Next = v45;
LABEL_44:
  while ( v6 )
  {
    v43 = (struct _NET_BUFFER_LIST *)v6[1];
    *p_Next = v43;
    p_Next = &v43->Next;
    v6 = (_QWORD *)*v6;
  }
  *p_Next = 0LL;
  v36 = 0;
  v37 = NetBufferLists[0];
  for ( i = NetBufferLists[0]; i; i = (PNET_BUFFER_LIST)i->Link.Alignment )
  {
    WfpNblInfoSetFlags(i, 1LL);
    i->Status = -1073741670;
    ++v36;
  }
  FlpLogPacketDiscardWithType(v7, (_DWORD)v37, 0, v36, v35, 0, *(_DWORD *)(v7 + 160), -536854524);
  NetioEtwTraceNblChainOobInfo(v37, 0LL);
  NetioDereferenceNetBufferListChain(v37, v48);
}
