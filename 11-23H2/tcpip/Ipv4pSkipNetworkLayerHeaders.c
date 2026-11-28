/*
 * XREFs of Ipv4pSkipNetworkLayerHeaders @ 0x1C007C100
 * Callers:
 *     <none>
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C0017A00 (NetioAdvanceNetBuffer.c)
 *     NetioRetreatNetBuffer @ 0x1C0017D10 (NetioRetreatNetBuffer.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     Ipv4ProcessOptionsHelper @ 0x1C01AF2D0 (Ipv4ProcessOptionsHelper.c)
 */

__int64 __fastcall Ipv4pSkipNetworkLayerHeaders(
        PNET_BUFFER NetBuffer,
        char a2,
        char a3,
        char a4,
        _DWORD *a5,
        _DWORD *a6,
        _DWORD *a7,
        _BYTE *a8,
        _DWORD *a9,
        _BYTE *a10,
        unsigned int a11)
{
  char v11; // bp
  bool v14; // cf
  _BYTE *DataBuffer; // rax
  _BYTE *v16; // r15
  __int64 v17; // rdi
  char v18; // si
  ULONG v19; // ecx
  bool v20; // zf
  __int64 result; // rax
  _BYTE *v22; // rdi
  __int64 DataOffset; // rdx
  PMDL MdlChain; // rcx
  __int16 v25; // cx
  char *v26; // rdx
  ULONG v27; // r15d
  __int64 v28; // rax
  __int64 v29; // rdx
  PMDL v30; // rcx
  char v31; // [rsp+30h] [rbp-88h] BYREF
  char v32; // [rsp+31h] [rbp-87h] BYREF
  char v33; // [rsp+32h] [rbp-86h]
  char v34; // [rsp+33h] [rbp-85h]
  __int64 v35; // [rsp+38h] [rbp-80h] BYREF
  _BYTE *v36; // [rsp+40h] [rbp-78h]
  _DWORD *v37; // [rsp+48h] [rbp-70h] BYREF
  _DWORD *v38; // [rsp+50h] [rbp-68h]
  __int64 v39; // [rsp+58h] [rbp-60h] BYREF
  int v40; // [rsp+60h] [rbp-58h]
  __int128 Storage; // [rsp+68h] [rbp-50h] BYREF
  int v42; // [rsp+78h] [rbp-40h]

  v11 = 0;
  v38 = a6;
  v37 = a7;
  v36 = a10;
  *a9 = 0;
  v14 = NetBuffer->DataLength < 0x14;
  v34 = a3;
  v33 = a2;
  Storage = 0LL;
  v42 = 0;
  v39 = 0LL;
  v40 = 0;
  LODWORD(v35) = 0;
  v32 = 0;
  v31 = 0;
  if ( v14 )
    return 3221226011LL;
  DataBuffer = NdisGetDataBuffer(NetBuffer, 0x14u, &Storage, 4u, 0);
  v16 = DataBuffer;
  if ( !DataBuffer )
    return 3221225626LL;
  v17 = (unsigned __int8)(4 * (*DataBuffer & 0xF));
  if ( (unsigned int)v17 < 0x14 || NetBuffer->DataLength < (unsigned int)v17 )
    return 3221226011LL;
  if ( (_DWORD)v17 != 20 )
  {
    NetioAdvanceNetBuffer(NetBuffer, 0x14u);
    LODWORD(v35) = Ipv4ProcessOptionsHelper(
                     (_DWORD)NetBuffer,
                     (int)v17 - 20,
                     0,
                     (unsigned int)&v35,
                     (__int64)&v32,
                     (__int64)&v31);
    NetioRetreatNetBuffer(NetBuffer, 0x14u, 0);
    result = (unsigned int)v35;
    if ( (int)v35 < 0 )
      return result;
  }
  if ( v36 )
  {
    if ( (unsigned int)v17 > a11 )
    {
      v11 = 1;
    }
    else
    {
      DataOffset = NetBuffer->DataOffset;
      MdlChain = NetBuffer->MdlChain;
      v35 = 0LL;
      RtlCopyMdlToBuffer(MdlChain, DataOffset, v36, v17, &v35);
      v16 = v36;
      if ( (_DWORD)v17 != (unsigned __int8)(4 * (*v36 & 0xF)) )
        return 3221226011LL;
    }
  }
  if ( a4 == 1 )
    HIDWORD(NetBuffer->ProtocolReserved[1]) ^= (HIDWORD(NetBuffer->ProtocolReserved[1]) ^ (unsigned __int8)v16[1]) & 3;
  v18 = v16[9];
  if ( a5 )
    *a5 = *((_DWORD *)v16 + 3);
  if ( v38 )
    *v38 = *((_DWORD *)v16 + 4);
  if ( v37 )
    *v37 = *((_DWORD *)v16 + 4);
  v19 = v17 + NetBuffer->CurrentMdlOffset;
  if ( v19 >= *(_DWORD *)(NetBuffer->Link.Region + 40) )
  {
    NdisAdvanceNetBufferDataStart(NetBuffer, v17, 0, 0LL);
  }
  else
  {
    NetBuffer->DataOffset += v17;
    NetBuffer->DataLength -= v17;
    NetBuffer->CurrentMdlOffset = v19;
  }
  v20 = v33 == 0;
  *a9 = v17;
  if ( !v20 || v34 != 44 || (v25 = *((_WORD *)v16 + 3), (__ROR2__(v25 & 0xFF1F, 8) & 0x1FFF) == 0) && (v25 & 0x20) == 0 )
  {
    if ( v18 == 51 )
    {
      v22 = v36;
      while ( NetBuffer->DataLength >= 0xC )
      {
        v26 = (char *)NdisGetDataBuffer(NetBuffer, 0xCu, &v39, 1u, 0);
        v27 = 4 * (unsigned __int8)v26[1] + 8;
        if ( NetBuffer->DataLength < v27 )
          break;
        if ( v22 )
        {
          v28 = (unsigned int)*a9;
          if ( (unsigned int)v28 + v27 > a11 )
          {
            v11 = 1;
          }
          else
          {
            v29 = NetBuffer->DataOffset;
            v30 = NetBuffer->MdlChain;
            v37 = 0LL;
            RtlCopyMdlToBuffer(v30, v29, &v22[v28], v27, &v37);
            v26 = &v22[*a9];
            if ( v27 != 4 * (unsigned __int8)v26[1] + 8 )
              return 3221226011LL;
          }
        }
        v18 = *v26;
        NetioAdvanceNetBuffer(NetBuffer, v27);
        *a9 += v27;
        if ( v18 != 51 )
          goto LABEL_19;
      }
      return 3221226011LL;
    }
  }
LABEL_19:
  if ( a8 )
    *a8 = v18;
  return v11 != 0 ? 0x80000005 : 0;
}
