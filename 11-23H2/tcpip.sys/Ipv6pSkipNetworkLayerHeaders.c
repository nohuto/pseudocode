/*
 * XREFs of Ipv6pSkipNetworkLayerHeaders
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     NetioAdvanceNetBuffer
 */

__int64 __fastcall Ipv6pSkipNetworkLayerHeaders(
        PNET_BUFFER NetBuffer,
        char a2,
        unsigned __int8 a3,
        char a4,
        _OWORD *a5,
        _OWORD *a6,
        _OWORD *a7,
        _BYTE *a8,
        _DWORD *a9,
        __int64 a10,
        unsigned int a11)
{
  unsigned __int64 v11; // rdi
  char v13; // r12
  _OWORD *DataBuffer; // rax
  __int64 v15; // rcx
  ULONG v16; // ecx
  char v17; // r13
  __int64 v18; // rcx
  ULONG DataLength; // eax
  int v21; // esi
  unsigned __int8 *v22; // r8
  ULONG v23; // esi
  __int64 v24; // rcx
  __int64 DataOffset; // rdx
  __int64 v26; // r8
  MDL *MdlChain; // rcx
  int v28; // ecx
  __int64 v29; // rcx
  __int16 v31; // [rsp+3Ch] [rbp-55h] BYREF
  int v32; // [rsp+40h] [rbp-51h]
  __int64 v33; // [rsp+48h] [rbp-49h] BYREF
  __int64 v34; // [rsp+50h] [rbp-41h] BYREF
  _BYTE *v35; // [rsp+58h] [rbp-39h]
  _OWORD Storage[2]; // [rsp+60h] [rbp-31h] BYREF
  __int64 v37; // [rsp+80h] [rbp-11h]

  v11 = (unsigned __int64)a5;
  v13 = 0;
  v35 = a8;
  v37 = 0LL;
  v34 = 0LL;
  v31 = 0;
  LOBYTE(v33) = 0;
  memset(Storage, 0, sizeof(Storage));
  if ( a2 )
  {
    v32 = 0xFFFF;
  }
  else
  {
    v32 = a3;
  }
  *a9 = 0;
  if ( NetBuffer->DataLength < 0x28 )
  {
    return 3221226011LL;
  }
  DataBuffer = NdisGetDataBuffer(NetBuffer, 0x28u, Storage, 4u, 0);
  v15 = (__int64)DataBuffer;
  if ( !DataBuffer )
  {
    return 3221225626LL;
  }
  if ( a10 )
  {
    if ( a11 < 0x28 )
    {
      v13 = 1;
    }
    else
    {
      v15 = a10;
      *(_OWORD *)a10 = *DataBuffer;
      *(_OWORD *)(a10 + 16) = DataBuffer[1];
      *(_QWORD *)(a10 + 32) = *((_QWORD *)DataBuffer + 4);
    }
  }
  if ( a4 == 1 )
  {
    HIDWORD(NetBuffer->ProtocolReserved[1]) ^= (HIDWORD(NetBuffer->ProtocolReserved[1]) ^ (*(_DWORD *)v15 >> 12)) & 3;
  }
  if ( a5 )
  {
    *a5 = *(_OWORD *)(v15 + 8);
  }
  if ( a6 )
  {
    *a6 = *(_OWORD *)(v15 + 24);
  }
  if ( a7 )
  {
    *a7 = *(_OWORD *)(v15 + 24);
  }
  LOBYTE(v11) = *(_BYTE *)(v15 + 6);
  v16 = NetBuffer->CurrentMdlOffset + 40;
  if ( v16 >= *(_DWORD *)(NetBuffer->Link.Region + 40) )
  {
    NdisAdvanceNetBufferDataStart(NetBuffer, 0x28u, 0, 0LL);
  }
  else
  {
    NetBuffer->DataOffset += 40;
    NetBuffer->DataLength -= 40;
    NetBuffer->CurrentMdlOffset = v16;
  }
  v17 = v33;
  *a9 = 40;
  do
  {
    if ( (unsigned __int8)v11 > 0x3Cu )
    {
      break;
    }
    v18 = 0x1008180000000001LL;
    if ( !_bittest64(&v18, v11) )
    {
      break;
    }
    DataLength = NetBuffer->DataLength;
    if ( (unsigned __int8)v11 == (_WORD)v32 )
    {
      v17 = 1;
    }
    if ( (_BYTE)v11 != 44 )
    {
      if ( DataLength < 2 )
      {
        return 3221226011LL;
      }
      v21 = 4;
      v22 = (unsigned __int8 *)NdisGetDataBuffer(NetBuffer, 2u, &v31, 1u, 0);
      if ( (_BYTE)v11 != 51 )
      {
        v21 = 8;
      }
      v23 = v22[1] * v21 + 8;
      if ( NetBuffer->DataLength < v23 )
      {
        return 3221226011LL;
      }
      if ( !a10 )
      {
        goto LABEL_46;
      }
      v24 = (unsigned int)*a9;
      if ( v23 + (unsigned int)v24 <= a11 )
      {
        DataOffset = NetBuffer->DataOffset;
        v26 = a10 + v24;
        MdlChain = NetBuffer->MdlChain;
        v33 = 0LL;
        RtlCopyMdlToBuffer((__int64)MdlChain, DataOffset, v26, v23, (__int64)&v33);
        v28 = 4;
        v22 = (unsigned __int8 *)(a10 + (unsigned int)*a9);
        if ( (_BYTE)v11 != 51 )
        {
          v28 = 8;
        }
        if ( v23 != v22[1] * v28 + 8 )
        {
          return 3221226011LL;
        }
        goto LABEL_46;
      }
LABEL_45:
      v13 = 1;
      goto LABEL_46;
    }
    v23 = 8;
    if ( DataLength < 8 )
    {
      return 3221226011LL;
    }
    v22 = (unsigned __int8 *)NdisGetDataBuffer(NetBuffer, 8u, &v34, 1u, 0);
    if ( !a10 )
    {
      goto LABEL_46;
    }
    v29 = (unsigned int)*a9;
    if ( (int)v29 + 8 > a11 )
    {
      goto LABEL_45;
    }
    *(_QWORD *)(v29 + a10) = *(_QWORD *)v22;
    v22 = (unsigned __int8 *)(a10 + (unsigned int)*a9);
LABEL_46:
    LOBYTE(v11) = *v22;
    NetioAdvanceNetBuffer(NetBuffer, v23);
    *a9 += v23;
  }
  while ( !v17 );
  if ( v35 )
  {
    *v35 = v11;
  }
  return v13 != 0 ? 0x80000005 : 0;
}
