/*
 * XREFs of GetAddressAndPortsFromInFixedValues @ 0x1C01AA330
 * Callers:
 *     IPSecInboundTunnelFilterCalloutClassifyCommon @ 0x1C025F8FC (IPSecInboundTunnelFilterCalloutClassifyCommon.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1C0260994 (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 * Callees:
 *     <none>
 */

_WORD *__fastcall GetAddressAndPortsFromInFixedValues(
        unsigned __int16 *a1,
        _DWORD *a2,
        _DWORD *a3,
        _DWORD *a4,
        _WORD *a5,
        _WORD *a6)
{
  _WORD *result; // rax
  __int64 v7; // rdx
  __int16 v8; // cx
  __int64 v9; // rdx
  __int128 v10; // xmm0
  __int64 v11; // rax

  result = (_WORD *)*a1;
  if ( (_WORD)result == 8 )
  {
    *a3 = 4;
    v11 = *((_QWORD *)a1 + 1);
    *a2 = 4;
    a3[1] = *(_DWORD *)(v11 + 8);
    *a4 = 4;
    a4[1] = *(_DWORD *)(*((_QWORD *)a1 + 1) + 40LL);
    v8 = 0;
    *a5 = 0;
    result = a6;
    goto LABEL_16;
  }
  if ( (_WORD)result == 10 )
  {
    *a2 = 41;
    *a3 = 6;
    *(_OWORD *)(a3 + 1) = *(_OWORD *)*(_QWORD *)(*((_QWORD *)a1 + 1) + 8LL);
    *a4 = 6;
    v10 = *(_OWORD *)*(_QWORD *)(*((_QWORD *)a1 + 1) + 24LL);
    v8 = 0;
    *a6 = 0;
    *(_OWORD *)(a4 + 1) = v10;
  }
  else
  {
    if ( (_WORD)result == 12 )
    {
      *a2 = *(unsigned __int8 *)(*((_QWORD *)a1 + 1) + 8LL);
      *a4 = 4;
      a4[1] = *(_DWORD *)(*((_QWORD *)a1 + 1) + 24LL);
      *a3 = 4;
      a3[1] = *(_DWORD *)(*((_QWORD *)a1 + 1) + 40LL);
    }
    else
    {
      if ( (_WORD)result != 14 )
      {
        if ( (_WORD)result == 16 )
        {
          *a2 = *(unsigned __int8 *)(*((_QWORD *)a1 + 1) + 8LL);
          *a4 = 4;
          a4[1] = *(_DWORD *)(*((_QWORD *)a1 + 1) + 56LL);
          *a3 = 4;
          a3[1] = *(_DWORD *)(*((_QWORD *)a1 + 1) + 24LL);
        }
        else
        {
          if ( (_WORD)result != 18 )
            return result;
          *a2 = *(unsigned __int8 *)(*((_QWORD *)a1 + 1) + 8LL);
          *a3 = 6;
          *(_OWORD *)(a3 + 1) = *(_OWORD *)*(_QWORD *)(*((_QWORD *)a1 + 1) + 24LL);
          *a4 = 6;
          *(_OWORD *)(a4 + 1) = *(_OWORD *)*(_QWORD *)(*((_QWORD *)a1 + 1) + 40LL);
        }
        v7 = *((_QWORD *)a1 + 1);
        *a6 = *(_WORD *)(v7 + 88);
        v8 = *(_WORD *)(v7 + 72);
        goto LABEL_9;
      }
      *a2 = *(unsigned __int8 *)(*((_QWORD *)a1 + 1) + 8LL);
      *a3 = 6;
      *(_OWORD *)(a3 + 1) = *(_OWORD *)*(_QWORD *)(*((_QWORD *)a1 + 1) + 40LL);
      *a4 = 6;
      *(_OWORD *)(a4 + 1) = *(_OWORD *)*(_QWORD *)(*((_QWORD *)a1 + 1) + 24LL);
    }
    v9 = *((_QWORD *)a1 + 1);
    *a6 = *(_WORD *)(v9 + 72);
    v8 = *(_WORD *)(v9 + 88);
  }
LABEL_9:
  result = a5;
LABEL_16:
  *result = v8;
  return result;
}
