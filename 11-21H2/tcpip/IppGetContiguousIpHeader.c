/*
 * XREFs of IppGetContiguousIpHeader @ 0x1C017A5B8
 * Callers:
 *     IppPacketizeDatagrams @ 0x1C00332E0 (IppPacketizeDatagrams.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C0041520 (NetioRetreatNetBuffer.c)
 *     NetioAdvanceNetBuffer @ 0x1C0045004 (NetioAdvanceNetBuffer.c)
 *     IppCopyNetBufferListInfo @ 0x1C008BC44 (IppCopyNetBufferListInfo.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0132190 (McTemplateK0z_EtwWriteTransfer.c)
 *     NetioGetDataBufferIfSafe @ 0x1C017BD3C (NetioGetDataBufferIfSafe.c)
 */

__int64 __fastcall IppGetContiguousIpHeader(
        __int64 a1,
        struct _NET_BUFFER **a2,
        ULONG a3,
        ULONG a4,
        __int64 *a5,
        _QWORD *a6)
{
  ULONG v7; // esi
  NDIS_STATUS v11; // ebx
  __int64 v12; // r8
  bool v13; // sf
  __int64 DataBufferIfSafe; // rax
  struct _NET_BUFFER *v15; // rcx
  __int64 v16; // rbx
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // rax
  __int64 v20; // r8
  __int64 v21; // rsi
  struct _NET_BUFFER *Alignment; // rax
  struct _NET_BUFFER *v24; // rcx
  struct _NET_BUFFER *v25; // rdi
  PMDL v26; // rcx
  char *v27; // rax
  __int64 CurrentMdlOffset; // rcx
  __int64 v29; // rdi
  __int64 v30; // rcx
  char *v31; // rax
  struct _NET_BUFFER *v32; // rdi
  PMDL CurrentMdl; // rcx
  char *MappedSystemVa; // rax

  v7 = a3 + a4;
  v11 = NetioRetreatNetBuffer(*a2, a3 + a4, 0);
  if ( v11 < 0 )
  {
    v13 = byte_1C0219083 < 0;
    goto LABEL_3;
  }
  DataBufferIfSafe = NetioGetDataBufferIfSafe(*a2, v7, 1LL);
  v15 = *a2;
  *a5 = DataBufferIfSafe;
  if ( DataBufferIfSafe )
  {
    NetioAdvanceNetBuffer(v15, a4);
    v32 = *a2;
    CurrentMdl = v32->CurrentMdl;
    if ( (CurrentMdl->MdlFlags & 5) != 0 )
      MappedSystemVa = (char *)CurrentMdl->MappedSystemVa;
    else
      MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
    *a5 = (__int64)&MappedSystemVa[v32->CurrentMdlOffset];
    return (unsigned int)v11;
  }
  v16 = *(_QWORD *)(a1 + 8);
  NetioAdvanceNetBuffer(v15, v7);
  v19 = NetioAllocateAndReferenceCloneNetBufferList(v16, 0LL, v17, v18);
  v21 = v19;
  if ( v19 )
  {
    IppCopyNetBufferListInfo(v19, v16);
    *(_QWORD *)(a1 + 8) = v21;
    Alignment = *(struct _NET_BUFFER **)(v16 + 8);
    v24 = *(struct _NET_BUFFER **)(v21 + 8);
    if ( Alignment )
    {
      while ( *a2 != Alignment )
      {
        Alignment = (struct _NET_BUFFER *)Alignment->Link.Alignment;
        v24 = (struct _NET_BUFFER *)v24->Link.Alignment;
        if ( !Alignment )
          goto LABEL_15;
      }
      *a2 = v24;
    }
LABEL_15:
    NetioDereferenceNetBufferList(v16, 0LL);
    v11 = NetioRetreatNetBuffer(*a2, a3, a4);
    if ( v11 >= 0 )
    {
      v25 = *a2;
      v26 = v25->CurrentMdl;
      if ( (v26->MdlFlags & 5) != 0 )
        v27 = (char *)v26->MappedSystemVa;
      else
        v27 = (char *)MmMapLockedPagesSpecifyCache(v26, 0, MmCached, 0LL, 0, 0x40000000u);
      CurrentMdlOffset = v25->CurrentMdlOffset;
      v29 = *(_QWORD *)(v21 + 8);
      *a5 = (__int64)&v27[CurrentMdlOffset];
      v30 = *(_QWORD *)(v29 + 8);
      if ( (*(_BYTE *)(v30 + 10) & 5) != 0 )
        v31 = *(char **)(v30 + 24);
      else
        v31 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v30, 0, MmCached, 0LL, 0, 0x40000000u);
      *a6 = &v31[*(unsigned int *)(v29 + 16)];
      return (unsigned int)v11;
    }
    v13 = byte_1C0219083 < 0;
LABEL_3:
    if ( v13 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v12,
        L"retreat contiguous header (IPNG)");
    return (unsigned int)v11;
  }
  if ( byte_1C0219083 < 0 )
    McTemplateK0z_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v20,
      L"clone for contiguous header (IPNG)");
  return 3221225626LL;
}
