/*
 * XREFs of IppLogRouteChangeEvents @ 0x1C0184548
 * Callers:
 *     IppValidateSetAllRouteParameters @ 0x1C001B9B4 (IppValidateSetAllRouteParameters.c)
 *     IppCommitSetAllRouteParameters @ 0x1C001C4F0 (IppCommitSetAllRouteParameters.c)
 *     IppUpdateRoutesWithLocalAddressAsNextHopUnderLock @ 0x1C009132C (IppUpdateRoutesWithLocalAddressAsNextHopUnderLock.c)
 *     IppDeleteUnicastRoute @ 0x1C0099254 (IppDeleteUnicastRoute.c)
 * Callees:
 *     IppGetRouteKeyUnderLock @ 0x1C00B4504 (IppGetRouteKeyUnderLock.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     memset @ 0x1C00D4400 (memset.c)
 *     McTemplateK0pqqqsqbr2br3xxqqqqqqqq_EtwWriteTransfer @ 0x1C01864C8 (McTemplateK0pqqqsqbr2br3xxqqqqqqqq_EtwWriteTransfer.c)
 */

__int64 __fastcall IppLogRouteChangeEvents(int a1, __int64 a2, __int64 a3)
{
  char *v5; // rbp
  int v6; // esi
  int v7; // r15d
  _BYTE *v8; // r12
  char v9; // r14
  char v10; // r13
  __int64 result; // rax
  char v12; // [rsp+B0h] [rbp-D8h]
  _OWORD v14[2]; // [rsp+C0h] [rbp-C8h] BYREF
  __int128 v15; // [rsp+E0h] [rbp-A8h] BYREF
  _BYTE v16[80]; // [rsp+F0h] [rbp-98h] BYREF

  memset(v14, 0, sizeof(v14));
  v15 = 0LL;
  memset(v16, 0, 0x48uLL);
  v5 = 0LL;
  v12 = 4;
  v6 = 0;
  LOBYTE(v7) = 0;
  v8 = 0LL;
  v9 = 0;
  v10 = 0;
  if ( *(int **)(a2 + 40) == &Ipv4Global )
  {
    result = IppGetRouteKeyUnderLock(a3, (__int64)v14);
    if ( (int)result >= 0 )
    {
      v10 = BYTE4(v14[0]);
      v5 = (char *)&v15 + 8;
      v9 = BYTE8(v14[0]);
      v7 = *(_DWORD *)(a3 + 160);
    }
  }
  else
  {
    v12 = 6;
    result = IppGetRouteKeyUnderLock(a3, (__int64)v16);
    if ( (int)result >= 0 )
    {
      v9 = v16[20];
      v8 = &v16[4];
      v5 = (char *)(a3 + 160);
      v6 = 16;
    }
  }
  if ( a1 )
  {
    if ( a1 == 1 )
    {
      if ( dword_1C021A774 )
      {
        if ( !TcpipTraceFiltersExist || (result = *(_QWORD *)(a3 + 48), (*(_BYTE *)(result + 412) & 2) != 0) )
        {
          if ( (byte_1C0221745 & 4) != 0 )
            return McTemplateK0pqqqsqbr2br3xxqqqqqqqq_EtwWriteTransfer(
                     (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
                     (unsigned int)&IP_ROUTE_DELETED,
                     0,
                     a3,
                     *(_DWORD *)(*(_QWORD *)(a3 + 48) + 8LL),
                     v6,
                     v6,
                     *(_QWORD *)(*(_QWORD *)(a2 + 40) + 8LL),
                     v9,
                     (__int64)v8,
                     (__int64)v5,
                     0,
                     0,
                     0,
                     0,
                     0,
                     0,
                     0,
                     v10,
                     v7,
                     v12);
        }
      }
    }
    else if ( dword_1C021A774 )
    {
      if ( !TcpipTraceFiltersExist || (result = *(_QWORD *)(a3 + 48), (*(_BYTE *)(result + 412) & 2) != 0) )
      {
        if ( (byte_1C0221745 & 8) != 0 )
          return McTemplateK0pqqqsqbr2br3xxqqqqqqqq_EtwWriteTransfer(
                   (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
                   (unsigned int)&IP_ROUTE_PROPERTY_CHANGE,
                   *(_QWORD *)(a2 + 40),
                   a3,
                   *(_DWORD *)(*(_QWORD *)(a3 + 48) + 8LL),
                   v6,
                   v6,
                   *(_QWORD *)(*(_QWORD *)(a2 + 40) + 8LL),
                   v9,
                   (__int64)v8,
                   (__int64)v5,
                   *(_DWORD *)(a3 + 100),
                   *(_DWORD *)(a3 + 104),
                   *(_DWORD *)(a3 + 108),
                   *(_BYTE *)(a3 + 28) & 1,
                   (*(_BYTE *)(a3 + 28) & 8) != 0,
                   (*(_BYTE *)(a3 + 28) & 2) != 0,
                   (*(_BYTE *)(a3 + 28) & 4) != 0,
                   v10,
                   v7,
                   v12);
      }
    }
  }
  else if ( dword_1C021A774 )
  {
    if ( !TcpipTraceFiltersExist || (result = *(_QWORD *)(a3 + 48), (*(_BYTE *)(result + 412) & 2) != 0) )
    {
      if ( (byte_1C0221745 & 4) != 0 )
        return McTemplateK0pqqqsqbr2br3xxqqqqqqqq_EtwWriteTransfer(
                 (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
                 (unsigned int)&IP_ROUTE_CREATED,
                 0,
                 a3,
                 *(_DWORD *)(*(_QWORD *)(a3 + 48) + 8LL),
                 v6,
                 v6,
                 *(_QWORD *)(*(_QWORD *)(a2 + 40) + 8LL),
                 v9,
                 (__int64)v8,
                 (__int64)v5,
                 0,
                 0,
                 0,
                 0,
                 0,
                 0,
                 0,
                 v10,
                 v7,
                 v12);
    }
  }
  return result;
}
