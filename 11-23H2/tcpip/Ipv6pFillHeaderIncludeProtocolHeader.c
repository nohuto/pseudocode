/*
 * XREFs of Ipv6pFillHeaderIncludeProtocolHeader @ 0x1C01B9560
 * Callers:
 *     <none>
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C0017A00 (NetioAdvanceNetBuffer.c)
 *     NetioRetreatNetBuffer @ 0x1C0017D10 (NetioRetreatNetBuffer.c)
 *     Ipv6pUpdateProtocolHeader @ 0x1C01B9700 (Ipv6pUpdateProtocolHeader.c)
 */

__int64 __fastcall Ipv6pFillHeaderIncludeProtocolHeader(
        __int64 a1,
        __int64 a2,
        struct _NET_BUFFER *a3,
        __int64 a4,
        char a5)
{
  unsigned __int64 v5; // rbp
  _QWORD *v8; // rsi
  char *v9; // r12
  char *v10; // r14
  ULONG v11; // r13d
  __int64 v12; // rcx
  PMDL CurrentMdl; // rcx
  char *v14; // rax
  int v15; // r15d
  ULONG v16; // r15d
  char *MappedSystemVa; // rax
  __int64 result; // rax

  v8 = (_QWORD *)a1;
  if ( (*(_BYTE *)(a1 + 89) & 2) != 0 )
  {
    LOBYTE(v5) = *(_BYTE *)(a2 + 6);
    v9 = 0LL;
    v10 = 0LL;
    v11 = 40;
    NetioAdvanceNetBuffer(a3, 0x28u);
    while ( (unsigned __int8)v5 <= 0x3Cu )
    {
      v12 = 0x1008180000000001LL;
      if ( !_bittest64(&v12, v5) )
        break;
      CurrentMdl = a3->CurrentMdl;
      if ( (_BYTE)v5 == 44 )
      {
        v16 = 8;
        if ( (CurrentMdl->MdlFlags & 5) != 0 )
          MappedSystemVa = (char *)CurrentMdl->MappedSystemVa;
        else
          MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
        v10 = &MappedSystemVa[a3->CurrentMdlOffset];
        LOBYTE(v5) = *v10;
      }
      else
      {
        if ( (CurrentMdl->MdlFlags & 5) != 0 )
          v14 = (char *)CurrentMdl->MappedSystemVa;
        else
          v14 = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
        v15 = 4;
        v9 = &v14[a3->CurrentMdlOffset];
        if ( (_BYTE)v5 != 51 )
          v15 = 8;
        LOBYTE(v5) = *v9;
        v16 = (unsigned __int8)v9[1] * v15 + 8;
      }
      NetioAdvanceNetBuffer(a3, v16);
      v11 += v16;
    }
    if ( v9 )
    {
      *v9 = a5;
    }
    else if ( v10 )
    {
      *v10 = a5;
    }
    else
    {
      *(_BYTE *)(a2 + 6) = a5;
    }
    NetioRetreatNetBuffer(a3, v11, 0);
    v8 = (_QWORD *)a1;
  }
  Ipv6pUpdateProtocolHeader(v8, a2, a3);
  v8[34] = a2;
  v8[32] = a2 + 8;
  result = a2 + 24;
  v8[30] = a2 + 24;
  return result;
}
