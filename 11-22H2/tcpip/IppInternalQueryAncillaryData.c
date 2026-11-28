/*
 * XREFs of IppInternalQueryAncillaryData @ 0x1C0063300
 * Callers:
 *     UdpCreateMessageIndication @ 0x1C0061540 (UdpCreateMessageIndication.c)
 *     Ipv4pHandleEchoRequest @ 0x1C00BE5F4 (Ipv4pHandleEchoRequest.c)
 *     IpNlpQueryAncillaryData @ 0x1C018D0C0 (IpNlpQueryAncillaryData.c)
 * Callees:
 *     IppGetAncillaryDataLength @ 0x1C0070E10 (IppGetAncillaryDataLength.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00D4100 (memmove.c)
 *     IppInspectFillRedirectContextCmsg @ 0x1C016045C (IppInspectFillRedirectContextCmsg.c)
 *     IppInspectFillRedirectRecordsCmsg @ 0x1C01604F4 (IppInspectFillRedirectRecordsCmsg.c)
 *     IppFillDestinationCmsg @ 0x1C018D1B0 (IppFillDestinationCmsg.c)
 *     IppFillPacketInfoCmsg @ 0x1C018D23C (IppFillPacketInfoCmsg.c)
 *     IppFillRoutingHeaderCmsg @ 0x1C018D328 (IppFillRoutingHeaderCmsg.c)
 *     IppInspectFillReceiveIcmpErrorCmsg @ 0x1C018D450 (IppInspectFillReceiveIcmpErrorCmsg.c)
 */

