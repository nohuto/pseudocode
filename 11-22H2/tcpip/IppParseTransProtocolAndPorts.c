/*
 * XREFs of IppParseTransProtocolAndPorts @ 0x1C0160A04
 * Callers:
 *     IppInspectForwardedvSwitchPacket @ 0x1C016079C (IppInspectForwardedvSwitchPacket.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C0017D10 (NetioRetreatNetBuffer.c)
 *     IppInspectSkipNetworkLayerHeaders @ 0x1C0188980 (IppInspectSkipNetworkLayerHeaders.c)
 */

NDIS_STATUS __fastcall IppParseTransProtocolAndPorts(
        int a1,
        __int64 a2,
        int a3,
        _DWORD *a4,
        _WORD *a5,
        _WORD *a6,
        _DWORD *a7)
{
  struct _NET_BUFFER *v7; // rbx
  _WORD *v8; // rdi
  _WORD *v9; // rsi
  NDIS_STATUS result; // eax
  char v12; // cl
  ULONG v13; // edx
  __int16 *v14; // rax
  __int16 v15; // cx
  __int16 v16; // ax
  unsigned __int8 *DataBuffer; // rax
  ULONG v18; // [rsp+68h] [rbp+10h] BYREF
  int v19; // [rsp+70h] [rbp+18h] BYREF

  v19 = a3;
  v7 = *(struct _NET_BUFFER **)(a2 + 8);
  v8 = a5;
  v9 = a6;
  LOBYTE(a3) = 1;
  *a4 = 0;
  LOBYTE(v19) = 0;
  v18 = 0;
  *v8 = 0;
  *v9 = 0;
  if ( (int)IppInspectSkipNetworkLayerHeaders(a1, (int)v7, a3, 0, 0LL, 0LL, (__int64)&v19, (__int64)&v18) < 0 )
  {
    result = (int)a7;
    *a7 = 1;
    return result;
  }
  v12 = v19;
  *a4 = (unsigned __int8)v19;
  switch ( v12 )
  {
    case 17:
      v13 = 8;
      break;
    case 6:
      v13 = 20;
      break;
    case 1:
    case 58:
      if ( v7->DataLength >= 4 )
      {
        DataBuffer = (unsigned __int8 *)NdisGetDataBuffer(v7, 4u, 0LL, 2u, 0);
        v15 = *DataBuffer;
        v16 = DataBuffer[1];
        goto LABEL_13;
      }
LABEL_14:
      *a7 = 1;
      return NetioRetreatNetBuffer(v7, v18, 0);
    default:
      return NetioRetreatNetBuffer(v7, v18, 0);
  }
  if ( v7->DataLength < v13 )
    goto LABEL_14;
  v14 = (__int16 *)NdisGetDataBuffer(v7, v13, 0LL, 2u, 0);
  v15 = *v14;
  v16 = v14[1];
LABEL_13:
  *v8 = v15;
  *v9 = v16;
  return NetioRetreatNetBuffer(v7, v18, 0);
}
