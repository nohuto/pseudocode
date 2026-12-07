/*
 * XREFs of IppInternalQueryAncillaryData
 * Callers:
 *     IpNlpQueryAncillaryData
 *     Ipv4pHandleEchoRequest
 *     UdpCreateMessageIndication
 * Callees:
 *     _guard_dispatch_icall_nop
 *     IppFillDestinationCmsg
 *     IppFillPacketInfoCmsg
 *     IppFillRoutingHeaderCmsg
 *     IppGetAncillaryDataLength
 *     IppInspectFillReceiveIcmpErrorCmsg
 *     IppInspectFillRedirectContextCmsg
 *     IppInspectFillRedirectRecordsCmsg
 *     memmove
 */

__int64 IppInternalQueryAncillaryData(__int64 a1, __int64 a2, _BYTE *a3, unsigned int *a4, ...)
{
  unsigned int *v4; // rdi
  __int64 v7; // r10
  __int64 v8; // rcx
  __int64 v9; // r15
  __int64 v10; // r14
  int v11; // r13d
  const void *v12; // rdx
  unsigned int v13; // ecx
  unsigned int v14; // ebp
  __int64 v15; // rdi
  __int64 result; // rax
  int v17; // edx
  int v18; // ecx
  int v19; // edx
  int v20; // edx
  int v21; // ecx
  int v22; // eax
  unsigned __int8 v23; // al
  int v24; // edx
  int v25; // ecx
  int v26; // eax
  unsigned int v27; // r11d
  __int64 v29; // [rsp+88h] [rbp+10h]
  __int64 v31; // [rsp+A0h] [rbp+28h] BYREF
  va_list va; // [rsp+A0h] [rbp+28h]
  va_list va1; // [rsp+A8h] [rbp+30h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v31 = va_arg(va1, _QWORD);
  v4 = a4;
  v7 = a1;
  if ( (*(_BYTE *)(a2 + 16) & 8) != 0 )
  {
    v8 = *(_QWORD *)(a2 + 32);
  }
  else
  {
    v8 = *(_QWORD *)(a2 + 208);
  }
  v9 = 0LL;
  if ( (*(_BYTE *)(a2 + 16) & 8) == 0 )
  {
    v9 = a2;
  }
  v29 = v8;
  if ( !a3 )
  {
    return 0LL;
  }
  v10 = v31;
  if ( !v31 )
  {
    return IppGetAncillaryDataLength(v7, a3, a2, (*(_BYTE *)(a2 + 16) & 8) != 0, a4);
  }
  if ( (a3[46] & 8) != 0 )
  {
    result = IppFillPacketInfoCmsg(
               v7,
               **(const void ***)(v8 + 16),
               *(_DWORD *)(*(_QWORD *)(v8 + 8) + 8LL),
               *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(*(_QWORD *)(v8 + 16)
                                                                                                 + 8LL),
               1,
               (__int64 *)va,
               a4);
    if ( (int)result < 0 )
    {
      return result;
    }
    v10 = v31;
    v8 = v29;
    v7 = a1;
  }
  if ( (a3[44] & 8) != 0 )
  {
    v11 = *(_DWORD *)(*(_QWORD *)(v8 + 8) + 8LL);
    v12 = **(const void ***)(v8 + 16);
    v13 = *(unsigned __int16 *)(*(_QWORD *)(v7 + 16) + 6LL);
    v14 = (v13 + 27) & 0xFFFFFFF8;
    if ( *v4 < v14 )
    {
      return 3221225507LL;
    }
    v15 = *(unsigned __int16 *)(*(_QWORD *)(v7 + 16) + 6LL);
    *(_DWORD *)(v10 + 8) = *(_DWORD *)(v7 + 24);
    *(_DWORD *)(v10 + 12) = 19;
    *(_QWORD *)v10 = v13 + 4 + 16LL;
    memmove((void *)(v10 + 16), v12, v13);
    v8 = v29;
    v7 = a1;
    *(_DWORD *)(v10 + v15 + 16) = v11;
    v4 = a4;
    v10 += v14;
    v31 = v10;
    *a4 -= v14;
  }
  if ( (a3[44] & 0x40) != 0 )
  {
    result = IppFillDestinationCmsg(v7, **(const void ***)(v8 + 16), (__int64 *)va, v4);
    if ( (int)result < 0 )
    {
      return result;
    }
    v10 = v31;
    v8 = v29;
    v7 = a1;
  }
  if ( (char)a3[45] < 0 )
  {
    v17 = *(_DWORD *)(*(_QWORD *)(a2 + 8) + 272LL);
    if ( *v4 < 0x18 )
    {
      return 3221225507LL;
    }
    *(_DWORD *)(v10 + 8) = *(_DWORD *)(v7 + 24);
    *(_DWORD *)(v10 + 12) = 47;
    *(_QWORD *)v10 = 20LL;
    *(_DWORD *)(v10 + 16) = v17;
    v10 += 24LL;
    *v4 -= 24;
    v31 = v10;
  }
  if ( (a3[44] & 0x20) != 0 )
  {
    v18 = *(_DWORD *)(*(_QWORD *)(v8 + 8) + 8LL);
    if ( *v4 < 0x18 )
    {
      return 3221225507LL;
    }
    *(_DWORD *)(v10 + 8) = *(_DWORD *)(v7 + 24);
    *(_DWORD *)(v10 + 12) = 24;
    *(_QWORD *)v10 = 20LL;
    *(_DWORD *)(v10 + 16) = v18;
    v10 += 24LL;
    *v4 -= 24;
    v31 = v10;
  }
  if ( (a3[46] & 1) != 0 )
  {
    v19 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL) + 92LL) & 3;
    if ( *v4 < 0x18 )
    {
      return 3221225507LL;
    }
    *(_DWORD *)(v10 + 8) = *(_DWORD *)(v7 + 24);
    *(_DWORD *)(v10 + 12) = 50;
    *(_QWORD *)v10 = 20LL;
    *(_DWORD *)(v10 + 16) = v19;
    v10 += 24LL;
    *v4 -= 24;
    v31 = v10;
  }
  if ( (*(_BYTE *)(a2 + 16) & 8) != 0 )
  {
    return 0LL;
  }
  if ( (a3[44] & 0x10) != 0 )
  {
    v20 = *(unsigned __int8 *)(*(unsigned __int16 *)(v7 + 44) + *(_QWORD *)(v9 + 272));
    v21 = *(_DWORD *)(v7 + 24);
    if ( *v4 < 0x18 )
    {
      return 3221225507LL;
    }
    *(_DWORD *)(v10 + 8) = v21;
    *(_QWORD *)v10 = 20LL;
    v22 = 4;
    if ( v21 )
    {
      v22 = 21;
    }
    *(_DWORD *)(v10 + 12) = v22;
    *(_DWORD *)(v10 + 16) = v20;
    v10 += 24LL;
    *v4 -= 24;
    v31 = v10;
  }
  if ( (a3[45] & 0x40) == 0 )
  {
    goto LABEL_18;
  }
  v23 = (*(__int64 (__fastcall **)(_QWORD))(v7 + 352))(*(_QWORD *)(v9 + 272));
  v7 = a1;
  v24 = *(_DWORD *)(a1 + 24);
  if ( *v4 < 0x18 )
  {
    return 3221225507LL;
  }
  *(_DWORD *)(v10 + 8) = v24;
  *(_QWORD *)v10 = 20LL;
  v25 = 3;
  if ( v24 )
  {
    v25 = 39;
  }
  *(_DWORD *)(v10 + 12) = v25;
  *(_DWORD *)(v10 + 16) = v23;
  *v4 -= 24;
  v31 = v10 + 24;
