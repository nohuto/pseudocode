/*
 * XREFs of TcpTcbReassemblyInsertSegment
 * Callers:
 *     TcpCanonicalizeUrgentTcbDatagram
 *     TcpTcbCarefulDatagram
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pqqzq_EtwWriteTransfer
 *     NetioAdvanceNetBuffer
 *     TcpTcbReassemblyAllocateState
 *     TcpTcbReassemblyEmptyList
 *     TcpTcbReassemblyInsertNetBufferList
 *     TcpTcbReassemblyInsertSackBlock
 *     TcpTcbReassemblyRemoveSackBlock
 *     TcpTcbReassemblySetDsack
 */

__int64 __fastcall TcpTcbReassemblyInsertSegment(__int64 a1, __int64 a2, unsigned int a3, char a4)
{
  SIZE_T *v4; // r13
  SIZE_T *v9; // rdx
  SIZE_T i; // r14
  unsigned int v11; // ebp
  unsigned int v12; // r8d
  int v13; // r9d
  unsigned int v14; // r12d
  int v15; // ecx
  int v16; // ecx
  char v17; // bl
  __int64 result; // rax
  int v19; // edx
  unsigned int v20; // ecx
  int v21; // r8d
  unsigned int v22; // r12d
  int v23; // ebx
  __int64 v24; // rdx
  __int64 v25; // rax
  int v26; // [rsp+20h] [rbp-78h]
  unsigned __int128 v28; // [rsp+48h] [rbp-50h] BYREF

  v4 = 0LL;
  if ( *(_QWORD *)(a1 + 944) || (result = TcpTcbReassemblyAllocateState(a1), !(_DWORD)result) )
  {
    v9 = *(SIZE_T **)(a1 + 944);
    i = v9[1];
    if ( a2 )
    {
      v11 = *(_DWORD *)(*(_QWORD *)(a2 + 8) + 24LL);
    }
    else
    {
      v11 = 0;
    }
    if ( !i )
    {
      return TcpTcbReassemblyInsertNetBufferList(a1, a2, a3, v11, 0LL, 0LL, a4);
    }
    v12 = a3 + v11;
    v13 = *(_DWORD *)(i + 20);
    v14 = v13 + *(_DWORD *)(i + 24);
    if ( a2 )
    {
      v15 = *(_DWORD *)(*(_QWORD *)(a2 + 8) + 24LL);
    }
    else
    {
      v15 = 0;
    }
    v16 = a3 + v15 - v14;
    if ( (*(_BYTE *)(i + 16) & 1) != 0 && v16 > 0 || (v17 = a4 & 1) != 0 && v16 < 0 )
    {
      TcpTcbReassemblyEmptyList(a1);
      if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(a1 + 814) < 0) && (unk_1C0222703 & 4) != 0 )
      {
        v26 = *(_DWORD *)(a1 + 128);
        v28 = (unsigned __int64)a1;
        McTemplateK0pqqzq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_FLUSH_REASSEMBLY,
          (const GUID *)&v28,
          a1,
          v26);
      }
      return 3221225473LL;
    }
    if ( (int)(a3 - v13) < 0 )
    {
      for ( i = *v9; ; i = *(_QWORD *)i )
      {
        while ( 1 )
        {
          if ( !i )
          {
            return TcpTcbReassemblyInsertNetBufferList(a1, a2, a3, v11, (SIZE_T)v4, (_DWORD *)i, a4);
          }
          v19 = *(_DWORD *)(i + 20);
          v20 = a3 + v11;
          v21 = *(_DWORD *)(i + 24);
          v22 = v19 + v21;
          if ( (int)(a3 - v19) >= 0 )
          {
            break;
          }
          v23 = v20 - v19;
          if ( (int)(v20 - v19) <= 0 )
          {
            return TcpTcbReassemblyInsertNetBufferList(a1, a2, a3, v11, (SIZE_T)v4, (_DWORD *)i, a4);
          }
          if ( (int)(v20 - v22) <= 0 )
          {
            TcpTcbReassemblySetDsack(a1, v19, v23);
            v25 = *(_QWORD *)(a2 + 8);
            *(_DWORD *)(v25 + 24) -= v23;
            *(_DWORD *)(v25 + 88) += v23;
            v11 -= v23;
            return TcpTcbReassemblyInsertNetBufferList(a1, a2, a3, v11, (SIZE_T)v4, (_DWORD *)i, a4);
          }
          TcpTcbReassemblySetDsack(a1, v19, v21);
          result = TcpTcbReassemblyInsertNetBufferList(a1, a2, a3, *(_DWORD *)(i + 20) - a3, (SIZE_T)v4, (_DWORD *)i, 0);
          if ( (_DWORD)result )
          {
            return result;
          }
          NetioAdvanceNetBuffer(*(_NET_BUFFER **)(a2 + 8), v22 - a3);
          v11 -= v22 - a3;
          a3 = v22;
          if ( v4 )
          {
            i = *v4;
          }
          else
          {
            i = **(_QWORD **)(a1 + 944);
          }
        }
        if ( (int)(v20 - v22) <= 0 )
        {
          break;
        }
        if ( (int)(a3 - v22) < 0 )
        {
          TcpTcbReassemblySetDsack(a1, a3, v22 - a3);
          NetioAdvanceNetBuffer(*(_NET_BUFFER **)(a2 + 8), v22 - a3);
          v11 -= v22 - a3;
          a3 = v22;
        }
        v4 = (SIZE_T *)i;
      }
      TcpTcbReassemblySetDsack(a1, a3, v11);
    }
    else
    {
      if ( (int)(v12 - v14) > 0 )
      {
        if ( (int)(a3 - v14) < 0 )
        {
          if ( !a2 )
          {
            return 3221225473LL;
          }
          TcpTcbReassemblySetDsack(a1, a3, v14 - a3);
          NetioAdvanceNetBuffer(*(_NET_BUFFER **)(a2 + 8), v14 - a3);
          v11 -= v14 - a3;
          a3 = v14;
        }
        return TcpTcbReassemblyInsertNetBufferList(a1, a2, a3, v11, i, 0LL, a4);
      }
      if ( v11 )
      {
        TcpTcbReassemblySetDsack(a1, a3, v11);
        v12 = a3 + v11;
      }
      if ( v12 == v14 )
      {
        if ( v17 )
        {
          *(_BYTE *)(i + 16) |= 1u;
        }
      }
    }
    TcpTcbReassemblyRemoveSackBlock(a1, i);
    TcpTcbReassemblyInsertSackBlock(a1, v24);
    return 0LL;
  }
  return result;
}
