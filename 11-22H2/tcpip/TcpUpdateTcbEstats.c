/*
 * XREFs of TcpUpdateTcbEstats @ 0x1C006B000
 * Callers:
 *     TcpUpdatePathInfoTcb @ 0x1C0030CA0 (TcpUpdatePathInfoTcb.c)
 *     TcpContinueCreateAndConnect @ 0x1C006A990 (TcpContinueCreateAndConnect.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00A5EE0 (TcpCreateAndAcceptTcb.c)
 *     TcpSetTcbConnectionObject @ 0x1C00BCDA4 (TcpSetTcbConnectionObject.c)
 *     TcpBwStartOutboundEstimation @ 0x1C00BCE90 (TcpBwStartOutboundEstimation.c)
 *     TcpBwStartInboundEstimation @ 0x1C00BCF04 (TcpBwStartInboundEstimation.c)
 *     TcpBwAbortAllInboundEstimation @ 0x1C014E2AC (TcpBwAbortAllInboundEstimation.c)
 *     TcpBwAbortAllOutboundEstimation @ 0x1C014E30C (TcpBwAbortAllOutboundEstimation.c)
 * Callees:
 *     TcpTotalAvailableTcbInput @ 0x1C00280E0 (TcpTotalAvailableTcbInput.c)
 *     TcpComputeRtoTcb @ 0x1C0029410 (TcpComputeRtoTcb.c)
 *     TcpBwInitializeBandwidthBlock @ 0x1C002D6E0 (TcpBwInitializeBandwidthBlock.c)
 *     TcpTcbTotalReassembly @ 0x1C01434A4 (TcpTcbTotalReassembly.c)
 *     TcpBwCleanupRcvBwBlock @ 0x1C014E410 (TcpBwCleanupRcvBwBlock.c)
 *     TcpBwCleanupSndBwBlock @ 0x1C014E45C (TcpBwCleanupSndBwBlock.c)
 */

