/*
 * XREFs of FlFastSendPackets
 * Callers:
 *     IpNlpFastContinueSendDatagrams
 * Callees:
 *     FlpLogPacketDiscardWithType
 *     FlppSetFlCharacteristics
 *     IppInspectSendNetBufferListChainComplete
 *     NetioEtwTraceNblChainOobInfo
 */

void __fastcall FlFastSendPackets(__int64 a1, char a2, PNET_BUFFER_LIST *a3, char a4)
{
  __int64 v4; // rbp
  ULONG v5; // esi
  char v7; // r13
  _BOOL8 v9; // r12
  PNET_BUFFER_LIST Alignment; // rdi
  __int64 v11; // r13
  __int64 v12; // r12
  __int16 v13; // r8
  PNET_BUFFER_LIST v14; // rcx
  char *Scratch; // rdx
  NET_BUFFER *Next; // r15
  MDL *CurrentMdl; // rcx
  char *MappedSystemVa; // rax
  _DWORD *v19; // rdx
  __int64 CurrentMdlOffset; // r8
  __int64 v21; // r8
  __int64 v22; // rdx
  BOOL v24; // [rsp+98h] [rbp+20h]

  v4 = *(_QWORD *)(a1 + 48);
  v5 = 0;
  v7 = a2;
  v9 = a2 != 0;
  v24 = a2 != 0;
  if ( a4 )
  {
    v5 = *((_DWORD *)a3 + 2);
  }
  else
  {
    Alignment = *a3;
    v11 = v4 + 992;
    v12 = 9LL * (*(_WORD *)(*(_QWORD *)(v4 + 32) + 92LL) & 1);
    do
    {
      v13 = AddressFamilyInformation[v12];
      v14 = a3[1];
      Scratch = (char *)Alignment->Scratch;
      *(_DWORD *)Scratch = v14->Next;
      *((_WORD *)Scratch + 2) = *((_WORD *)&v14->NetBufferListHeader.Link.HeaderX64 + 2);
      *(_DWORD *)(Scratch + 6) = *(_DWORD *)(v4 + 1316);
      *((_WORD *)Scratch + 5) = *(_WORD *)(v4 + 1320);
      *((_WORD *)Scratch + 6) = v13;
      Next = Alignment->FirstNetBuffer->Next;
      if ( Next )
      {
        do
        {
          CurrentMdl = Next->CurrentMdl;
          if ( (CurrentMdl->MdlFlags & 5) != 0 )
          {
            MappedSystemVa = (char *)CurrentMdl->MappedSystemVa;
          }
          else
          {
            MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
          }
          v19 = Alignment->Scratch;
          CurrentMdlOffset = Next->CurrentMdlOffset;
          *(_QWORD *)&MappedSystemVa[CurrentMdlOffset] = *(_QWORD *)v19;
          *(_DWORD *)&MappedSystemVa[CurrentMdlOffset + 8] = v19[2];
          *(_WORD *)&MappedSystemVa[CurrentMdlOffset + 12] = *((_WORD *)v19 + 6);
          Next = (NET_BUFFER *)Next->Link.Alignment;
        }
        while ( Next );
        v11 = v4 + 992;
      }
      FlppSetFlCharacteristics(Alignment, *(_DWORD *)(a1 + 76), v11);
      Alignment->Scratch = 0LL;
      Alignment = (PNET_BUFFER_LIST)Alignment->Link.Alignment;
      ++v5;
    }
    while ( Alignment );
    LODWORD(v9) = v24;
    v7 = a2;
  }
  if ( ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v4 + 72), v5) )
  {
    NetioEtwTraceNblChainOobInfo(*a3, 0, v21);
    NdisSendNetBufferLists(*(NDIS_HANDLE *)(v4 + 1040), *a3, 0, v9);
  }
  else
  {
    FlpLogPacketDiscardWithType(a1, (__int64)*a3, 0, v5, 9, 0, *(_DWORD *)(a1 + 164), -536854525);
    IppInspectSendNetBufferListChainComplete(*a3);
    LOBYTE(v22) = v7;
    NetioDereferenceNetBufferListChain((__int64)*a3, v22);
  }
}
