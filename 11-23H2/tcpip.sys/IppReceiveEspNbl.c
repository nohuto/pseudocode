/*
 * XREFs of IppReceiveEspNbl
 * Callers:
 *     IppReceiveEsp
 *     IPsecReceiveSecureNbl
 * Callees:
 *     __security_check_cookie
 *     IppEspProcessPacket
 *     IpSecEspAuthCompleteInbound
 *     IpSecEspAuthInbound
 *     IpSecEspDecryptCompleteInbound
 *     IpSecEspInitInbound
 *     IPsecGetEspTrailerFromNblInfo
 *     IPSecNsProcessInboundSecurePacket
 *     memset
 *     NetioAdvanceNetBuffer
 *     NetioRetreatNetBuffer
 */

char __fastcall IppReceiveEspNbl(
        PNET_BUFFER_LIST a1,
        __int16 a2,
        int a3,
        unsigned int *a4,
        unsigned int *a5,
        __int64 a6,
        _WORD *a7,
        _WORD *a8,
        __int64 a9)
{
  NET_BUFFER *FirstNetBuffer; // rdi
  ULONG DataLength; // ebx
  __int64 DataBuffer; // rax
  ULONG v15; // r14d
  ULONG v16; // ebx
  PVOID v17; // r12
  MDL *CurrentMdl; // r14
  unsigned int v19; // r15d
  __int64 CurrentMdlOffset; // r13
  UCHAR *v21; // rdx
  ULONG ByteCount; // ebx
  int v23; // r13d
  int v24; // ebx
  char v25; // r12
  ULONG DataOffset; // r15d
  ULONG v27; // edx
  ULONG v28; // r14d
  unsigned __int8 *v29; // rbx
  ULONG v30; // edx
  ULONG v31; // r14d
  unsigned __int8 *v32; // rax
  unsigned int *v33; // rdx
  _DWORD *v34; // rcx
  int v36; // [rsp+68h] [rbp-A0h] BYREF
  _WORD v37[2]; // [rsp+6Ch] [rbp-9Ch] BYREF
  int v38; // [rsp+70h] [rbp-98h] BYREF
  int v39; // [rsp+74h] [rbp-94h]
  ULONG BytesNeeded[2]; // [rsp+78h] [rbp-90h] BYREF
  _WORD *v41; // [rsp+80h] [rbp-88h]
  _WORD *v42; // [rsp+88h] [rbp-80h]
  __int64 v43; // [rsp+90h] [rbp-78h]
  _BYTE v44[1024]; // [rsp+98h] [rbp-70h] BYREF
  _OWORD Storage[2]; // [rsp+498h] [rbp+390h] BYREF
  __int64 v46; // [rsp+4B8h] [rbp+3B0h]
  _BYTE v47[32]; // [rsp+4C0h] [rbp+3B8h] BYREF

  FirstNetBuffer = a1->FirstNetBuffer;
  v41 = a7;
  v42 = a8;
  v43 = a9;
  LOWORD(v39) = a2;
  v46 = 0LL;
  v37[0] = 0;
  memset(Storage, 0, sizeof(Storage));
  LOWORD(v36) = 0;
  BytesNeeded[1] = 0;
  v38 = 0;
  BytesNeeded[0] = 0;
  memset(v44, 0, sizeof(v44));
  DataLength = FirstNetBuffer->DataLength;
  if ( DataLength > 0x28 )
  {
    DataLength = 40;
  }
  DataBuffer = (__int64)NdisGetDataBuffer(FirstNetBuffer, DataLength, Storage, 1u, 0);
  if ( !DataBuffer )
  {
    goto LABEL_41;
  }
  LODWORD(DataBuffer) = IpSecEspInitInbound(
                          (__int64)a1,
                          a3,
                          (unsigned int *)DataBuffer,
                          DataLength,
                          FirstNetBuffer->DataLength,
                          a4,
                          a5,
                          a6,
                          BytesNeeded,
                          &v36,
                          &BytesNeeded[1],
                          &v38);
  if ( (int)DataBuffer < 0 )
  {
LABEL_5:
    a1->Status = DataBuffer;
    return DataBuffer;
  }
  v15 = BytesNeeded[0];
  if ( BytesNeeded[0] )
  {
    v16 = FirstNetBuffer->DataLength - BytesNeeded[0];
    NetioAdvanceNetBuffer(FirstNetBuffer, v16);
    v17 = NdisGetDataBuffer(FirstNetBuffer, v15, v47, 1u, 0);
    LOBYTE(DataBuffer) = NetioRetreatNetBuffer(FirstNetBuffer, v16, 0);
    FirstNetBuffer->DataLength -= v15;
    LODWORD(FirstNetBuffer->ProtocolReserved[1]) += v15;
  }
  else
  {
    v17 = 0LL;
  }
  if ( (_BYTE)v36 )
  {
    CurrentMdl = FirstNetBuffer->CurrentMdl;
    if ( !CurrentMdl )
    {
      goto LABEL_41;
    }
    v19 = FirstNetBuffer->DataLength;
    CurrentMdlOffset = FirstNetBuffer->CurrentMdlOffset;
    if ( (CurrentMdl->MdlFlags & 5) != 0 )
    {
      DataBuffer = (__int64)CurrentMdl->MappedSystemVa;
    }
    else
    {
      DataBuffer = (__int64)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
    }
    if ( !DataBuffer )
    {
LABEL_30:
      a1->Status = -1073741670;
      return DataBuffer;
    }
    v21 = (UCHAR *)(DataBuffer + CurrentMdlOffset);
    ByteCount = v19;
    if ( v19 >= CurrentMdl->ByteCount - (int)CurrentMdlOffset )
    {
      ByteCount = CurrentMdl->ByteCount - CurrentMdlOffset;
    }
    while ( 1 )
    {
      IpSecEspAuthInbound((__int64)a1, v21, ByteCount);
      v19 -= ByteCount;
      if ( !v19 )
      {
        break;
      }
      CurrentMdl = CurrentMdl->Next;
      ByteCount = v19;
      if ( v19 >= CurrentMdl->ByteCount )
      {
        ByteCount = CurrentMdl->ByteCount;
      }
      if ( (CurrentMdl->MdlFlags & 5) != 0 )
      {
        DataBuffer = (__int64)CurrentMdl->MappedSystemVa;
      }
      else
      {
        DataBuffer = (__int64)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
      }
      if ( !DataBuffer )
      {
        goto LABEL_30;
      }
      v21 = (UCHAR *)DataBuffer;
    }
    LODWORD(DataBuffer) = IpSecEspAuthCompleteInbound((__int64)a1, v17);
    if ( (int)DataBuffer < 0 )
    {
      goto LABEL_5;
    }
  }
  v23 = v38;
  v24 = v38 + 8;
  NetioAdvanceNetBuffer(FirstNetBuffer, v38 + 8);
  v25 = BYTE1(v36);
  DataOffset = FirstNetBuffer->DataOffset;
  v27 = FirstNetBuffer->DataLength;
  v38 = v24;
  if ( BYTE1(v36) )
  {
    LODWORD(DataBuffer) = IppEspProcessPacket(
                            (__int64 (__fastcall *)(__int64, char *, char *, _QWORD, _DWORD))IpSecEspDecryptInbound,
                            (__int64)a1,
                            FirstNetBuffer,
                            BytesNeeded[1],
                            v27,
                            &v38);
    if ( (int)DataBuffer < 0 )
    {
      goto LABEL_5;
    }
    NetioRetreatNetBuffer(FirstNetBuffer, 2u, 0);
    v28 = v38 - 2;
  }
  else
  {
    NetioAdvanceNetBuffer(FirstNetBuffer, v27 - 2);
    v28 = v24 + FirstNetBuffer->DataLength - 2;
  }
  LOBYTE(DataBuffer) = IPsecGetEspTrailerFromNblInfo((__int64)a1, v37);
  if ( (_BYTE)DataBuffer )
  {
    v29 = (unsigned __int8 *)v37;
  }
  else
  {
    DataBuffer = (__int64)NdisGetDataBuffer(FirstNetBuffer, 2u, v37, 1u, 0);
    v29 = (unsigned __int8 *)DataBuffer;
  }
  if ( *v29 > FirstNetBuffer->DataOffset - DataOffset )
  {
LABEL_41:
    a1->Status = -1073741285;
    return DataBuffer;
  }
  *v42 = *((_WORD *)&FirstNetBuffer->NetBufferHeader.Link + 20) + *v41 - DataOffset + 9;
  NetioRetreatNetBuffer(FirstNetBuffer, *v29, 0);
  v30 = *v29;
  v31 = v28 - v30;
  if ( v25 )
  {
    v32 = (unsigned __int8 *)NdisGetDataBuffer(FirstNetBuffer, v30, v44, 1u, 0);
    LODWORD(DataBuffer) = IpSecEspDecryptCompleteInbound((__int64)a1, v32, *v29, v31);
    if ( (int)DataBuffer < 0 )
    {
      goto LABEL_5;
    }
  }
  NetioRetreatNetBuffer(FirstNetBuffer, FirstNetBuffer->DataOffset - DataOffset, 0);
  v33 = (unsigned int *)v43;
  LODWORD(DataBuffer) = *v29 + 2;
  FirstNetBuffer->DataLength -= DataBuffer;
  LODWORD(FirstNetBuffer->ProtocolReserved[1]) += DataBuffer;
  v34 = v41;
  *v33 = v29[1];
  LOBYTE(DataBuffer) = v23 + 8;
  *v34 += v23 + 8;
  if ( (_WORD)v39 == 2 )
  {
    DataBuffer = IPSecNsProcessInboundSecurePacket(*v33, (__int64)a1);
    if ( DataBuffer )
    {
      a1->Status = -1073741823;
    }
  }
  return DataBuffer;
}
