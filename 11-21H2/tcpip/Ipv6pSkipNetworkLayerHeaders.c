/*
 * XREFs of Ipv6pSkipNetworkLayerHeaders @ 0x1C01AD4D0
 * Callers:
 *     <none>
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C0045004 (NetioAdvanceNetBuffer.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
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
        _QWORD *a10,
        unsigned int a11)
{
  unsigned __int64 v11; // rbx
  char v13; // r12
  _OWORD *DataBuffer; // rcx
  __int64 v16; // xmm0_8
  char v17; // r13
  __int64 v18; // rcx
  ULONG DataLength; // eax
  int v20; // r14d
  unsigned __int8 *v21; // r8
  ULONG v22; // r14d
  __int64 v23; // rcx
  __int64 DataOffset; // rdx
  char *v25; // r8
  PMDL MdlChain; // rcx
  int v27; // ecx
  __int64 v28; // rcx
  __int16 v30; // [rsp+3Ch] [rbp-55h] BYREF
  int v31; // [rsp+40h] [rbp-51h]
  __int64 v32; // [rsp+48h] [rbp-49h] BYREF
  __int64 v33; // [rsp+50h] [rbp-41h] BYREF
  _BYTE *v34; // [rsp+58h] [rbp-39h]
  _OWORD Storage[2]; // [rsp+60h] [rbp-31h] BYREF
  __int64 v36; // [rsp+80h] [rbp-11h]

  v11 = (unsigned __int64)a5;
  v13 = 0;
  v34 = a8;
  v36 = 0LL;
  v33 = 0LL;
  v30 = 0;
  LOBYTE(v32) = 0;
  memset(Storage, 0, sizeof(Storage));
  if ( a2 )
    v31 = 0xFFFF;
  else
    v31 = a3;
  *a9 = 0;
  if ( NetBuffer->DataLength < 0x28 )
    return 3221226011LL;
  DataBuffer = NdisGetDataBuffer(NetBuffer, 0x28u, Storage, 4u, 0);
  if ( !DataBuffer )
    return 3221225626LL;
  if ( a10 )
  {
    if ( a11 < 0x28 )
    {
      v13 = 1;
    }
    else
    {
      *(_OWORD *)a10 = *DataBuffer;
      *((_OWORD *)a10 + 1) = DataBuffer[1];
      v16 = *((_QWORD *)DataBuffer + 4);
      DataBuffer = a10;
      a10[4] = v16;
    }
  }
  if ( a4 == 1 )
    HIDWORD(NetBuffer->ProtocolReserved[1]) ^= (HIDWORD(NetBuffer->ProtocolReserved[1]) ^ (*(_DWORD *)DataBuffer >> 12)) & 3;
  if ( a5 )
    *a5 = *(_OWORD *)((char *)DataBuffer + 8);
  if ( a6 )
    *a6 = *(_OWORD *)((char *)DataBuffer + 24);
  if ( a7 )
    *a7 = *(_OWORD *)((char *)DataBuffer + 24);
  LOBYTE(v11) = *((_BYTE *)DataBuffer + 6);
  NetioAdvanceNetBuffer(NetBuffer, 0x28u);
  v17 = v32;
  *a9 = 40;
  do
  {
    if ( (unsigned __int8)v11 > 0x3Cu )
      break;
    v18 = 0x1008180000000001LL;
    if ( !_bittest64(&v18, v11) )
      break;
    DataLength = NetBuffer->DataLength;
    if ( (unsigned __int8)v11 == (_WORD)v31 )
      v17 = 1;
    if ( (_BYTE)v11 != 44 )
    {
      if ( DataLength < 2 )
        return 3221226011LL;
      v20 = 4;
      v21 = (unsigned __int8 *)NdisGetDataBuffer(NetBuffer, 2u, &v30, 1u, 0);
      if ( (_BYTE)v11 != 51 )
        v20 = 8;
      v22 = v21[1] * v20 + 8;
      if ( NetBuffer->DataLength < v22 )
        return 3221226011LL;
      if ( !a10 )
        goto LABEL_40;
      v23 = (unsigned int)*a9;
      if ( v22 + (unsigned int)v23 <= a11 )
      {
        DataOffset = NetBuffer->DataOffset;
        v25 = (char *)a10 + v23;
        MdlChain = NetBuffer->MdlChain;
        v32 = 0LL;
        RtlCopyMdlToBuffer(MdlChain, DataOffset, v25, v22, &v32);
        v27 = 4;
        v21 = (unsigned __int8 *)a10 + (unsigned int)*a9;
        if ( (_BYTE)v11 != 51 )
          v27 = 8;
        if ( v22 != v21[1] * v27 + 8 )
          return 3221226011LL;
        goto LABEL_40;
      }
LABEL_39:
      v13 = 1;
      goto LABEL_40;
    }
    v22 = 8;
    if ( DataLength < 8 )
      return 3221226011LL;
    v21 = (unsigned __int8 *)NdisGetDataBuffer(NetBuffer, 8u, &v33, 1u, 0);
    if ( !a10 )
      goto LABEL_40;
    v28 = (unsigned int)*a9;
    if ( (int)v28 + 8 > a11 )
      goto LABEL_39;
    *(_QWORD *)((char *)a10 + v28) = *(_QWORD *)v21;
    v21 = (unsigned __int8 *)a10 + (unsigned int)*a9;
LABEL_40:
    LOBYTE(v11) = *v21;
    NetioAdvanceNetBuffer(NetBuffer, v22);
    *a9 += v22;
  }
  while ( !v17 );
  if ( v34 )
    *v34 = v11;
  return v13 != 0 ? 0x80000005 : 0;
}
