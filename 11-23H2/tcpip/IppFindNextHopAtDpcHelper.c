/*
 * XREFs of IppFindNextHopAtDpcHelper @ 0x1C0076A68
 * Callers:
 *     IppFindOrCreatePath @ 0x1C00732D0 (IppFindOrCreatePath.c)
 *     IppGetAllBestRouteParameters @ 0x1C007450C (IppGetAllBestRouteParameters.c)
 *     IppFindNextHopAndSourceAtDpc @ 0x1C0076C54 (IppFindNextHopAndSourceAtDpc.c)
 * Callees:
 *     IppFindNextHopAtDpc @ 0x1C0043FC0 (IppFindNextHopAtDpc.c)
 *     IppDereferenceLocalAddress @ 0x1C004D414 (IppDereferenceLocalAddress.c)
 *     IppDereferenceNeighbor @ 0x1C004E4A8 (IppDereferenceNeighbor.c)
 *     IppFindBestSourceAddressOnInterface @ 0x1C0079B84 (IppFindBestSourceAddressOnInterface.c)
 *     IppDereferenceRoute @ 0x1C0099BE8 (IppDereferenceRoute.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 *     IppLogRouteLookupEvent @ 0x1C0185650 (IppLogRouteLookupEvent.c)
 */

__int64 __fastcall IppFindNextHopAtDpcHelper(
        _QWORD *a1,
        __int64 a2,
        char *a3,
        unsigned int a4,
        __int64 a5,
        int a6,
        __int64 a7,
        _QWORD *a8,
        _QWORD *a9,
        _DWORD *a10)
{
  __int64 v10; // r15
  char *v13; // r10
  __int64 v14; // rsi
  _QWORD *v15; // r12
  _DWORD *v16; // r14
  __int64 v17; // r8
  int NextHopAtDpc; // r13d
  int v20; // eax
  __int64 BestSourceAddressOnInterface; // rax
  __int64 v22; // r9
  _QWORD *v23; // [rsp+A0h] [rbp+40h]
  __int64 v24; // [rsp+A8h] [rbp+48h] BYREF
  char *v25; // [rsp+B0h] [rbp+50h]

  v25 = a3;
  v23 = a1;
  v10 = a5;
  v13 = a3;
  a7 = 0LL;
  v14 = a2;
  v24 = 0LL;
  LODWORD(a5) = 0;
  if ( (_BYTE)a6 )
  {
    if ( a2 )
    {
      if ( (*(_BYTE *)(a2 + 408) & 0x30) != 0 )
      {
        v20 = (*(__int64 (__fastcall **)(char *))(a1[5] + 176LL))(a3);
        v13 = v25;
        LODWORD(a5) = v20;
        a1 = v23;
        if ( (unsigned int)(v20 - 3) > 1 )
          v14 = 0LL;
      }
    }
  }
  v15 = a9;
  *a8 = 0LL;
  if ( v15 )
    *v15 = 0LL;
  v16 = a10;
  while ( 1 )
  {
    a6 = 0;
    if ( v10 )
      v17 = **(_QWORD **)(v10 + 16);
    else
      v17 = 0LL;
    NextHopAtDpc = IppFindNextHopAtDpc(
                     a1,
                     v13,
                     v17,
                     v14,
                     a4,
                     -1,
                     0,
                     0LL,
                     (volatile signed __int32 **)&a7,
                     (char *)&a6,
                     &v24);
    if ( (byte_1C0222705 & 0x20) != 0 )
    {
      if ( v10 )
        v22 = **(_QWORD **)(v10 + 16);
      else
        LODWORD(v22) = 0;
      IppLogRouteLookupEvent(
        (_DWORD)v23,
        (unsigned int)"IppFindNextHopAtDpcHelper",
        (_DWORD)v25,
        v22,
        a2,
        -1,
        a7,
        a2 != v14,
        *v16,
        NextHopAtDpc);
    }
    if ( v16 )
      *v16 = a6;
    if ( NextHopAtDpc >= 0 )
      break;
    if ( NextHopAtDpc != -1073741275 || v14 || !a2 )
    {
      if ( v10 )
      {
        if ( v16 )
        {
          BestSourceAddressOnInterface = IppFindBestSourceAddressOnInterface(a2, v25);
          *(_BYTE *)v16 |= (BestSourceAddressOnInterface == v10) + 1;
          if ( BestSourceAddressOnInterface )
            IppDereferenceLocalAddress(BestSourceAddressOnInterface);
        }
      }
      return (unsigned int)NextHopAtDpc;
    }
LABEL_38:
    v13 = v25;
    v14 = a2;
    a1 = v23;
  }
  if ( a2 && *(_DWORD *)a7 == 1634496585 && *(_DWORD *)(a7 + 24) == 4 && *(_QWORD *)(a7 + 8) != a2 )
  {
    LODWORD(a5) = 4;
    IppDereferenceLocalAddress(a7);
    if ( v24 )
      IppDereferenceRoute(v24);
    goto LABEL_38;
  }
  if ( (_DWORD)a5 != 4 )
    goto LABEL_14;
  if ( *(_DWORD *)a7 == 1634496585 )
  {
    if ( *(_DWORD *)(a7 + 24) == 4 )
    {
LABEL_14:
      *a8 = a7;
      if ( v15 )
        *v15 = v24;
      return (unsigned int)NextHopAtDpc;
    }
    IppDereferenceLocalAddress(a7);
  }
  else if ( *(_DWORD *)a7 == 1701736521 )
  {
    IppDereferenceNeighbor(a7);
  }
  if ( v24 )
    IppDereferenceRoute(v24);
  return 3221226045LL;
}
