/*
 * XREFs of IppParseAndFillNetworkAndTransportHeaderInfo @ 0x1C017F9FC
 * Callers:
 *     IpFlcIndicateWakeEvent @ 0x1C017E010 (IpFlcIndicateWakeEvent.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C0017D10 (NetioRetreatNetBuffer.c)
 *     IppInspectSkipNetworkLayerHeaders @ 0x1C01896E0 (IppInspectSkipNetworkLayerHeaders.c)
 */

int __fastcall IppParseAndFillNetworkAndTransportHeaderInfo(
        int a1,
        __int64 a2,
        _DWORD *a3,
        __int64 a4,
        __int64 a5,
        _WORD *a6,
        _WORD *a7,
        _BYTE *a8,
        _BYTE *a9)
{
  struct _NET_BUFFER *v9; // rbx
  _WORD *v10; // rdi
  _WORD *v11; // rsi
  _DWORD *v12; // r15
  _BYTE *v13; // rbp
  _BYTE *v14; // r14
  __int64 v15; // rax
  int result; // eax
  int v17; // ecx
  ULONG v18; // edx
  _WORD *v19; // rax
  __int16 v20; // ax
  unsigned __int8 *DataBuffer; // rax
  unsigned __int8 v22; // [rsp+78h] [rbp+10h] BYREF
  ULONG v23; // [rsp+80h] [rbp+18h] BYREF

  v9 = *(struct _NET_BUFFER **)(a2 + 8);
  v10 = a6;
  v11 = a7;
  v12 = a3;
  v13 = a8;
  v14 = a9;
  v15 = a5;
  *a3 = 0;
  LOBYTE(a3) = 1;
  *v10 = 0;
  v22 = 0;
  v23 = 0;
  *v11 = 0;
  *v13 = 0;
  *v14 = 0;
  result = IppInspectSkipNetworkLayerHeaders(a1, (int)v9, (int)a3, 0, a4, v15, (__int64)&v22, (__int64)&v23);
  if ( result >= 0 )
  {
    v17 = v22;
    *v13 = 1;
    *v12 = v17;
    if ( (_BYTE)v17 == 6 )
    {
      v18 = 20;
    }
    else
    {
      if ( (_BYTE)v17 != 17 )
      {
        if ( (_BYTE)v17 != 1 && (_BYTE)v17 != 58 || v9->DataLength < 4 )
          return NetioRetreatNetBuffer(v9, v23, 0);
        DataBuffer = (unsigned __int8 *)NdisGetDataBuffer(v9, 4u, 0LL, 2u, 0);
        *v10 = *DataBuffer;
        v20 = DataBuffer[1];
        goto LABEL_12;
      }
      v18 = 8;
    }
    if ( v9->DataLength < v18 )
      return NetioRetreatNetBuffer(v9, v23, 0);
    v19 = NdisGetDataBuffer(v9, v18, 0LL, 2u, 0);
    *v10 = __ROR2__(*v19, 8);
    v20 = __ROR2__(v19[1], 8);
LABEL_12:
    *v11 = v20;
    *v14 = 1;
    return NetioRetreatNetBuffer(v9, v23, 0);
  }
  return result;
}
