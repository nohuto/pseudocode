/*
 * XREFs of IppFillIpHeaderForFastSend
 * Callers:
 *     IpNlpFastContinueSendDatagrams
 *     IpNlpFastContinueSendLoopbackDatagrams
 * Callees:
 *     <none>
 */

_OWORD *__fastcall IppFillIpHeaderForFastSend(
        __int64 a1,
        __int64 a2,
        _BYTE *a3,
        volatile signed __int32 *a4,
        char a5,
        __int16 a6,
        __int16 a7,
        char a8,
        char a9,
        unsigned int a10,
        char a11,
        char a12,
        unsigned int a13,
        int a14,
        PNET_BUFFER_LIST a15,
        __int64 a16)
{
  __int16 v16; // cx
  _OWORD *result; // rax
  char v18; // cl
  int v19; // edx
  __int16 v20; // ax
  char v22; // al
  unsigned int v23; // eax

  if ( (int *)a1 == &Ipv4Global )
  {
    if ( a14 >= 2 )
    {
      v16 = 0;
    }
    else
    {
      v16 = __ROR2__(a6 + a7, 8);
    }
    result = (_OWORD *)a16;
    *(_BYTE *)(a16 + 1) &= 3u;
    *(_WORD *)(a16 + 2) = v16;
    *(_BYTE *)(a16 + 8) = a8;
    *(_BYTE *)a16 = 69;
    *(_WORD *)(a16 + 6) = ((a5 & 2) != 0) << 6;
    if ( a3 && ((a3[45] & 8) != 0 || (a3[46] & 0x30) != 0) )
    {
      *(_WORD *)(a16 + 6) = ((a3[44] & 4) != 0) << 6;
    }
    if ( (a4[10] & 0x10) != 0 )
    {
      *(_WORD *)(a16 + 6) = 0;
    }
    *(_WORD *)(a16 + 10) = 0;
    v18 = (*(_BYTE *)(a2 + 411) >> 5) & 3;
    if ( v18 )
    {
      if ( v18 == 3 || a11 )
      {
        v18 = a11;
      }
      else if ( a12 )
      {
        v18 = 0;
      }
    }
    else
    {
      v18 = 0;
    }
    *(_BYTE *)(a16 + 1) = v18 & 3;
    *(_BYTE *)(a16 + 9) = a9;
    *(_DWORD *)(a16 + 12) = ***(_DWORD ***)(*(_QWORD *)a4 + 16LL);
    *(_DWORD *)(a16 + 16) = **((_DWORD **)a4 + 2);
    do
    {
      v19 = (unsigned __int16)_InterlockedExchangeAdd(a4 + 25, a13);
    }
    while ( a14 < 3 && v19 + a13 - 1 > 0xFFFF );
    *(_WORD *)(a16 + 4) = __ROR2__(v19, 8);
  }
  else
  {
    if ( a14 >= 2 )
    {
      v20 = 0;
    }
    else
    {
      v20 = __ROR2__(a6, 8);
    }
    *(_WORD *)(a16 + 4) = v20;
    if ( *(_BYTE *)(a1 + 19723) )
    {
      if ( TcpipGlobalDisableRandomFlowLabel )
      {
        a10 = (unsigned int)a15->NetBufferListInfo[8];
      }
    }
    else
    {
      a10 = 0;
    }
    v22 = (*(_BYTE *)(a2 + 411) >> 5) & 3;
    if ( v22 )
    {
      if ( v22 == 3 || a11 )
      {
        v22 = a11;
      }
      else if ( a12 )
      {
        v22 = 0;
      }
    }
    else
    {
      v22 = 0;
    }
    v23 = a10 & 0xFFFFF | ((v22 & 3 | 0x600) << 20);
    if ( a10 && (v23 & 0xFFFFF) == 0 )
    {
      v23 = (a10 >> 12) | v23 & 0xFFF00000;
    }
    *(_DWORD *)a16 = _byteswap_ulong(v23);
    *(_BYTE *)(a16 + 6) = a9;
    *(_BYTE *)(a16 + 7) = a8;
    *(_OWORD *)(a16 + 8) = *(_OWORD *)**(_QWORD **)(*(_QWORD *)a4 + 16LL);
    result = (_OWORD *)*((_QWORD *)a4 + 2);
    *(_OWORD *)(a16 + 24) = *result;
  }
  return result;
}
