/*
 * XREFs of TcpTcbReassemblyInsertSegment @ 0x1C0073B4C
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C0076140 (TcpTcbCarefulDatagram.c)
 *     TcpCanonicalizeUrgentTcbDatagram @ 0x1C012E73C (TcpCanonicalizeUrgentTcbDatagram.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C0045004 (NetioAdvanceNetBuffer.c)
 *     TcpTcbReassemblyInsertNetBufferList @ 0x1C0073500 (TcpTcbReassemblyInsertNetBufferList.c)
 *     TcpTcbReassemblyAllocateState @ 0x1C008C648 (TcpTcbReassemblyAllocateState.c)
 *     TcpTcbReassemblyRemoveSackBlock @ 0x1C00B1E14 (TcpTcbReassemblyRemoveSackBlock.c)
 *     TcpTcbReassemblySetDsack @ 0x1C00B1FB0 (TcpTcbReassemblySetDsack.c)
 *     TcpTcbReassemblyInsertSackBlock @ 0x1C00B43D8 (TcpTcbReassemblyInsertSackBlock.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     McTemplateK0pqqzq_EtwWriteTransfer @ 0x1C012E408 (McTemplateK0pqqzq_EtwWriteTransfer.c)
 *     TcpTcbReassemblyEmptyList @ 0x1C01408A4 (TcpTcbReassemblyEmptyList.c)
 */

__int64 __fastcall TcpTcbReassemblyInsertSegment(__int64 a1, __int64 a2, unsigned int a3, char a4)
{
  __int64 *v4; // r13
  __int64 *v8; // rdx
  __int64 ListEntry; // r14
  unsigned int v10; // ebp
  unsigned int v11; // ebx
  int v12; // r10d
  int v13; // r12d
  int v14; // r8d
  int v15; // ecx
  __int64 result; // rax
  __int64 v17; // rdx
  unsigned int v18; // ebx
  __int64 v19; // r8
  unsigned int v20; // r12d
  unsigned int v21; // ebx
  __int64 v22; // rax
  char v23; // [rsp+20h] [rbp-78h]
  char v24; // [rsp+40h] [rbp-58h]
  _QWORD v25[2]; // [rsp+48h] [rbp-50h] BYREF

  v4 = 0LL;
  v24 = a4;
  if ( !*(_QWORD *)(a1 + 840) )
  {
    result = TcpTcbReassemblyAllocateState();
    if ( (_DWORD)result )
      return result;
    a4 = v24;
  }
  v8 = *(__int64 **)(a1 + 840);
  ListEntry = v8[1];
  if ( a2 )
    v10 = *(_DWORD *)(*(_QWORD *)(a2 + 8) + 24LL);
  else
    v10 = 0;
  if ( !ListEntry )
    return TcpTcbReassemblyInsertNetBufferList(a1, a2, a3, v10, 0LL, 0LL, a4);
  v11 = a3 + v10;
  v12 = *(_DWORD *)(ListEntry + 20);
  v13 = v12 + *(_DWORD *)(ListEntry + 24);
  if ( a2 )
    v14 = *(_DWORD *)(*(_QWORD *)(a2 + 8) + 24LL);
  else
    v14 = 0;
  v15 = v14 + a3 - v13;
  if ( (*(_BYTE *)(ListEntry + 16) & 1) != 0 && v15 > 0 || (a4 & 1) != 0 && v15 < 0 )
  {
    TcpTcbReassemblyEmptyList(a1);
    if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *(char *)(a1 + 710) < 0) && (byte_1C0219083 & 4) != 0 )
    {
      v23 = *(_DWORD *)(a1 + 124);
      v25[1] = 0LL;
      v25[0] = a1;
      McTemplateK0pqqzq_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_FLUSH_REASSEMBLY,
        (unsigned int)v25,
        a1,
        v23,
        0,
        (__int64)L"Reassembly conflict",
        0);
    }
    return 3221225473LL;
  }
  if ( (int)(a3 - v12) < 0 )
  {
    ListEntry = *v8;
    if ( *v8 )
    {
      while ( 1 )
      {
        v17 = *(unsigned int *)(ListEntry + 20);
        v18 = a3 + v10;
        v19 = *(unsigned int *)(ListEntry + 24);
        v20 = v17 + v19;
        if ( (int)(a3 - v17) >= 0 )
        {
          if ( (int)(v18 - v20) <= 0 )
          {
            TcpTcbReassemblySetDsack(a1, a3, v10);
            goto LABEL_33;
          }
          if ( (int)(a3 - v20) < 0 )
          {
            TcpTcbReassemblySetDsack(a1, a3, v20 - a3);
            NetioAdvanceNetBuffer(*(struct _NET_BUFFER **)(a2 + 8), v20 - a3);
            v10 -= v20 - a3;
            a3 = v20;
          }
          v4 = (__int64 *)ListEntry;
          ListEntry = *(_QWORD *)ListEntry;
        }
        else
        {
          if ( (int)(v18 - v17) <= 0 )
            goto LABEL_18;
          if ( (int)(v18 - v20) <= 0 )
          {
            v21 = v18 - v17;
            TcpTcbReassemblySetDsack(a1, v17, v21);
            v22 = *(_QWORD *)(a2 + 8);
            *(_DWORD *)(v22 + 24) -= v21;
            *(_DWORD *)(v22 + 88) += v21;
            v10 -= v21;
LABEL_18:
            a4 = v24;
            return TcpTcbReassemblyInsertNetBufferList(a1, a2, a3, v10, (__int64)v4, (PSLIST_ENTRY)ListEntry, a4);
          }
          TcpTcbReassemblySetDsack(a1, v17, v19);
          result = TcpTcbReassemblyInsertNetBufferList(
                     a1,
                     a2,
                     a3,
                     *(_DWORD *)(ListEntry + 20) - a3,
                     (__int64)v4,
                     (PSLIST_ENTRY)ListEntry,
                     0);
          if ( (_DWORD)result )
            return result;
          NetioAdvanceNetBuffer(*(struct _NET_BUFFER **)(a2 + 8), v20 - a3);
          v10 -= v20 - a3;
          a3 = v20;
          if ( v4 )
            ListEntry = *v4;
          else
            ListEntry = **(_QWORD **)(a1 + 840);
        }
        if ( !ListEntry )
          goto LABEL_18;
      }
    }
    return TcpTcbReassemblyInsertNetBufferList(a1, a2, a3, v10, (__int64)v4, (PSLIST_ENTRY)ListEntry, a4);
  }
  else if ( (int)(v11 - v13) <= 0 )
  {
    if ( v10 )
    {
      TcpTcbReassemblySetDsack(a1, a3, v10);
      a4 = v24;
    }
    if ( v11 == v13 && (a4 & 1) != 0 )
      *(_BYTE *)(ListEntry + 16) |= 1u;
LABEL_33:
    TcpTcbReassemblyRemoveSackBlock(a1, ListEntry);
    TcpTcbReassemblyInsertSackBlock(a1);
    return 0LL;
  }
  else
  {
    if ( (int)(a3 - v13) < 0 )
    {
      if ( !a2 )
        return 3221225473LL;
      TcpTcbReassemblySetDsack(a1, a3, v13 - a3);
      NetioAdvanceNetBuffer(*(struct _NET_BUFFER **)(a2 + 8), v13 - a3);
      a4 = v24;
      v10 -= v13 - a3;
      a3 = v13;
    }
    return TcpTcbReassemblyInsertNetBufferList(a1, a2, a3, v10, ListEntry, 0LL, a4);
  }
}
