/*
 * XREFs of IppGetContiguousIpHeader
 * Callers:
 *     IppPacketizeDatagrams
 * Callees:
 *     IppCopyNetBufferListInfo
 *     McTemplateK0z_EtwWriteTransfer
 *     NetioAdvanceNetBuffer
 *     NetioGetDataBufferIfSafe
 *     NetioRetreatNetBuffer
 */

__int64 __fastcall IppGetContiguousIpHeader(__int64 a1, _NET_BUFFER **a2, ULONG a3, ULONG a4, char **a5, _QWORD *a6)
{
  unsigned int v7; // esi
  NDIS_STATUS v11; // ebx
  __int64 v12; // r8
  bool v13; // sf
  char *DataBufferIfSafe; // rax
  _NET_BUFFER *v15; // rcx
  __int64 v16; // rbx
  __int64 v17; // rax
  __int64 v18; // r8
  __int64 v19; // rsi
  _NET_BUFFER *Alignment; // rax
  _NET_BUFFER *v22; // rcx
  _NET_BUFFER *v23; // rdi
  MDL *v24; // rcx
  char *v25; // rax
  __int64 CurrentMdlOffset; // rcx
  __int64 v27; // rdi
  __int64 v28; // rcx
  char *v29; // rax
  _NET_BUFFER *v30; // rdi
  MDL *CurrentMdl; // rcx
  char *MappedSystemVa; // rax

  v7 = a3 + a4;
  v11 = NetioRetreatNetBuffer(*a2, a3 + a4, 0);
  if ( v11 < 0 )
  {
    v13 = unk_1C0222703 < 0;
    goto LABEL_3;
  }
  DataBufferIfSafe = NetioGetDataBufferIfSafe((__int64)*a2, v7, 1);
  v15 = *a2;
  *a5 = DataBufferIfSafe;
  if ( DataBufferIfSafe )
  {
    NetioAdvanceNetBuffer(v15, a4);
    v30 = *a2;
    CurrentMdl = v30->CurrentMdl;
    if ( (CurrentMdl->MdlFlags & 5) != 0 )
    {
      MappedSystemVa = (char *)CurrentMdl->MappedSystemVa;
    }
    else
    {
      MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
    }
    *a5 = &MappedSystemVa[v30->CurrentMdlOffset];
    return (unsigned int)v11;
  }
  v16 = *(_QWORD *)(a1 + 8);
  NetioAdvanceNetBuffer(v15, v7);
  v17 = NetioAllocateAndReferenceCloneNetBufferList(v16, 0LL);
  v19 = v17;
  if ( v17 )
  {
    IppCopyNetBufferListInfo(v17, v16);
    *(_QWORD *)(a1 + 8) = v19;
    Alignment = *(_NET_BUFFER **)(v16 + 8);
    v22 = *(_NET_BUFFER **)(v19 + 8);
    if ( Alignment )
    {
      while ( *a2 != Alignment )
      {
        Alignment = (_NET_BUFFER *)Alignment->Link.Alignment;
        v22 = (_NET_BUFFER *)v22->Link.Alignment;
        if ( !Alignment )
        {
          goto LABEL_15;
        }
      }
      *a2 = v22;
    }
LABEL_15:
    NetioDereferenceNetBufferList(v16, 0LL);
    v11 = NetioRetreatNetBuffer(*a2, a3, a4);
    if ( v11 >= 0 )
    {
      v23 = *a2;
      v24 = v23->CurrentMdl;
      if ( (v24->MdlFlags & 5) != 0 )
      {
        v25 = (char *)v24->MappedSystemVa;
      }
      else
      {
        v25 = (char *)MmMapLockedPagesSpecifyCache(v24, 0, MmCached, 0LL, 0, 0x40000000u);
      }
      CurrentMdlOffset = v23->CurrentMdlOffset;
      v27 = *(_QWORD *)(v19 + 8);
      *a5 = &v25[CurrentMdlOffset];
      v28 = *(_QWORD *)(v27 + 8);
      if ( (*(_BYTE *)(v28 + 10) & 5) != 0 )
      {
        v29 = *(char **)(v28 + 24);
      }
      else
      {
        v29 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v28, 0, MmCached, 0LL, 0, 0x40000000u);
      }
      *a6 = &v29[*(unsigned int *)(v27 + 16)];
      return (unsigned int)v11;
    }
    v13 = unk_1C0222703 < 0;
LABEL_3:
    if ( v13 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v12,
        L"retreat contiguous header (IPNG)");
    }
    return (unsigned int)v11;
  }
  if ( unk_1C0222703 < 0 )
  {
    McTemplateK0z_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v18,
      L"clone for contiguous header (IPNG)");
  }
  return 3221225626LL;
}
