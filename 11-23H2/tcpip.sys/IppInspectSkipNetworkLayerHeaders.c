/*
 * XREFs of IppInspectSkipNetworkLayerHeaders
 * Callers:
 *     IdpSkipIntermediateIPHdrs
 *     IppParseAndFillNetworkAndTransportHeaderInfo
 *     IppParseTransProtocolAndPorts
 *     IPsecParseFwdPktForTransportLayerData
 *     IPsecParseFwdPktIcmpError
 *     ProcessIcmpErrorClassify
 * Callees:
 *     _guard_dispatch_icall_nop
 *     NetioRetreatNetBuffer
 */

__int64 __fastcall IppInspectSkipNetworkLayerHeaders(
        int a1,
        _NET_BUFFER *a2,
        __int64 a3,
        char a4,
        __int64 a5,
        __int64 a6,
        _BYTE *a7,
        _DWORD *a8)
{
  __int64 (__usercall *v8)@<rax>(PNET_BUFFER@<rcx>, __int64, __int64, __int64, __int64, __int64, __int64, int); // r10
  char v9; // bl
  _NET_BUFFER *v10; // rdi
  int v11; // ebx
  ULONG v13[6]; // [rsp+60h] [rbp-18h] BYREF
  char v14; // [rsp+80h] [rbp+8h] BYREF

  v13[0] = 0;
  v8 = off_1C0214AD8;
  v9 = a3;
  if ( a1 )
  {
    v8 = off_1C020F108;
  }
  v10 = a2;
  LOBYTE(a3) = a4;
  v14 = 0;
  LOBYTE(a2) = v9;
  v11 = ((__int64 (__fastcall *)(_NET_BUFFER *, _NET_BUFFER *, __int64, _QWORD, __int64, __int64, _QWORD, char *, ULONG *, _QWORD, _DWORD))v8)(
          v10,
          a2,
          a3,
          0LL,
          a5,
          a6,
          0LL,
          &v14,
          v13,
          0LL,
          0);
  if ( v11 < 0 )
  {
    NetioRetreatNetBuffer(v10, v13[0], 0);
  }
  else
  {
    if ( a7 )
    {
      *a7 = v14;
    }
    if ( a8 )
    {
      *a8 = v13[0];
    }
  }
  return (unsigned int)v11;
}