LABEL_18:
  if ( (a3[45] & 4) != 0 )
  {
    result = IppFillRoutingHeaderCmsg(*(_DWORD *)(v7 + 24), v9, (__int64 *)va, v4);
    if ( (int)result < 0 )
    {
      return result;
    }
    v7 = a1;
  }
  if ( (a3[46] & 2) != 0 && (*(_BYTE *)(v9 + 16) & 1) != 0 )
  {
    result = IppInspectFillRedirectRecordsCmsg(
               *(unsigned int *)(v7 + 24),
               *(NET_BUFFER_LIST **)(a2 + 8),
               (__int64 *)va,
               (int *)v4);
    if ( (int)result < 0 )
    {
      return result;
    }
    v7 = a1;
  }
  if ( (a3[46] & 4) != 0 && (*(_BYTE *)(v9 + 16) & 1) != 0 )
  {
    result = IppInspectFillRedirectContextCmsg(
               *(unsigned int *)(v7 + 24),
               *(NET_BUFFER_LIST **)(a2 + 8),
               (__int64 *)va,
               (int *)v4);
    if ( (int)result < 0 )
    {
      return result;
    }
    v7 = a1;
  }
  if ( (a3[46] & 0x40) == 0 || (*(_BYTE *)(v9 + 176) & 1) == 0 )
  {
    return 0LL;
  }
  v26 = IppInspectFillReceiveIcmpErrorCmsg(*(_DWORD *)(v7 + 24), v9, (__int64 *)va, v4);
  if ( v26 < 0 )
  {
    return (unsigned int)v26;
  }
  return v27;
}
