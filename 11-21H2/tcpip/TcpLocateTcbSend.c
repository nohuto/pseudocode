/*
 * XREFs of TcpLocateTcbSend @ 0x1C0065B30
 * Callers:
 *     TcpBeginTcbSend @ 0x1C0029690 (TcpBeginTcbSend.c)
 *     TcpSegmentTcbSend @ 0x1C002AC50 (TcpSegmentTcbSend.c)
 *     TcpRtoTimeout @ 0x1C00652CC (TcpRtoTimeout.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1C00AFCE0 (TcpContinueSpuriousRtoDetection.c)
 *     TcpFastRetransmitTcbSend @ 0x1C00B03DC (TcpFastRetransmitTcbSend.c)
 *     TcpSackRetransmitTcbSend @ 0x1C00B05FC (TcpSackRetransmitTcbSend.c)
 *     TcpUpdateTcbSend @ 0x1C00B1954 (TcpUpdateTcbSend.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall TcpLocateTcbSend(__int64 a1, int *a2, __int64 a3)
{
  int v5; // ecx
  __int64 *v6; // rbx
  unsigned int v7; // r9d
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rcx
  unsigned __int64 result; // rax
  unsigned __int64 v12; // rdx
  __int64 *v13; // rcx
  int v14; // edx

  if ( a2 && (v5 = *a2, *a2 - *(_DWORD *)a3 <= 0) )
  {
    v6 = (__int64 *)*((_QWORD *)a2 + 1);
    v7 = *(_DWORD *)a3 - v5;
    v8 = 0LL;
    v9 = (unsigned int)(v5 - *(_DWORD *)(a1 + 124));
    v10 = *(_QWORD *)(a1 + 344);
    *(_QWORD *)(a3 + 8) = v6;
    if ( v10 >= v9 )
      v8 = v10 - v9;
    if ( v6 )
    {
      *(_QWORD *)(a3 + 16) = *((_QWORD *)a2 + 2);
      *(_QWORD *)(a3 + 24) = *((_QWORD *)a2 + 3);
      *(_DWORD *)(a3 + 32) = a2[8];
    }
  }
  else
  {
    v7 = *(_DWORD *)a3 - *(_DWORD *)(a1 + 124);
    v8 = *(_QWORD *)(a1 + 344);
    if ( *(__int16 *)(a1 + 122) >= 0 && v7 )
      --v7;
    v6 = *(__int64 **)(a1 + 352);
    *(_QWORD *)(a3 + 8) = v6;
    if ( v6 )
    {
      *(_QWORD *)(a3 + 16) = *(_QWORD *)(*(_QWORD *)(a1 + 352) + 24LL);
      *(_QWORD *)(a3 + 24) = *(_QWORD *)(*(_QWORD *)(a1 + 352) + 8LL);
      *(_DWORD *)(a3 + 32) = *(_DWORD *)(*(_QWORD *)(a1 + 352) + 16LL);
    }
  }
  result = v7;
  if ( v7 < v8 )
  {
    v12 = *(_QWORD *)(a3 + 16);
    while ( result >= v12 )
    {
      v7 -= *(_DWORD *)(a3 + 16);
      v6 = (__int64 *)*v6;
      *(_QWORD *)(a3 + 8) = v6;
      v12 = v6[3];
      *(_QWORD *)(a3 + 16) = v12;
      *(_QWORD *)(a3 + 24) = v6[1];
      *(_DWORD *)(a3 + 32) = *((_DWORD *)v6 + 4);
      result = v7;
    }
    if ( v7 )
    {
      v13 = *(__int64 **)(a3 + 24);
      *(_QWORD *)(a3 + 16) = v12 - v7;
      v14 = *(_DWORD *)(a3 + 32);
      LODWORD(result) = *((_DWORD *)v13 + 10) - v14;
      if ( v7 >= (unsigned int)result )
      {
        do
        {
          v13 = (__int64 *)*v13;
          v7 -= result;
          result = *((unsigned int *)v13 + 10);
        }
        while ( v7 >= (unsigned int)result );
        *(_QWORD *)(a3 + 24) = v13;
        *(_DWORD *)(a3 + 32) = v7;
      }
      else
      {
        result = v14 + v7;
        *(_DWORD *)(a3 + 32) = result;
      }
    }
  }
  else
  {
    *(_QWORD *)(a3 + 8) = 0LL;
  }
  return result;
}