__int64 IppInternalQueryAncillaryData(__int64 a1, __int64 a2, _BYTE *a3, unsigned int *a4, ...)
{
  unsigned int *v4; // rdi
  __int64 v7; // r10
  int v8; // r9d
  __int64 v9; // rcx
  __int64 v10; // r15
  __int64 v11; // r14
  int v12; // r13d
  const void *v13; // rdx
  unsigned int v14; // ecx
  unsigned int v15; // ebp
  __int64 v16; // rdi
  __int64 result; // rax
  int v18; // edx
  int v19; // ecx
  int v20; // edx
  int v21; // edx
  int v22; // ecx
  int v23; // eax
  unsigned __int8 v24; // al
  int v25; // edx
  int v26; // ecx
  int v27; // eax
  unsigned int v28; // r11d
  __int64 v30; // [rsp+88h] [rbp+10h]
  __int64 v32; // [rsp+A0h] [rbp+28h] BYREF
  va_list va; // [rsp+A0h] [rbp+28h]
  va_list va1; // [rsp+A8h] [rbp+30h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v32 = va_arg(va1, _QWORD);
  v4 = a4;
  v8 = *(unsigned __int8 *)(a2 + 16);
  v7 = a1;
  LOBYTE(v8) = (v8 & 8) != 0;
  if ( (_BYTE)v8 )
    v9 = *(_QWORD *)(a2 + 32);
  else
    v9 = *(_QWORD *)(a2 + 208);
  v10 = 0LL;
  if ( !(_BYTE)v8 )
    v10 = a2;
  v30 = v9;
  if ( !a3 )
    return 0LL;
  v11 = v32;
  if ( !v32 )
    return IppGetAncillaryDataLength(v7, (_DWORD)a3, a2, v8, (__int64)v4);
  if ( (a3[46] & 8) != 0 )
  {
    result = IppFillPacketInfoCmsg(
               v7,
               **(_QWORD **)(v9 + 16),
               *(unsigned int *)(*(_QWORD *)(v9 + 8) + 8LL),
               *(unsigned int *)(*(_QWORD *)(v9 + 16) + 8LL),
               1,
               (__int64 *)va,
               v4);
    if ( (int)result < 0 )
      return result;
    v11 = v32;
    v9 = v30;
    v7 = a1;
  }
  if ( (a3[44] & 8) != 0 )
  {
    v12 = *(_DWORD *)(*(_QWORD *)(v9 + 8) + 8LL);
    v13 = **(const void ***)(v9 + 16);
    v14 = *(unsigned __int16 *)(*(_QWORD *)(v7 + 16) + 6LL);
    v15 = (v14 + 27) & 0xFFFFFFF8;
    if ( *v4 < v15 )
      return 3221225507LL;
    v16 = *(unsigned __int16 *)(*(_QWORD *)(v7 + 16) + 6LL);
    *(_DWORD *)(v11 + 8) = *(_DWORD *)(v7 + 24);
    *(_DWORD *)(v11 + 12) = 19;
    *(_QWORD *)v11 = v14 + 4 + 16LL;
    memmove((void *)(v11 + 16), v13, v14);
    v9 = v30;
    v7 = a1;
    *(_DWORD *)(v11 + v16 + 16) = v12;
    v4 = a4;
    v11 += v15;
    v32 = v11;
    *a4 -= v15;
  }
  if ( (a3[44] & 0x40) != 0 )
  {
    result = IppFillDestinationCmsg(v7, **(_QWORD **)(v9 + 16), (__int64 *)va, v4);
    if ( (int)result < 0 )
      return result;
    v11 = v32;
    v9 = v30;
    v7 = a1;
  }
  if ( (char)a3[45] < 0 )
  {
    v18 = *(_DWORD *)(*(_QWORD *)(a2 + 8) + 272LL);
    if ( *v4 < 0x18 )
      return 3221225507LL;
    *(_DWORD *)(v11 + 8) = *(_DWORD *)(v7 + 24);
    *(_DWORD *)(v11 + 12) = 47;
    *(_QWORD *)v11 = 20LL;
    *(_DWORD *)(v11 + 16) = v18;
    v11 += 24LL;
    *v4 -= 24;
    v32 = v11;
  }
  if ( (a3[44] & 0x20) != 0 )
  {
    v19 = *(_DWORD *)(*(_QWORD *)(v9 + 8) + 8LL);
    if ( *v4 < 0x18 )
      return 3221225507LL;
    *(_DWORD *)(v11 + 8) = *(_DWORD *)(v7 + 24);
    *(_DWORD *)(v11 + 12) = 24;
    *(_QWORD *)v11 = 20LL;
    *(_DWORD *)(v11 + 16) = v19;
    v11 += 24LL;
    *v4 -= 24;
    v32 = v11;
  }
  if ( (a3[46] & 1) != 0 )
  {
    v20 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL) + 92LL) & 3;
    if ( *v4 < 0x18 )
      return 3221225507LL;
    *(_DWORD *)(v11 + 8) = *(_DWORD *)(v7 + 24);
    *(_DWORD *)(v11 + 12) = 50;
    *(_QWORD *)v11 = 20LL;
    *(_DWORD *)(v11 + 16) = v20;
    v11 += 24LL;
    *v4 -= 24;
    v32 = v11;
  }
  if ( (*(_BYTE *)(a2 + 16) & 8) != 0 )
    return 0LL;
  if ( (a3[44] & 0x10) != 0 )
  {
    v21 = *(unsigned __int8 *)(*(unsigned __int16 *)(v7 + 44) + *(_QWORD *)(v10 + 272));
    v22 = *(_DWORD *)(v7 + 24);
    if ( *v4 < 0x18 )
      return 3221225507LL;
    *(_DWORD *)(v11 + 8) = v22;
    *(_QWORD *)v11 = 20LL;
    v23 = 4;
    if ( v22 )
      v23 = 21;
    *(_DWORD *)(v11 + 12) = v23;
    *(_DWORD *)(v11 + 16) = v21;
    v11 += 24LL;
    *v4 -= 24;
    v32 = v11;
  }
  if ( (a3[45] & 0x40) == 0 )
    goto LABEL_18;
  v24 = (*(__int64 (__fastcall **)(_QWORD))(v7 + 352))(*(_QWORD *)(v10 + 272));
  v7 = a1;
  v25 = *(_DWORD *)(a1 + 24);
  if ( *v4 < 0x18 )
    return 3221225507LL;
  *(_DWORD *)(v11 + 8) = v25;
  *(_QWORD *)v11 = 20LL;
  v26 = 3;
  if ( v25 )
    v26 = 39;
  *(_DWORD *)(v11 + 12) = v26;
  *(_DWORD *)(v11 + 16) = v24;
  *v4 -= 24;
  v32 = v11 + 24;
LABEL_18:
  if ( (a3[45] & 4) != 0 )
  {
    result = IppFillRoutingHeaderCmsg(*(unsigned int *)(v7 + 24), v10, (__int64 *)va, v4);
    if ( (int)result < 0 )
      return result;
    v7 = a1;
  }
  if ( (a3[46] & 2) != 0 && (*(_BYTE *)(v10 + 16) & 1) != 0 )
  {
    result = IppInspectFillRedirectRecordsCmsg(*(unsigned int *)(v7 + 24), *(_QWORD *)(a2 + 8), (__int64 *)va, v4);
    if ( (int)result < 0 )
      return result;
    v7 = a1;
  }
  if ( (a3[46] & 4) != 0 && (*(_BYTE *)(v10 + 16) & 1) != 0 )
  {
    result = IppInspectFillRedirectContextCmsg(*(unsigned int *)(v7 + 24), *(_QWORD *)(a2 + 8), (__int64 *)va, v4);
    if ( (int)result < 0 )
      return result;
    v7 = a1;
  }
  if ( (a3[46] & 0x40) == 0 || (*(_BYTE *)(v10 + 176) & 1) == 0 )
    return 0LL;
  v27 = IppInspectFillReceiveIcmpErrorCmsg(*(unsigned int *)(v7 + 24), v10, (__int64 *)va, v4);
  if ( v27 < 0 )
    return (unsigned int)v27;
  return v28;
}
