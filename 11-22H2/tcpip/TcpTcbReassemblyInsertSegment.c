/*
 * XREFs of TcpTcbReassemblyInsertSegment @ 0x1C002C790
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C000EE60 (TcpTcbCarefulDatagram.c)
 *     TcpCanonicalizeUrgentTcbDatagram @ 0x1C015175C (TcpCanonicalizeUrgentTcbDatagram.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C0017A00 (NetioAdvanceNetBuffer.c)
 *     TcpTcbReassemblyAllocateState @ 0x1C00299F8 (TcpTcbReassemblyAllocateState.c)
 *     TcpTcbReassemblyInsertNetBufferList @ 0x1C002C93C (TcpTcbReassemblyInsertNetBufferList.c)
 *     TcpTcbReassemblySetDsack @ 0x1C00BDCE8 (TcpTcbReassemblySetDsack.c)
 *     TcpTcbReassemblyRemoveSackBlock @ 0x1C00BE404 (TcpTcbReassemblyRemoveSackBlock.c)
 *     TcpTcbReassemblyInsertSackBlock @ 0x1C00BFD0C (TcpTcbReassemblyInsertSackBlock.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     McTemplateK0pqqzq_EtwWriteTransfer @ 0x1C0145B34 (McTemplateK0pqqzq_EtwWriteTransfer.c)
 *     TcpTcbReassemblyEmptyList @ 0x1C0152C04 (TcpTcbReassemblyEmptyList.c)
 */

__int64 __fastcall TcpTcbReassemblyInsertSegment(__int64 a1, __int64 a2, unsigned int a3, char a4)
{
  __int64 *v4; // r13
  __int64 *v9; // rdx
  __int64 Entry; // r14
  unsigned int v11; // ebp
  unsigned int v12; // r8d
  int v13; // r9d
  unsigned int v14; // r12d
  int v15; // ecx
  int v16; // ecx
  char v17; // bl
  __int64 result; // rax
  __int64 v19; // rdx
  unsigned int v20; // ecx
  __int64 v21; // r8
  unsigned int v22; // r12d
  unsigned int v23; // ebx
  __int64 v24; // rax
  int v25; // [rsp+20h] [rbp-78h]
  _QWORD v27[2]; // [rsp+48h] [rbp-50h] BYREF

  v4 = 0LL;
  if ( *(_QWORD *)(a1 + 944) || (result = TcpTcbReassemblyAllocateState(a1), !(_DWORD)result) )
  {
    v9 = *(__int64 **)(a1 + 944);
    Entry = v9[1];
    if ( a2 )
      v11 = *(_DWORD *)(*(_QWORD *)(a2 + 8) + 24LL);
    else
      v11 = 0;
    if ( !Entry )
      return TcpTcbReassemblyInsertNetBufferList(a1, a2, a3, v11, 0LL, 0LL, a4);
    v12 = a3 + v11;
    v13 = *(_DWORD *)(Entry + 20);
    v14 = v13 + *(_DWORD *)(Entry + 24);
    if ( a2 )
      v15 = *(_DWORD *)(*(_QWORD *)(a2 + 8) + 24LL);
    else
      v15 = 0;
    v16 = a3 + v15 - v14;
    if ( (*(_BYTE *)(Entry + 16) & 1) != 0 && v16 > 0 || (v17 = a4 & 1) != 0 && v16 < 0 )
    {
      TcpTcbReassemblyEmptyList(a1);
      if ( dword_1C021A774 && (!TcpipTraceFiltersExist || *(char *)(a1 + 814) < 0) && (byte_1C0221743 & 4) != 0 )
      {
        v25 = *(_DWORD *)(a1 + 128);
        v27[1] = 0LL;
        v27[0] = a1;
        McTemplateK0pqqzq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_FLUSH_REASSEMBLY,
          (unsigned int)v27,
          a1,
          v25);
      }
      return 3221225473LL;
    }
    if ( (int)(a3 - v13) < 0 )
    {
      for ( Entry = *v9; ; Entry = *(_QWORD *)Entry )
      {
        while ( 1 )
        {
          if ( !Entry )
            return TcpTcbReassemblyInsertNetBufferList(a1, a2, a3, v11, (__int64)v4, (PVOID)Entry, a4);
          v19 = *(unsigned int *)(Entry + 20);
          v20 = a3 + v11;
          v21 = *(unsigned int *)(Entry + 24);
          v22 = v19 + v21;
          if ( (int)(a3 - v19) >= 0 )
            break;
          v23 = v20 - v19;
          if ( (int)(v20 - v19) <= 0 )
            return TcpTcbReassemblyInsertNetBufferList(a1, a2, a3, v11, (__int64)v4, (PVOID)Entry, a4);
          if ( (int)(v20 - v22) <= 0 )
          {
            TcpTcbReassemblySetDsack(a1, v19, v23);
            v24 = *(_QWORD *)(a2 + 8);
            *(_DWORD *)(v24 + 24) -= v23;
            *(_DWORD *)(v24 + 88) += v23;
            v11 -= v23;
            return TcpTcbReassemblyInsertNetBufferList(a1, a2, a3, v11, (__int64)v4, (PVOID)Entry, a4);
          }
          TcpTcbReassemblySetDsack(a1, v19, v21);
          result = TcpTcbReassemblyInsertNetBufferList(
                     a1,
                     a2,
                     a3,
                     *(_DWORD *)(Entry + 20) - a3,
                     (__int64)v4,
                     (PVOID)Entry,
                     0);
          if ( (_DWORD)result )
            return result;
          NetioAdvanceNetBuffer(*(struct _NET_BUFFER **)(a2 + 8), v22 - a3);
          v11 -= v22 - a3;
          a3 = v22;
          if ( v4 )
            Entry = *v4;
          else
            Entry = **(_QWORD **)(a1 + 944);
        }
        if ( (int)(v20 - v22) <= 0 )
          break;
        if ( (int)(a3 - v22) < 0 )
        {
          TcpTcbReassemblySetDsack(a1, a3, v22 - a3);
          NetioAdvanceNetBuffer(*(struct _NET_BUFFER **)(a2 + 8), v22 - a3);
          v11 -= v22 - a3;
          a3 = v22;
        }
        v4 = (__int64 *)Entry;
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
            return 3221225473LL;
          TcpTcbReassemblySetDsack(a1, a3, v14 - a3);
          NetioAdvanceNetBuffer(*(struct _NET_BUFFER **)(a2 + 8), v14 - a3);
          v11 -= v14 - a3;
          a3 = v14;
        }
        return TcpTcbReassemblyInsertNetBufferList(a1, a2, a3, v11, Entry, 0LL, a4);
      }
      if ( v11 )
      {
        TcpTcbReassemblySetDsack(a1, a3, v11);
        v12 = a3 + v11;
      }
      if ( v12 == v14 )
      {
        if ( v17 )
          *(_BYTE *)(Entry + 16) |= 1u;
      }
    }
    TcpTcbReassemblyRemoveSackBlock(a1, Entry);
    TcpTcbReassemblyInsertSackBlock(a1);
    return 0LL;
  }
  return result;
}
