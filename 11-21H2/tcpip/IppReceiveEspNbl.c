/*
 * XREFs of IppReceiveEspNbl @ 0x1C0190B7C
 * Callers:
 *     IppReceiveEsp @ 0x1C01909B0 (IppReceiveEsp.c)
 *     IPsecReceiveSecureNbl @ 0x1C0197010 (IPsecReceiveSecureNbl.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C0041520 (NetioRetreatNetBuffer.c)
 *     NetioAdvanceNetBuffer @ 0x1C0045004 (NetioAdvanceNetBuffer.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     IppEspProcessPacket @ 0x1C019073C (IppEspProcessPacket.c)
 *     IpSecEspAuthCompleteInbound @ 0x1C019AA68 (IpSecEspAuthCompleteInbound.c)
 *     IpSecEspInitInbound @ 0x1C019AF30 (IpSecEspInitInbound.c)
 *     IPSecNsProcessInboundSecurePacket @ 0x1C025810C (IPSecNsProcessInboundSecurePacket.c)
 *     IPsecGetEspTrailerFromNblInfo @ 0x1C0259F54 (IPsecGetEspTrailerFromNblInfo.c)
 *     IpSecEspAuthInbound @ 0x1C0259F9C (IpSecEspAuthInbound.c)
 *     IpSecEspDecryptCompleteInbound @ 0x1C025A3CC (IpSecEspDecryptCompleteInbound.c)
 */

