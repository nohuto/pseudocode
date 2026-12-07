/*
 * XREFs of IppRefreshForwardPathUnderLock
 * Callers:
 *     IppFindNextHopInForwardPathSet
 *     IppValidatePaths
 * Callees:
 *     IppDereferenceInterface
 *     IppDereferenceLocalAddress
 *     IppDereferenceNeighbor
 *     IppFindInterfaceByIndex
 *     IppFindNextHopAtDpcForForwarding
 *     WPP_SF__IPV4__IPV4_DD_IPV4_d
 *     WPP_SF__IPV6__IPV6_DD_IPV6_d
 */

char __fastcall IppRefreshForwardPathUnderLock(__int64 a1, __int64 a2, int a3, char a4)
{
  int v4; // r13d
  volatile signed __int32 *v5; // rbx
  int v7; // edx
  volatile signed __int32 *InterfaceByIndex; // rsi
  char v9; // r15
  int v11; // r12d
  __int64 v13; // r8
  int v14; // ebp
  int NextHopAtDpcForForwarding; // eax
  volatile signed __int32 *v16; // rcx
  const IN_ADDR *v17; // rdx
  const IN_ADDR *v18; // rbx
  const IN6_ADDR *v19; // r8
  const IN6_ADDR *v20; // rbx
  __int64 v22; // [rsp+28h] [rbp-80h]
  __int64 v23; // [rsp+30h] [rbp-78h]
  __int64 v24; // [rsp+40h] [rbp-68h]
  int v25; // [rsp+B0h] [rbp+8h] BYREF
  volatile signed __int32 *v26; // [rsp+B8h] [rbp+10h] BYREF
  int v27; // [rsp+C0h] [rbp+18h] BYREF

  v4 = *(_DWORD *)(a1 + 20);
  v5 = 0LL;
  v25 = 0;
  v7 = *(_DWORD *)(a2 + 48);
  InterfaceByIndex = 0LL;
  v9 = 0;
  v26 = 0LL;
  v27 = a3;
  v11 = a3;
  if ( !v7 || (InterfaceByIndex = IppFindInterfaceByIndex(a1, v7)) != 0LL )
  {
    NextHopAtDpcForForwarding = IppFindNextHopAtDpcForForwarding(
                                  "IppRefreshForwardPathUnderLock",
                                  (_QWORD *)a1,
                                  *(char **)(a2 + 32),
                                  *(_QWORD **)(a2 + 40),
                                  InterfaceByIndex,
                                  *(_DWORD *)(a2 + 28),
                                  0LL,
                                  0,
                                  a4,
                                  &v27,
                                  &v26,
                                  (char *)&v25,
                                  0LL);
    v11 = v27;
    v14 = NextHopAtDpcForForwarding;
    v5 = v26;
    if ( NextHopAtDpcForForwarding >= 0 && v26 )
    {
      v16 = *(volatile signed __int32 **)(a2 + 72);
      if ( v26 == v16 )
      {
        if ( *v26 == 1634496585 )
        {
          IppDereferenceLocalAddress((__int64)v26);
        }
        else if ( *v26 == 1701736521 )
        {
          IppDereferenceNeighbor((__int64)v26);
        }
      }
      else
      {
        if ( *v16 == 1634496585 )
        {
          IppDereferenceLocalAddress((__int64)v16);
        }
        else if ( *v16 == 1701736521 )
        {
          IppDereferenceNeighbor((__int64)v16);
        }
        *(_QWORD *)(a2 + 72) = v5;
      }
      *(_DWORD *)(a2 + 52) = v11;
      v9 = 1;
      *(_DWORD *)(a2 + 64) = v4;
      v14 = 0;
    }
    if ( InterfaceByIndex )
    {
      IppDereferenceInterface((PVOID)InterfaceByIndex);
    }
  }
  else
  {
    v14 = -1073741275;
  }
  if ( *(int **)(a1 + 40) == &Ipv4Global )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 5u
      && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 )
    {
      v17 = &in4addr_any;
      if ( v5 )
      {
        if ( *v5 == 1701736521 )
        {
          v18 = (const IN_ADDR *)(v5 + 34);
        }
        else
        {
          v18 = (const IN_ADDR *)**((_QWORD **)v5 + 2);
        }
      }
      else
      {
        v18 = &in4addr_any;
      }
      LODWORD(v24) = v14;
      if ( *(_QWORD *)(a2 + 40) )
      {
        v17 = *(const IN_ADDR **)(a2 + 40);
      }
      LODWORD(v23) = v11;
      LODWORD(v22) = *(_DWORD *)(a2 + 48);
      WPP_SF__IPV4__IPV4_DD_IPV4_d(
        WPP_GLOBAL_Control->Logger,
        (__int64)v17,
        v13,
        *(_QWORD *)(a2 + 32),
        (__int64)v17,
        v22,
        v23,
        (__int64)v18,
        v24);
    }
  }
  else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && WPP_GLOBAL_Control->Level >= 5u
         && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 )
  {
    v19 = &in6addr_any;
    if ( v5 )
    {
      if ( *v5 == 1701736521 )
      {
        v20 = (const IN6_ADDR *)(v5 + 34);
      }
      else
      {
        v20 = (const IN6_ADDR *)**((_QWORD **)v5 + 2);
      }
    }
    else
    {
      v20 = &in6addr_any;
    }
    LODWORD(v24) = v14;
    if ( *(_QWORD *)(a2 + 40) )
    {
      v19 = *(const IN6_ADDR **)(a2 + 40);
    }
    LODWORD(v23) = v11;
    LODWORD(v22) = *(_DWORD *)(a2 + 48);
    WPP_SF__IPV6__IPV6_DD_IPV6_d(
      WPP_GLOBAL_Control->Logger,
      (unsigned int)v22,
      (__int64)v19,
      *(_QWORD *)(a2 + 32),
      (__int64)v19,
      v22,
      v23,
      (__int64)v20,
      v24);
  }
  return v9;
}
