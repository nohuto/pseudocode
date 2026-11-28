/*
 * XREFs of TcpLocateTcbSend @ 0x1C002A520
 * Callers:
 *     TcpSackRetransmitTcbSend @ 0x1C0028108 (TcpSackRetransmitTcbSend.c)
 *     TcpFastRetransmitTcbSend @ 0x1C0028C28 (TcpFastRetransmitTcbSend.c)
 *     TcpRtoTimeout @ 0x1C0029D4C (TcpRtoTimeout.c)
 *     TcpBeginTcbSend @ 0x1C0035380 (TcpBeginTcbSend.c)
 *     TcpSegmentTcbSend @ 0x1C00369E0 (TcpSegmentTcbSend.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1C00BC280 (TcpContinueSpuriousRtoDetection.c)
 *     TcpUpdateTcbSend @ 0x1C00BC684 (TcpUpdateTcbSend.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall TcpLocateTcbSend(__int64 a1, int *a2, __int64 a3)
{
  unsigned int v5; // r9d
  unsigned __int64 v6; // rsi
  __int64 *v7; // rbx
  _QWORD *v8; // rdi
  unsigned __int64 result; // rax
  unsigned __int64 v10; // rdx
  __int64 *v11; // rcx
  int v12; // edx
  int v13; // ecx
  unsigned __int64 v14; // rdx
  unsigned __int64 v15; // rcx

  if ( a2 && (v13 = *a2, *a2 - *(_DWORD *)a3 <= 0) )
  {
    v7 = (__int64 *)*((_QWORD *)a2 + 1);
    v8 = (_QWORD *)(a3 + 8);
    v5 = *(_DWORD *)a3 - v13;
    v6 = 0LL;
    v14 = (unsigned int)(v13 - *(_DWORD *)(a1 + 128));
    v15 = *(_QWORD *)(a1 + 456);
    *(_QWORD *)(a3 + 8) = v7;
    if ( v15 >= v14 )
      v6 = v15 - v14;
    if ( v7 )
    {
      *(_QWORD *)(a3 + 16) = *((_QWORD *)a2 + 2);
      *(_QWORD *)(a3 + 24) = *((_QWORD *)a2 + 3);
      *(_DWORD *)(a3 + 32) = a2[8];
    }
  }
  else
  {
    v5 = *(_DWORD *)a3 - *(_DWORD *)(a1 + 128);
    v6 = *(_QWORD *)(a1 + 456);
    if ( *(__int16 *)(a1 + 124) >= 0 && v5 )
      --v5;
    v7 = *(__int64 **)(a1 + 464);
    v8 = (_QWORD *)(a3 + 8);
    *(_QWORD *)(a3 + 8) = v7;
    if ( v7 )
    {
      *(_QWORD *)(a3 + 16) = *(_QWORD *)(*(_QWORD *)(a1 + 464) + 24LL);
      *(_QWORD *)(a3 + 24) = *(_QWORD *)(*(_QWORD *)(a1 + 464) + 8LL);
      *(_DWORD *)(a3 + 32) = *(_DWORD *)(*(_QWORD *)(a1 + 464) + 16LL);
    }
  }
  result = v5;
  if ( v5 >= v6 )
  {
    *v8 = 0LL;
  }
  else
  {
    v10 = *(_QWORD *)(a3 + 16);
    while ( result >= v10 )
    {
      v5 -= *(_DWORD *)(a3 + 16);
      v7 = (__int64 *)*v7;
      *v8 = v7;
      v10 = v7[3];
      *(_QWORD *)(a3 + 16) = v10;
      *(_QWORD *)(a3 + 24) = v7[1];
      *(_DWORD *)(a3 + 32) = *((_DWORD *)v7 + 4);
      result = v5;
    }
    if ( v5 )
    {
      v11 = *(__int64 **)(a3 + 24);
      *(_QWORD *)(a3 + 16) = v10 - v5;
      v12 = *(_DWORD *)(a3 + 32);
      LODWORD(result) = *((_DWORD *)v11 + 10) - v12;
      if ( v5 >= (unsigned int)result )
      {
        do
        {
          v11 = (__int64 *)*v11;
          v5 -= result;
          result = *((unsigned int *)v11 + 10);
        }
        while ( v5 >= (unsigned int)result );
        *(_QWORD *)(a3 + 24) = v11;
        *(_DWORD *)(a3 + 32) = v5;
      }
      else
      {
        result = v12 + v5;
        *(_DWORD *)(a3 + 32) = result;
      }
    }
  }
  return result;
}
