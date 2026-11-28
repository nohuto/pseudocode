/*
 * XREFs of IppInternalQueryAncillaryData @ 0x1C001BFD8
 * Callers:
 *     UdpCreateMessageIndication @ 0x1C001B810 (UdpCreateMessageIndication.c)
 *     IpNlpQueryAncillaryData @ 0x1C017F4C0 (IpNlpQueryAncillaryData.c)
 *     Ipv4pHandleEchoRequest @ 0x1C01A0068 (Ipv4pHandleEchoRequest.c)
 * Callees:
 *     IppGetAncillaryDataLength @ 0x1C0056CB4 (IppGetAncillaryDataLength.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00C9240 (memmove.c)
 *     IppInspectFillRedirectContextCmsg @ 0x1C0151508 (IppInspectFillRedirectContextCmsg.c)
 *     IppInspectFillRedirectRecordsCmsg @ 0x1C01515A0 (IppInspectFillRedirectRecordsCmsg.c)
 *     IppFillDestinationCmsg @ 0x1C017F5B0 (IppFillDestinationCmsg.c)
 *     IppFillPacketInfoCmsg @ 0x1C017F63C (IppFillPacketInfoCmsg.c)
 *     IppFillRoutingHeaderCmsg @ 0x1C017F734 (IppFillRoutingHeaderCmsg.c)
 *     IppInspectFillReceiveIcmpErrorCmsg @ 0x1C017F85C (IppInspectFillReceiveIcmpErrorCmsg.c)
 */