__int64 __fastcall TcpUpdateTcbEstats(__int64 a1)
{
  unsigned __int16 v1; // di
  PVOID *v3; // rax
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 Pool2; // rax
  void *v13; // rcx
  void *v14; // rcx
  void *v15; // rcx
  __int64 v16; // rdx
  __int16 v17; // ax
  void *v18; // rcx
  void *v19; // rcx
  __int64 v20; // r9
  __int64 v21; // rdx
  __int16 v22; // ax
  __int64 v23; // rdx
  __int64 v24; // rcx
  unsigned int v25; // eax
  __int64 v26; // rcx
  int v27; // eax
  _DWORD *v28; // rdx
  _DWORD *v29; // rcx
  __int64 v30; // rcx

  v1 = *(_WORD *)(a1 + 784);
  if ( v1 )
  {
    if ( !*(_QWORD *)(a1 + 936) )
    {
      Pool2 = ExAllocatePool2(64LL, 72LL, 1315988308LL);
      *(_QWORD *)(a1 + 936) = Pool2;
      if ( !Pool2 )
        *(_WORD *)(a1 + 784) = 0;
    }
  }
  v3 = *(PVOID **)(a1 + 936);
  if ( (*(_BYTE *)(a1 + 784) & 1) != 0 )
  {
    if ( !*v3 )
    {
      **(_QWORD **)(a1 + 936) = ExAllocatePool2(64LL, 56LL, 1315988308LL);
      if ( **(_QWORD **)(a1 + 936) )
        _InterlockedIncrement(&TcpEstatsDataCount);
      else
        *(_WORD *)(a1 + 784) &= ~1u;
    }
  }
  else if ( v3 && *v3 )
  {
    ExFreePoolWithTag(*v3, 0);
    **(_QWORD **)(a1 + 936) = 0LL;
    _InterlockedDecrement(&TcpEstatsDataCount);
  }
  v4 = *(_QWORD *)(a1 + 936);
  if ( (*(_BYTE *)(a1 + 784) & 4) != 0 )
  {
    if ( !*(_QWORD *)(v4 + 8) )
    {
      *(_QWORD *)(*(_QWORD *)(a1 + 936) + 8LL) = ExAllocatePool2(64LL, 28LL, 1315988308LL);
      v24 = *(_QWORD *)(*(_QWORD *)(a1 + 936) + 8LL);
      if ( v24 )
      {
        v25 = *(_DWORD *)(a1 + 200);
        if ( v25 >= *(_DWORD *)(a1 + 204) )
          *(_DWORD *)(v24 + 16) = v25;
        else
          *(_DWORD *)(v24 + 12) = v25;
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 936) + 8LL) + 20LL) = *(_DWORD *)(a1 + 204);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 936) + 8LL) + 24LL) = *(_DWORD *)(a1 + 204);
      }
      else
      {
        *(_WORD *)(a1 + 784) &= ~4u;
      }
    }
  }
  else if ( v4 )
  {
    v18 = *(void **)(v4 + 8);
    if ( v18 )
    {
      ExFreePoolWithTag(v18, 0);
      *(_QWORD *)(*(_QWORD *)(a1 + 936) + 8LL) = 0LL;
    }
  }
  v5 = *(_QWORD *)(a1 + 936);
  if ( (*(_BYTE *)(a1 + 784) & 2) != 0 )
  {
    if ( !*(_QWORD *)(v5 + 16) )
    {
      *(_QWORD *)(*(_QWORD *)(a1 + 936) + 16LL) = ExAllocatePool2(64LL, 152LL, 1315988308LL);
      v26 = *(_QWORD *)(*(_QWORD *)(a1 + 936) + 16LL);
      if ( v26 )
      {
        *(_DWORD *)(v26 + 88) = -1;
        v27 = TcpComputeRtoTcb(a1);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 936) + 16LL) + 112LL) = v27;
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 936) + 16LL) + 108LL) = v27;
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 936) + 16LL) + 120LL) = *(_DWORD *)(a1 + 168);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 936) + 16LL) + 116LL) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 936)
                                                                                               + 16LL)
                                                                                   + 120LL);
      }
      else
      {
        *(_WORD *)(a1 + 784) &= ~2u;
      }
    }
  }
  else if ( v5 )
  {
    v19 = *(void **)(v5 + 16);
    if ( v19 )
    {
      ExFreePoolWithTag(v19, 0);
      *(_QWORD *)(*(_QWORD *)(a1 + 936) + 16LL) = 0LL;
    }
  }
  v6 = *(_QWORD *)(a1 + 936);
  if ( (*(_BYTE *)(a1 + 784) & 8) != 0 )
  {
    if ( !*(_QWORD *)(v6 + 24) )
    {
      *(_QWORD *)(*(_QWORD *)(a1 + 936) + 24LL) = ExAllocatePool2(64LL, 8LL, 1315988308LL);
      v28 = *(_DWORD **)(*(_QWORD *)(a1 + 936) + 24LL);
      if ( v28 )
      {
        *v28 = *(_DWORD *)(a1 + 136) - *(_DWORD *)(a1 + 128);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 936) + 24LL) + 4LL) = *(_DWORD *)(a1 + 456)
                                                                     - **(_DWORD **)(*(_QWORD *)(a1 + 936) + 24LL);
      }
      else
      {
        *(_WORD *)(a1 + 784) &= ~8u;
      }
    }
  }
  else if ( v6 )
  {
    v13 = *(void **)(v6 + 24);
    if ( v13 )
    {
      ExFreePoolWithTag(v13, 0);
      *(_QWORD *)(*(_QWORD *)(a1 + 936) + 24LL) = 0LL;
    }
  }
  v7 = *(_QWORD *)(a1 + 936);
  if ( (*(_BYTE *)(a1 + 784) & 0x10) != 0 )
  {
    if ( !*(_QWORD *)(v7 + 32) )
    {
      *(_QWORD *)(*(_QWORD *)(a1 + 936) + 32LL) = ExAllocatePool2(64LL, 4LL, 1315988308LL);
      v29 = *(_DWORD **)(*(_QWORD *)(a1 + 936) + 32LL);
      if ( v29 )
        *v29 = -1;
      else
        *(_WORD *)(a1 + 784) &= ~0x10u;
    }
  }
  else if ( v7 )
  {
    v14 = *(void **)(v7 + 32);
    if ( v14 )
    {
      ExFreePoolWithTag(v14, 0);
      *(_QWORD *)(*(_QWORD *)(a1 + 936) + 32LL) = 0LL;
    }
  }
  v8 = *(_QWORD *)(a1 + 936);
  if ( (*(_BYTE *)(a1 + 784) & 0x20) != 0 )
  {
    if ( !*(_QWORD *)(v8 + 40) )
    {
      *(_QWORD *)(*(_QWORD *)(a1 + 936) + 40LL) = ExAllocatePool2(64LL, 48LL, 1315988308LL);
      v30 = *(_QWORD *)(*(_QWORD *)(a1 + 936) + 40LL);
      if ( v30 )
      {
        *(_DWORD *)(v30 + 4) = *(_DWORD *)(a1 + 552);
        **(_DWORD **)(*(_QWORD *)(a1 + 936) + 40LL) = *(_DWORD *)(a1 + 552);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 936) + 40LL) + 32LL) = TcpTcbTotalReassembly(a1);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 936) + 40LL) + 36LL) = TcpTotalAvailableTcbInput(a1);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 936) + 40LL) + 44LL) = *(_DWORD *)(a1 + 552);
      }
      else
      {
        *(_WORD *)(a1 + 784) &= ~0x20u;
      }
    }
  }
  else if ( v8 )
  {
    v15 = *(void **)(v8 + 40);
    if ( v15 )
    {
      ExFreePoolWithTag(v15, 0);
      *(_QWORD *)(*(_QWORD *)(a1 + 936) + 40LL) = 0LL;
    }
  }
  v9 = *(_QWORD *)(a1 + 936);
  if ( (*(_BYTE *)(a1 + 784) & 0x40) != 0 )
  {
    if ( *(_QWORD *)(v9 + 48) )
      goto LABEL_16;
    *(_QWORD *)(*(_QWORD *)(a1 + 936) + 48LL) = ExAllocatePool2(64LL, 48LL, 1463968596LL);
    v16 = *(_QWORD *)(*(_QWORD *)(a1 + 936) + 48LL);
    if ( !v16 )
    {
      *(_WORD *)(a1 + 784) &= ~0x40u;
      goto LABEL_16;
    }
    *(_DWORD *)(v16 + 40) = 0;
    *(_BYTE *)(v16 + 44) = 0;
    v17 = ((TcpBwInitializeBandwidthBlock(a1, v16) & 1) << 6) | *(_WORD *)(a1 + 784) & 0xFFBF;
    *(_WORD *)(a1 + 784) = v17;
    if ( (v17 & 0x40) != 0 )
      goto LABEL_16;
    goto LABEL_77;
  }
  if ( v9 && *(_QWORD *)(v9 + 48) )
  {
LABEL_77:
    TcpBwCleanupSndBwBlock(a1);
    ExFreePoolWithTag(*(PVOID *)(*(_QWORD *)(a1 + 936) + 48LL), 0x57426354u);
    *(_QWORD *)(*(_QWORD *)(a1 + 936) + 48LL) = 0LL;
  }