int __fastcall IppReceiveEspNbl(
        __int64 a1,
        __int16 a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        _WORD *a7,
        _WORD *a8,
        __int64 a9)
{
  PVOID v9; // r13
  __int64 v10; // rdi
  ULONG v14; // ebx
  __int64 DataBuffer; // rax
  ULONG v16; // r14d
  ULONG v17; // ebx
  struct _MDL *v18; // r14
  unsigned int v19; // r15d
  __int64 v20; // r12
  __int64 v21; // rdx
  unsigned int ByteCount; // ebx
  int v23; // r13d
  int v24; // ebx
  char v25; // r12
  int v26; // r15d
  ULONG v27; // edx
  int v28; // r14d
  unsigned __int8 *v29; // rbx
  ULONG v30; // edx
  ULONG v31; // r14d
  PVOID v32; // rax
  __int64 v33; // r8
  _DWORD *v34; // rdx
  _DWORD *v35; // rcx
  int v37; // [rsp+68h] [rbp-A0h] BYREF
  _WORD v38[2]; // [rsp+6Ch] [rbp-9Ch] BYREF
  int v39; // [rsp+70h] [rbp-98h] BYREF
  int v40; // [rsp+74h] [rbp-94h]
  ULONG BytesNeeded[2]; // [rsp+78h] [rbp-90h] BYREF
  _WORD *v42; // [rsp+80h] [rbp-88h]
  _WORD *v43; // [rsp+88h] [rbp-80h]
  __int64 v44; // [rsp+90h] [rbp-78h]
  _BYTE v45[1024]; // [rsp+98h] [rbp-70h] BYREF
  _OWORD Storage[2]; // [rsp+498h] [rbp+390h] BYREF
  __int64 v47; // [rsp+4B8h] [rbp+3B0h]
  _BYTE v48[32]; // [rsp+4C0h] [rbp+3B8h] BYREF

  v9 = 0LL;
  v10 = *(_QWORD *)(a1 + 8);
  v42 = a7;
  v43 = a8;
  v44 = a9;
  LOWORD(v40) = a2;
  v47 = 0LL;
  v38[0] = 0;
  memset(Storage, 0, sizeof(Storage));
  LOWORD(v37) = 0;
  BytesNeeded[1] = 0;
  v39 = 0;
  BytesNeeded[0] = 0;
  memset(v45, 0, sizeof(v45));
  v14 = *(_DWORD *)(v10 + 24);
  if ( v14 > 0x28 )
    v14 = 40;
  DataBuffer = (__int64)NdisGetDataBuffer((PNET_BUFFER)v10, v14, Storage, 1u, 0);
  if ( !DataBuffer )
    goto LABEL_40;
  LODWORD(DataBuffer) = IpSecEspInitInbound(
                          a1,
                          a3,
                          DataBuffer,
                          v14,
                          *(_DWORD *)(v10 + 24),
                          a4,
                          a5,
                          a6,
                          BytesNeeded,
                          &v37,
                          &BytesNeeded[1],
                          &v39);
  if ( (int)DataBuffer < 0 )
  {
LABEL_5:
    *(_DWORD *)(a1 + 140) = DataBuffer;
    return DataBuffer;
  }
  v16 = BytesNeeded[0];
  if ( BytesNeeded[0] )
  {
    v17 = *(_DWORD *)(v10 + 24) - BytesNeeded[0];
    NetioAdvanceNetBuffer((struct _NET_BUFFER *)v10, v17);
    v9 = NdisGetDataBuffer((PNET_BUFFER)v10, v16, v48, 1u, 0);
    LODWORD(DataBuffer) = NetioRetreatNetBuffer((struct _NET_BUFFER *)v10, v17, 0);
    *(_DWORD *)(v10 + 24) -= v16;
    *(_DWORD *)(v10 + 88) += v16;
  }
  if ( (_BYTE)v37 )
  {
    v18 = *(struct _MDL **)(v10 + 8);
    if ( !v18 )
      goto LABEL_40;
    v19 = *(_DWORD *)(v10 + 24);
    v20 = *(unsigned int *)(v10 + 16);
    if ( (v18->MdlFlags & 5) != 0 )
      DataBuffer = (__int64)v18->MappedSystemVa;
    else
      DataBuffer = (__int64)MmMapLockedPagesSpecifyCache(v18, 0, MmCached, 0LL, 0, 0x40000000u);
    if ( !DataBuffer )
    {
LABEL_29:
      *(_DWORD *)(a1 + 140) = -1073741670;
      return DataBuffer;
    }
    v21 = DataBuffer + v20;
    ByteCount = v19;
    if ( v19 >= v18->ByteCount - (int)v20 )
      ByteCount = v18->ByteCount - v20;
    while ( 1 )
    {
      IpSecEspAuthInbound(a1, v21, ByteCount);
      v19 -= ByteCount;
      if ( !v19 )
        break;
      v18 = v18->Next;
      ByteCount = v19;
      if ( v19 >= v18->ByteCount )
        ByteCount = v18->ByteCount;
      if ( (v18->MdlFlags & 5) != 0 )
        DataBuffer = (__int64)v18->MappedSystemVa;
      else
        DataBuffer = (__int64)MmMapLockedPagesSpecifyCache(v18, 0, MmCached, 0LL, 0, 0x40000000u);
      if ( !DataBuffer )
        goto LABEL_29;
      v21 = DataBuffer;
    }
    LODWORD(DataBuffer) = IpSecEspAuthCompleteInbound(a1, v9);
    if ( (int)DataBuffer < 0 )
      goto LABEL_5;
  }
  v23 = v39;
  v24 = v39 + 8;
  NetioAdvanceNetBuffer((struct _NET_BUFFER *)v10, v39 + 8);
  v25 = BYTE1(v37);
  v26 = *(_DWORD *)(v10 + 40);
  v27 = *(_DWORD *)(v10 + 24);
  v39 = v24;
  if ( BYTE1(v37) )
  {
    LODWORD(DataBuffer) = IppEspProcessPacket(
                            (__int64 (__fastcall *)(__int64, char *, char *, _QWORD, _DWORD))IpSecEspDecryptInbound,
                            a1,
                            (struct _NET_BUFFER *)v10,
                            BytesNeeded[1],
                            v27,
                            &v39);
    if ( (int)DataBuffer < 0 )
      goto LABEL_5;
    NetioRetreatNetBuffer((struct _NET_BUFFER *)v10, 2u, 0);
    v28 = v39 - 2;
  }
  else
  {
    NetioAdvanceNetBuffer((struct _NET_BUFFER *)v10, v27 - 2);
    v28 = *(_DWORD *)(v10 + 24) + v24 - 2;
  }
  LODWORD(DataBuffer) = IPsecGetEspTrailerFromNblInfo(a1, v38);
  if ( (_BYTE)DataBuffer )
  {
    v29 = (unsigned __int8 *)v38;
  }
  else
  {
    DataBuffer = (__int64)NdisGetDataBuffer((PNET_BUFFER)v10, 2u, v38, 1u, 0);
    v29 = (unsigned __int8 *)DataBuffer;
  }
  if ( *v29 > (unsigned int)(*(_DWORD *)(v10 + 40) - v26) )
  {
LABEL_40:
    *(_DWORD *)(a1 + 140) = -1073741285;
    return DataBuffer;
  }
  *v43 = *(_WORD *)(v10 + 40) + *v42 - v26 + 9;
  NetioRetreatNetBuffer((struct _NET_BUFFER *)v10, *v29, 0);
  v30 = *v29;
  v31 = v28 - v30;
  if ( v25 )
  {
    v32 = NdisGetDataBuffer((PNET_BUFFER)v10, v30, v45, 1u, 0);
    LOBYTE(v33) = *v29;
    LODWORD(DataBuffer) = IpSecEspDecryptCompleteInbound(a1, v32, v33, v31);
    if ( (int)DataBuffer < 0 )
      goto LABEL_5;
  }
  NetioRetreatNetBuffer((struct _NET_BUFFER *)v10, *(_DWORD *)(v10 + 40) - v26, 0);
  v34 = (_DWORD *)v44;
  LODWORD(DataBuffer) = *v29 + 2;
  *(_DWORD *)(v10 + 24) -= DataBuffer;
  *(_DWORD *)(v10 + 88) += DataBuffer;
  v35 = v42;
  *v34 = v29[1];
  LODWORD(DataBuffer) = v23 + 8;
  *v35 += v23 + 8;
  if ( (_WORD)v40 == 2 )
  {
    DataBuffer = IPSecNsProcessInboundSecurePacket((unsigned int)*v34, a1);
    if ( DataBuffer )
      *(_DWORD *)(a1 + 140) = -1073741823;
  }
  return DataBuffer;
}
