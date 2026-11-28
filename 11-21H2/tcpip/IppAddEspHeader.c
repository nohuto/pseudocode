/*
 * XREFs of IppAddEspHeader @ 0x1C0190510
 * Callers:
 *     <none>
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C0041520 (NetioRetreatNetBuffer.c)
 *     NetioAdvanceNetBuffer @ 0x1C0045004 (NetioAdvanceNetBuffer.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     IppEspProcessPacket @ 0x1C019073C (IppEspProcessPacket.c)
 *     IppIpSecLsoProcessPacket @ 0x1C01908F0 (IppIpSecLsoProcessPacket.c)
 *     IpSecEspCompleteOutbound @ 0x1C025A120 (IpSecEspCompleteOutbound.c)
 *     IpSecEspInitOutbound @ 0x1C025A630 (IpSecEspInitOutbound.c)
 */

__int64 __fastcall IppAddEspHeader(__int64 a1, __int64 a2, struct _NET_BUFFER *a3, char a4, __int64 a5)
{
  ULONG v6; // ebp
  __int64 v7; // r15
  ULONG v8; // esi
  unsigned int v9; // r8d
  ULONG v10; // r14d
  __int64 v11; // r12
  int v12; // eax
  ULONG v13; // r13d
  PVOID DataBuffer; // rax
  ULONG v15; // ebx
  __int64 result; // rax
  PMDL CurrentMdl; // rcx
  char *MappedSystemVa; // rax
  char *v19; // rcx
  __int64 v20; // rcx
  int v21; // ebp
  PVOID v22; // rax
  unsigned int v24; // [rsp+34h] [rbp-84h] BYREF
  unsigned int v25; // [rsp+38h] [rbp-80h]
  ULONG BytesNeeded; // [rsp+3Ch] [rbp-7Ch]
  ULONG v27; // [rsp+40h] [rbp-78h]
  __int64 v28; // [rsp+48h] [rbp-70h] BYREF
  _BYTE v29[40]; // [rsp+50h] [rbp-68h] BYREF

  v28 = 0LL;
  v6 = 0;
  v7 = *(_QWORD *)(a1 + 8);
  v8 = *(_DWORD *)(a5 + 24) + 8;
  v9 = *(_DWORD *)(a5 + 12);
  v10 = *(unsigned __int8 *)(a5 + 32);
  v11 = *(_QWORD *)(v7 + 160);
  v12 = a3->DataLength - *(_DWORD *)(a5 + 8);
  BytesNeeded = *(_DWORD *)(a5 + 8);
  v13 = v12 - v8;
  v25 = v9;
  v27 = v12;
  if ( v11 )
  {
    DataBuffer = 0LL;
    v15 = 0;
  }
  else
  {
    v6 = v12 - v10 - 2;
    NetioAdvanceNetBuffer(a3, v6);
    DataBuffer = NdisGetDataBuffer(a3, v10, 0LL, 1u, 0);
    v15 = v6;
  }
  result = IpSecEspInitOutbound(v7, v29, DataBuffer, v6);
  if ( (int)result >= 0 )
  {
    if ( v11 )
    {
      NetioAdvanceNetBuffer(a3, v8);
      v21 = v8 + v15;
    }
    else
    {
      NetioAdvanceNetBuffer(a3, v10);
      CurrentMdl = a3->CurrentMdl;
      if ( (CurrentMdl->MdlFlags & 5) != 0 )
        MappedSystemVa = (char *)CurrentMdl->MappedSystemVa;
      else
        MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
      v19 = &MappedSystemVa[a3->CurrentMdlOffset];
      *v19 = v10;
      v19[1] = a4;
      NetioRetreatNetBuffer(a3, v13 - 2, 0);
      v21 = v15 + v10 - (v13 - 2);
    }
    v24 = v21;
    IppIpSecLsoProcessPacket(v20, v7, a3, v13 - v10 - 2);
    result = IppEspProcessPacket(IpSecEspProcessOutbound, v7, a3, v25, v13, &v24);
    if ( (int)result >= 0 )
    {
      if ( v11 )
        v22 = 0LL;
      else
        v22 = NdisGetDataBuffer(a3, BytesNeeded, 0LL, 1u, 0);
      result = IpSecEspCompleteOutbound(v7, v22, v24);
      if ( (int)result >= 0 )
      {
        NetioRetreatNetBuffer(a3, v27, 0);
        RtlCopyBufferToMdl(v29, a3->MdlChain, a3->DataOffset, v8, &v28);
        return 0LL;
      }
    }
  }
  return result;
}
