/*
 * XREFs of ProcessIcmpErrorClassify @ 0x1C014887C
 * Callers:
 *     WfpProcessInTransportStackIndication @ 0x1C0009C80 (WfpProcessInTransportStackIndication.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C0041520 (NetioRetreatNetBuffer.c)
 *     NetioAdvanceNetBuffer @ 0x1C0045004 (NetioAdvanceNetBuffer.c)
 *     WfpGetTLInfoForReceiveOnRawEndpoint @ 0x1C00A76C0 (WfpGetTLInfoForReceiveOnRawEndpoint.c)
 *     WfpInspectReceiveControlShimV4 @ 0x1C00B3FE8 (WfpInspectReceiveControlShimV4.c)
 *     IppInspectSkipNetworkLayerHeaders @ 0x1C00B40E0 (IppInspectSkipNetworkLayerHeaders.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     IsICMPError @ 0x1C01482B8 (IsICMPError.c)
 *     WfpInspectReceiveControlShimV6 @ 0x1C014CBA4 (WfpInspectReceiveControlShimV6.c)
 */

int *__fastcall ProcessIcmpErrorClassify(
        __int16 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        unsigned int a6,
        int *a7)
{
  int v7; // ebx
  struct _NET_BUFFER *v8; // r15
  __int64 v12; // r8
  int v13; // esi
  int v14; // esi
  int v15; // eax
  int *result; // rax
  char v17[4]; // [rsp+80h] [rbp-41h] BYREF
  unsigned __int16 v18; // [rsp+84h] [rbp-3Dh] BYREF
  __int16 v19[2]; // [rsp+88h] [rbp-39h] BYREF
  ULONG v20; // [rsp+8Ch] [rbp-35h] BYREF
  __int64 v21; // [rsp+90h] [rbp-31h] BYREF
  unsigned int v22; // [rsp+98h] [rbp-29h] BYREF
  __int64 v23; // [rsp+A0h] [rbp-21h]
  int *v24; // [rsp+A8h] [rbp-19h]
  __int128 v25; // [rsp+B0h] [rbp-11h] BYREF

  v7 = 0;
  v8 = *(struct _NET_BUFFER **)(a4 + 8);
  v24 = a7;
  v23 = a2;
  v21 = 0LL;
  v17[0] = 0;
  v20 = 0;
  v19[0] = 0;
  v18 = 0;
  v25 = 0LL;
  v22 = 0;
  IsICMPError(a1, 0LL, a4, 1LL, (__int64)&v21);
  LOBYTE(v12) = 1;
  v13 = IppInspectSkipNetworkLayerHeaders(a1 != 2 ? 0x29 : 0, v8, v12, 0, 0LL, (__int64)&v25, v17, &v20);
  if ( v20 )
    NetioRetreatNetBuffer(v8, v20, 0);
  if ( v13 >= 0 )
  {
    v14 = (unsigned __int8)v17[0];
    if ( v17[0] == 6 || v17[0] == 17 )
    {
      NetioAdvanceNetBuffer(v8, v20);
      WfpGetTLInfoForReceiveOnRawEndpoint(a4, v14, &v22, v19, &v18);
      NetioRetreatNetBuffer(v8, v20, 0);
      LOWORD(v7) = v19[0];
    }
    if ( a1 == 2 )
    {
      v15 = WfpInspectReceiveControlShimV4(
              v14,
              v7,
              v18,
              *(_QWORD *)(a3 + 32),
              (unsigned int *)&v25,
              *(unsigned int **)(a3 + 24),
              *(_QWORD *)(a3 + 56),
              *(_DWORD *)(a3 + 64),
              BYTE4(v21),
              BYTE5(v21),
              a4,
              a5,
              a6,
              *(_BYTE *)(a3 + 16) & 1,
              1,
              v23);
    }
    else
    {
      if ( a1 != 23 )
      {
        v7 = 1;
        goto LABEL_13;
      }
      v15 = WfpInspectReceiveControlShimV6(
              v14,
              (unsigned __int16)v7,
              v18,
              *(_QWORD *)(a3 + 32),
              (__int64)&v25,
              *(_QWORD *)(a3 + 24),
              *(_QWORD *)(a3 + 56),
              *(_DWORD *)(a3 + 64),
              SBYTE4(v21),
              SBYTE5(v21),
              a4,
              a5,
              a6,
              *(_BYTE *)(a3 + 16) & 1,
              1,
              v23);
    }
    v7 = v15;
  }
LABEL_13:
  result = v24;
  *v24 = v7;
  return result;
}