__int64 __fastcall IppInternalQueryAncillaryData(__int64 a1, __int64 a2, _BYTE *a3, unsigned int *a4, __int64 a5)
{
  unsigned int *v5; // rsi
  __int64 v7; // r13
  __int64 v9; // rbx
  __int64 v10; // r12
  __int64 v11; // rdi
  char v12; // al
  const void *v13; // rdx
  size_t v14; // r8
  __int64 v15; // rbx
  char v16; // al
  __int64 result; // rax
  int v18; // ecx
  int v19; // ecx
  int v20; // eax
  unsigned __int8 v21; // al
  int v22; // ecx
  __int64 v23; // [rsp+40h] [rbp-10h]
  int v24; // [rsp+98h] [rbp+48h]
  unsigned int v25; // [rsp+A0h] [rbp+50h]

  v5 = a4;
  v7 = a2;
  if ( (*(_BYTE *)(a2 + 16) & 8) != 0 )
    v9 = *(_QWORD *)(a2 + 32);
  else
    v9 = *(_QWORD *)(a2 + 208);
  v10 = 0LL;
  v23 = v9;
  if ( (*(_BYTE *)(a2 + 16) & 8) == 0 )
    v10 = a2;
  if ( !a3 )
    return 0LL;
  v11 = a5;
  if ( !a5 )
  {
    LOBYTE(a4) = (*(_BYTE *)(a2 + 16) & 8) != 0;
    return IppGetAncillaryDataLength(a1, (_DWORD)a3, a2, (_DWORD)a4, (__int64)v5);
  }
  if ( (a3[46] & 8) != 0 )
  {
    result = IppFillPacketInfoCmsg(
               a1,
               **(_QWORD **)(v9 + 16),
               *(unsigned int *)(*(_QWORD *)(v9 + 8) + 8LL),
               *(unsigned int *)(*(_QWORD *)(v9 + 16) + 8LL),
               1,
               &a5,
               a4);
    if ( (int)result < 0 )
      return result;
    v11 = a5;
  }
  v12 = a3[44];
  if ( (v12 & 8) != 0 )
  {
    v24 = *(_DWORD *)(*(_QWORD *)(v9 + 8) + 8LL);
    v13 = **(const void ***)(v9 + 16);
    v14 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL);
    v25 = (v14 + 27) & 0xFFFFFFF8;
    if ( *v5 < v25 )
      return 3221225507LL;
    v15 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL);
    *(_DWORD *)(v11 + 8) = *(_DWORD *)(a1 + 24);
    *(_DWORD *)(v11 + 12) = 19;
    *(_QWORD *)v11 = (unsigned int)(v14 + 4) + 16LL;
    memmove((void *)(v11 + 16), v13, v14);
    *(_DWORD *)(v11 + v15 + 16) = v24;
    v11 += v25;
    *v5 -= v25;
    v12 = a3[44];
    a5 = v11;
  }
  if ( (v12 & 0x40) != 0 )
  {
    result = IppFillDestinationCmsg(a1, **(_QWORD **)(v23 + 16), &a5, v5);
    if ( (int)result < 0 )
      return result;
    v11 = a5;
  }
  if ( (char)a3[45] < 0 )
  {
    v18 = *(_DWORD *)(*(_QWORD *)(v7 + 8) + 272LL);
    if ( *v5 < 0x18 )
      return 3221225507LL;
    *(_DWORD *)(v11 + 8) = *(_DWORD *)(a1 + 24);
    *(_DWORD *)(v11 + 12) = 47;
    *(_QWORD *)v11 = 20LL;
    *(_DWORD *)(v11 + 16) = v18;
    v11 += 24LL;
    *v5 -= 24;
    a5 = v11;
  }
  if ( (a3[44] & 0x20) != 0 )
  {
    v19 = *(_DWORD *)(*(_QWORD *)(v23 + 8) + 8LL);
    if ( *v5 < 0x18 )
      return 3221225507LL;
    *(_DWORD *)(v11 + 8) = *(_DWORD *)(a1 + 24);
    *(_DWORD *)(v11 + 12) = 24;
    *(_QWORD *)v11 = 20LL;
    *(_DWORD *)(v11 + 16) = v19;
    v11 += 24LL;
    *v5 -= 24;
    a5 = v11;
  }
  if ( (a3[46] & 1) != 0 )
  {
    a2 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 8) + 8LL) + 92LL) & 3;
    if ( *v5 < 0x18 )
      return 3221225507LL;
    *(_DWORD *)(v11 + 8) = *(_DWORD *)(a1 + 24);
    *(_DWORD *)(v11 + 12) = 50;
    *(_QWORD *)v11 = 20LL;
    *(_DWORD *)(v11 + 16) = a2;
    v11 += 24LL;
    *v5 -= 24;
    a5 = v11;
  }
  if ( (*(_BYTE *)(v7 + 16) & 8) != 0 )
    return 0LL;
  if ( (a3[44] & 0x10) != 0 )
  {
    a2 = *(unsigned __int8 *)(*(unsigned __int16 *)(a1 + 44) + *(_QWORD *)(v10 + 272));
    v20 = *(_DWORD *)(a1 + 24);
    if ( *v5 < 0x18 )
      return 3221225507LL;
    *(_DWORD *)(v11 + 8) = v20;
    *(_QWORD *)v11 = 20LL;
    *(_DWORD *)(v11 + 12) = v20 != 0 ? 21 : 4;
    *(_DWORD *)(v11 + 16) = a2;
    v11 += 24LL;
    *v5 -= 24;
    a5 = v11;
  }
  v16 = a3[45];
  if ( (v16 & 0x40) == 0 )
    goto LABEL_18;
  v21 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64))(a1 + 352))(
          *(_QWORD *)(v10 + 272),
          a2,
          24LL,
          20LL);
  v22 = *(_DWORD *)(a1 + 24);
  if ( *v5 < 0x18 )
    return 3221225507LL;
  *(_DWORD *)(v11 + 8) = v22;
  *(_QWORD *)v11 = 20LL;
  *(_DWORD *)(v11 + 12) = v22 != 0 ? 39 : 3;
  *(_DWORD *)(v11 + 16) = v21;
  *v5 -= 24;
  v16 = a3[45];
  a5 = v11 + 24;
LABEL_18:
  if ( (v16 & 4) == 0 || (result = IppFillRoutingHeaderCmsg(*(unsigned int *)(a1 + 24), v10, &a5, v5), (int)result >= 0) )
  {
    if ( (a3[46] & 2) == 0
      || (*(_BYTE *)(v10 + 16) & 1) == 0
      || (result = IppInspectFillRedirectRecordsCmsg(*(unsigned int *)(a1 + 24), *(_QWORD *)(v7 + 8), &a5, v5),
          (int)result >= 0) )
    {
      if ( (a3[46] & 4) == 0
        || (*(_BYTE *)(v10 + 16) & 1) == 0
        || (result = IppInspectFillRedirectContextCmsg(*(unsigned int *)(a1 + 24), *(_QWORD *)(v7 + 8), &a5, v5),
            (int)result >= 0) )
      {
        if ( (a3[46] & 0x40) == 0 )
          return 0LL;
        if ( (*(_BYTE *)(v10 + 176) & 1) == 0 )
          return 0LL;
        result = IppInspectFillReceiveIcmpErrorCmsg(*(unsigned int *)(a1 + 24), v10, &a5, v5);
        if ( (int)result >= 0 )
          return 0LL;
      }
    }
  }
  return result;
}
