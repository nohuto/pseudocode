/*
 * XREFs of IppFindNextHopAtDpcHelper
 * Callers:
 *     IppFindNextHopAndSourceAtDpc
 *     IppFindOrCreatePath
 *     IppGetAllBestRouteParameters
 * Callees:
 *     _guard_dispatch_icall_nop
 *     IppDereferenceLocalAddress
 *     IppDereferenceNeighbor
 *     IppDereferenceRoute
 *     IppFindBestSourceAddressOnInterface
 *     IppFindNextHopAtDpc
 *     IppLogRouteLookupEvent
 */

__int64 __fastcall IppFindNextHopAtDpcHelper(
        _QWORD *a1,
        __int64 a2,
        unsigned __int8 *a3,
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
  volatile signed __int32 *v14; // rsi
  _QWORD *v15; // r12
  _DWORD *v16; // r14
  __int64 v17; // r8
  int NextHopAtDpc; // r13d
  int v20; // eax
  __int64 BestSourceAddressOnInterface; // rax
  _QWORD *v22; // r9
  __int64 v23; // [rsp+38h] [rbp-28h]
  __int64 v24; // [rsp+A0h] [rbp+40h]
  __int64 v25; // [rsp+A8h] [rbp+48h] BYREF
  unsigned __int8 *v26; // [rsp+B0h] [rbp+50h]

  v26 = a3;
  v24 = (__int64)a1;
  v10 = a5;
  v13 = (char *)a3;
  a7 = 0LL;
  v14 = (volatile signed __int32 *)a2;
  v25 = 0LL;
  LODWORD(a5) = 0;
  if ( (_BYTE)a6 )
  {
    if ( a2 )
    {
      if ( (*(_BYTE *)(a2 + 408) & 0x30) != 0 )
      {
        v20 = (*(__int64 (__fastcall **)(unsigned __int8 *))(a1[5] + 176LL))(a3);
        v13 = (char *)v26;
        LODWORD(a5) = v20;
        a1 = (_QWORD *)v24;
        if ( (unsigned int)(v20 - 3) > 1 )
        {
          v14 = 0LL;
        }
      }
    }
  }
  v15 = a9;
  *a8 = 0LL;
  if ( v15 )
  {
    *v15 = 0LL;
  }
  v16 = a10;
  while ( 1 )
  {
    a6 = 0;
    if ( v10 )
    {
      v17 = **(_QWORD **)(v10 + 16);
    }
    else
    {
      v17 = 0LL;
    }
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
                     &v25);
    if ( (unk_1C0222705 & 0x20) != 0 )
    {
      if ( v10 )
      {
        v22 = **(_QWORD ***)(v10 + 16);
      }
      else
      {
        v22 = 0LL;
      }
      LOBYTE(v23) = a2 != (_QWORD)v14;
      IppLogRouteLookupEvent(v24, "IppFindNextHopAtDpcHelper", v26, v22, a2, -1, a7, v23, *v16, NextHopAtDpc);
    }
    if ( v16 )
    {
      *v16 = a6;
    }
    if ( NextHopAtDpc >= 0 )
    {
      break;
    }
    if ( NextHopAtDpc != -1073741275 || v14 || !a2 )
    {
      if ( v10 )
      {
        if ( v16 )
        {
          BestSourceAddressOnInterface = IppFindBestSourceAddressOnInterface(a2, v26, 0LL);
          *(_BYTE *)v16 |= (BestSourceAddressOnInterface == v10) + 1;
          if ( BestSourceAddressOnInterface )
          {
            IppDereferenceLocalAddress(BestSourceAddressOnInterface);
          }
        }
      }
      return (unsigned int)NextHopAtDpc;
    }
LABEL_38:
    v13 = (char *)v26;
    v14 = (volatile signed __int32 *)a2;
    a1 = (_QWORD *)v24;
  }
  if ( a2 && *(_DWORD *)a7 == 1634496585 && *(_DWORD *)(a7 + 24) == 4 && *(_QWORD *)(a7 + 8) != a2 )
  {
    LODWORD(a5) = 4;
    IppDereferenceLocalAddress(a7);
    if ( v25 )
    {
      IppDereferenceRoute(v25);
    }
    goto LABEL_38;
  }
  if ( (_DWORD)a5 != 4 )
  {
    goto LABEL_14;
  }
  if ( *(_DWORD *)a7 == 1634496585 )
  {
    if ( *(_DWORD *)(a7 + 24) == 4 )
    {
LABEL_14:
      *a8 = a7;
      if ( v15 )
      {
        *v15 = v25;
      }
      return (unsigned int)NextHopAtDpc;
    }
    IppDereferenceLocalAddress(a7);
  }
  else if ( *(_DWORD *)a7 == 1701736521 )
  {
    IppDereferenceNeighbor(a7);
  }
  if ( v25 )
  {
    IppDereferenceRoute(v25);
  }
  return 3221226045LL;
}