LABEL_16:
  v10 = *(_QWORD *)(a1 + 936);
  if ( (*(_WORD *)(a1 + 784) & 0x80u) == 0 )
  {
    if ( !v10 )
      return *(_WORD *)(a1 + 784) != v1 ? 0xC0000017 : 0;
    goto LABEL_44;
  }
  v20 = *(_QWORD *)(v10 + 56);
  if ( v20 )
  {
    LOBYTE(v23) = *(_WORD *)(a1 + 784);
    if ( *(_DWORD *)(v20 + 40) )
      goto LABEL_42;
    *(_BYTE *)(v20 + 48) &= 0xFCu;
    v21 = v20;
    *(_DWORD *)(v20 + 40) = 0;
    *(_BYTE *)(v20 + 44) = 0;
    *(_DWORD *)(v20 + 52) = 0;
  }
  else
  {
    *(_QWORD *)(*(_QWORD *)(a1 + 936) + 56LL) = ExAllocatePool2(64LL, 56LL, 1463968596LL);
    v21 = *(_QWORD *)(*(_QWORD *)(a1 + 936) + 56LL);
    if ( !v21 )
    {
      v23 = *(_WORD *)(a1 + 784) & 0xFF7F;
      *(_WORD *)(a1 + 784) = v23;
      goto LABEL_42;
    }
    *(_BYTE *)(v21 + 48) &= 0xFCu;
    *(_DWORD *)(v21 + 40) = 0;
    *(_BYTE *)(v21 + 44) = 0;
    *(_DWORD *)(v21 + 52) = 0;
  }
  v22 = ((TcpBwInitializeBandwidthBlock(a1, v21) & 1) << 7) | *(_WORD *)(a1 + 784) & 0xFF7F;
  LOBYTE(v23) = v22;
  *(_WORD *)(a1 + 784) = v22;
LABEL_42:
  if ( (v23 & 0x80u) != 0LL )
    return *(_WORD *)(a1 + 784) != v1 ? 0xC0000017 : 0;
  v10 = *(_QWORD *)(a1 + 936);
LABEL_44:
  if ( *(_QWORD *)(v10 + 56) )
  {
    TcpBwCleanupRcvBwBlock(a1);
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 936) + 56LL) + 40LL) = 0;
  }
  return *(_WORD *)(a1 + 784) != v1 ? 0xC0000017 : 0;
}
