/*
 * XREFs of IppAddEspHeader
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     IppEspProcessPacket
 *     IppIpSecLsoProcessPacket
 *     IpSecEspCompleteOutbound
 *     IpSecEspInitOutbound
 *     NetioAdvanceNetBuffer
 *     NetioRetreatNetBuffer
 */

__int64 __fastcall IppAddEspHeader(__int64 a1, __int64 a2, __int64 a3, char a4, __int64 a5)
{
  __int64 v6; // r15
  ULONG v7; // r9d
  ULONG v8; // r14d
  ULONG v9; // r8d
  ULONG v10; // ebp
  __int64 v11; // r12
  int v12; // eax
  ULONG v13; // r13d
  ULONG v14; // ebx
  PVOID DataBuffer; // rax
  ULONG v16; // esi
  __int64 result; // rax
  __int64 v18; // rcx
  ULONG v19; // esi
  char *v20; // rax
  char *v21; // rcx
  __int64 v22; // rcx
  ULONG v23; // esi
  PVOID v24; // rax
  ULONG v26; // [rsp+34h] [rbp-84h] BYREF
  ULONG v27; // [rsp+38h] [rbp-80h]
  ULONG BytesNeeded; // [rsp+3Ch] [rbp-7Ch]
  ULONG v29; // [rsp+40h] [rbp-78h]
  __int64 v30; // [rsp+48h] [rbp-70h] BYREF
  _BYTE v31[40]; // [rsp+50h] [rbp-68h] BYREF

  v30 = 0LL;
  v6 = *(_QWORD *)(a1 + 8);
  v7 = 0;
  v8 = *(_DWORD *)(a5 + 24) + 8;
  v9 = *(_DWORD *)(a5 + 12);
  v10 = *(unsigned __int8 *)(a5 + 32);
  v11 = *(_QWORD *)(v6 + 160);
  v12 = *(_DWORD *)(a3 + 24) - *(_DWORD *)(a5 + 8);
  BytesNeeded = *(_DWORD *)(a5 + 8);
  v13 = v12 - v8;
  v27 = v9;
  v29 = v12;
  if ( v11 )
  {
    DataBuffer = 0LL;
    v16 = 0;
    v14 = 0;
  }
  else
  {
    v14 = v12 - v10 - 2;
    v26 = v14;
    NetioAdvanceNetBuffer((_NET_BUFFER *)a3, v14);
    DataBuffer = NdisGetDataBuffer((PNET_BUFFER)a3, v10, 0LL, 1u, 0);
    v7 = v14;
    v16 = v14;
  }
  result = IpSecEspInitOutbound(v6, (__int64)v31, (__int64)DataBuffer, v7);
  if ( (int)result >= 0 )
  {
    if ( v11 )
    {
      NetioAdvanceNetBuffer((_NET_BUFFER *)a3, v8);
      v23 = v8 + v14;
    }
    else
    {
      NetioAdvanceNetBuffer((_NET_BUFFER *)a3, v10);
      v18 = *(_QWORD *)(a3 + 8);
      v19 = v10 + v16;
      if ( (*(_BYTE *)(v18 + 10) & 5) != 0 )
      {
        v20 = *(char **)(v18 + 24);
      }
      else
      {
        v20 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v18, 0, MmCached, 0LL, 0, 0x40000000u);
      }
      v21 = &v20[*(unsigned int *)(a3 + 16)];
      *v21 = v10;
      v21[1] = a4;
      NetioRetreatNetBuffer((_NET_BUFFER *)a3, v13 - 2, 0);
      v23 = v19 - (v13 - 2);
    }
    v26 = v23;
    IppIpSecLsoProcessPacket(v22, v6, (_NET_BUFFER *)a3, v13 - v10 - 2);
    result = IppEspProcessPacket(
               (__int64 (__fastcall *)(__int64, char *, char *, _QWORD, _DWORD))IpSecEspProcessOutbound,
               v6,
               (_NET_BUFFER *)a3,
               v27,
               v13,
               &v26);
    if ( (int)result >= 0 )
    {
      if ( v11 )
      {
        v24 = 0LL;
      }
      else
      {
        v24 = NdisGetDataBuffer((PNET_BUFFER)a3, BytesNeeded, 0LL, 1u, 0);
      }
      result = IpSecEspCompleteOutbound(v6, v24, v26);
      if ( (int)result >= 0 )
      {
        NetioRetreatNetBuffer((_NET_BUFFER *)a3, v29, 0);
        RtlCopyBufferToMdl((__int64)v31, *(_QWORD *)(a3 + 32), *(unsigned int *)(a3 + 40), v8, (__int64)&v30);
        return 0LL;
      }
    }
  }
  return result;
}
