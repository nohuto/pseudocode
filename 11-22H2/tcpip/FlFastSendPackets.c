/*
 * XREFs of FlFastSendPackets @ 0x1C01BE850
 * Callers:
 *     IpNlpFastContinueSendDatagrams @ 0x1C00ACC90 (IpNlpFastContinueSendDatagrams.c)
 * Callees:
 *     FlpLogPacketDiscardWithType @ 0x1C00A3740 (FlpLogPacketDiscardWithType.c)
 *     NetioEtwTraceNblChainOobInfo @ 0x1C00A38AC (NetioEtwTraceNblChainOobInfo.c)
 *     IppInspectSendNetBufferListChainComplete @ 0x1C01609CC (IppInspectSendNetBufferListChainComplete.c)
 *     FlppSetFlCharacteristics @ 0x1C0187408 (FlppSetFlCharacteristics.c)
 */

void __fastcall FlFastSendPackets(__int64 a1, char a2, PNET_BUFFER_LIST *a3, char a4)
{
  __int64 v4; // rbp
  ULONG v5; // esi
  char v7; // r13
  ULONG v9; // r12d
  __int64 v10; // rdi
  __int64 v11; // r13
  __int64 v12; // r12
  __int16 v13; // r8
  PNET_BUFFER_LIST v14; // rcx
  __int64 v15; // rdx
  __int64 **v16; // r15
  __int64 *v17; // rcx
  char *v18; // rax
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // rdx
  ULONG v25; // [rsp+98h] [rbp+20h]

  v4 = *(_QWORD *)(a1 + 48);
  v5 = 0;
  v7 = a2;
  v9 = a2 != 0;
  v25 = v9;
  if ( a4 )
  {
    v5 = *((_DWORD *)a3 + 2);
  }
  else
  {
    v10 = (__int64)*a3;
    v11 = v4 + 992;
    v12 = 9LL * (*(_WORD *)(*(_QWORD *)(v4 + 32) + 92LL) & 1);
    do
    {
      v13 = AddressFamilyInformation[v12];
      v14 = a3[1];
      v15 = *(_QWORD *)(v10 + 112);
      *(_DWORD *)v15 = v14->Next;
      *(_WORD *)(v15 + 4) = *((_WORD *)&v14->NetBufferListHeader.Link.HeaderX64 + 2);
      *(_DWORD *)(v15 + 6) = *(_DWORD *)(v4 + 1316);
      *(_WORD *)(v15 + 10) = *(_WORD *)(v4 + 1320);
      *(_WORD *)(v15 + 12) = v13;
      v16 = **(__int64 ****)(v10 + 8);
      if ( v16 )
      {
        do
        {
          v17 = v16[1];
          if ( (*((_BYTE *)v17 + 10) & 5) != 0 )
            v18 = (char *)v17[3];
          else
            v18 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v17, 0, MmCached, 0LL, 0, 0x40000000u);
          v19 = *(_QWORD *)(v10 + 112);
          v20 = *((unsigned int *)v16 + 4);
          *(_QWORD *)&v18[v20] = *(_QWORD *)v19;
          *(_DWORD *)&v18[v20 + 8] = *(_DWORD *)(v19 + 8);
          *(_WORD *)&v18[v20 + 12] = *(_WORD *)(v19 + 12);
          v16 = (__int64 **)*v16;
        }
        while ( v16 );
        v11 = v4 + 992;
      }
      FlppSetFlCharacteristics(v10, *(unsigned int *)(a1 + 76), v11);
      *(_QWORD *)(v10 + 112) = 0LL;
      v10 = *(_QWORD *)v10;
      ++v5;
    }
    while ( v10 );
    v9 = v25;
    v7 = a2;
  }
  if ( ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v4 + 72), v5) )
  {
    NetioEtwTraceNblChainOobInfo(*a3, 0);
    NdisSendNetBufferLists(*(NDIS_HANDLE *)(v4 + 1040), *a3, 0, v9);
  }
  else
  {
    FlpLogPacketDiscardWithType(a1, (__int64)*a3, 0LL, v5, 9u, 0, *(_DWORD *)(a1 + 164), -536854525);
    IppInspectSendNetBufferListChainComplete(*a3, v21, v22);
    LOBYTE(v23) = v7;
    NetioDereferenceNetBufferListChain(*a3, v23);
  }
}
