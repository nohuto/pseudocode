/*
 * XREFs of IppFindNextHopAtDpcHelper @ 0x1C003A094
 * Callers:
 *     IppGetAllBestRouteParameters @ 0x1C003A280 (IppGetAllBestRouteParameters.c)
 *     IppFindNextHopAndSourceAtDpc @ 0x1C003D0B8 (IppFindNextHopAndSourceAtDpc.c)
 *     IppFindOrCreatePath @ 0x1C0050910 (IppFindOrCreatePath.c)
 *     IppFindPathUnderLock @ 0x1C00517AC (IppFindPathUnderLock.c)
 * Callees:
 *     IppFindNextHopAtDpc @ 0x1C0037010 (IppFindNextHopAtDpc.c)
 *     IppDereferenceRoute @ 0x1C003E834 (IppDereferenceRoute.c)
 *     IppDereferenceNeighbor @ 0x1C00684CC (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x1C006F378 (IppDereferenceLocalAddress.c)
 *     IppFindBestSourceAddressOnInterface @ 0x1C0093EA4 (IppFindBestSourceAddressOnInterface.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     IppLogRouteLookupEvent @ 0x1C0176E44 (IppLogRouteLookupEvent.c)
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
  char *v12; // r10
  __int64 v13; // rsi
  _QWORD *v14; // r15
  _DWORD *v15; // r12
  __int64 v16; // r8
  int NextHopAtDpc; // r13d
  int v19; // eax
  __int64 BestSourceAddressOnInterface; // rax
  __int64 v21; // r9
  volatile signed __int32 *v22; // [rsp+50h] [rbp-10h] BYREF
  _QWORD *v23; // [rsp+A0h] [rbp+40h]
  int v24; // [rsp+A8h] [rbp+48h]

  v23 = a1;
  v12 = a3;
  v13 = a2;
  v22 = 0LL;
  a7 = 0LL;
  v24 = 0;
  if ( (_BYTE)a6 )
  {
    if ( a2 )
    {
      if ( (*(_BYTE *)(a2 + 408) & 0x30) != 0 )
      {
        v19 = (*(__int64 (__fastcall **)(char *))(a1[5] + 176LL))(a3);
        v12 = a3;
        v24 = v19;
        a1 = v23;
        if ( (unsigned int)(v19 - 3) > 1 )
          v13 = 0LL;
      }
    }
  }
  v14 = a9;
  *a8 = 0LL;
  if ( v14 )
    *v14 = 0LL;
  v15 = a10;
  while ( 1 )
  {
    a6 = 0;
    if ( a5 )
      v16 = **(_QWORD **)(a5 + 16);
    else
      v16 = 0LL;
    NextHopAtDpc = IppFindNextHopAtDpc(a1, v12, v16, v13, a4, 0xFFFFFFFF, 0LL, &v22, (char *)&a6, &a7);
    if ( (byte_1C0219085 & 0x20) != 0 )
    {
      if ( a5 )
        v21 = **(_QWORD **)(a5 + 16);
      else
        LODWORD(v21) = 0;
      IppLogRouteLookupEvent(
        (_DWORD)v23,
        (unsigned int)"IppFindNextHopAtDpcHelper",
        (_DWORD)a3,
        v21,
        a2,
        (__int64)v22,
        a2 != v13,
        *v15,
        NextHopAtDpc);
    }
    if ( v15 )
      *v15 = a6;
    if ( NextHopAtDpc >= 0 )
      break;
    if ( NextHopAtDpc != -1073741275 || v13 || !a2 )
    {
      if ( a5 )
      {
        if ( v15 )
        {
          BestSourceAddressOnInterface = IppFindBestSourceAddressOnInterface(a2, a3, 0LL);
          *(_BYTE *)v15 |= (BestSourceAddressOnInterface == a5) + 1;
          if ( BestSourceAddressOnInterface )
            IppDereferenceLocalAddress(BestSourceAddressOnInterface);
        }
      }
      return (unsigned int)NextHopAtDpc;
    }
LABEL_37:
    v12 = a3;
    v13 = a2;
    a1 = v23;
  }
  if ( a2 && *v22 == 1634496585 && *((_DWORD *)v22 + 6) == 4 && *((_QWORD *)v22 + 1) != a2 )
  {
    v24 = 4;
    IppDereferenceLocalAddress(v22);
    if ( a7 )
      IppDereferenceRoute(a7);
    goto LABEL_37;
  }
  if ( v24 != 4 )
    goto LABEL_14;
  if ( *v22 == 1634496585 )
  {
    if ( *((_DWORD *)v22 + 6) == 4 )
    {
LABEL_14:
      *a8 = v22;
      if ( v14 )
        *v14 = a7;
      return (unsigned int)NextHopAtDpc;
    }
    IppDereferenceLocalAddress(v22);
  }
  else if ( *v22 == 1701736521 )
  {
    IppDereferenceNeighbor(v22);
  }
  if ( a7 )
    IppDereferenceRoute(a7);
  return 3221226045LL;
}
