/*
 * XREFs of IppRefreshForwardPathUnderLock @ 0x1C0185868
 * Callers:
 *     IppValidatePaths @ 0x1C0089428 (IppValidatePaths.c)
 *     IppFindNextHopInForwardPathSet @ 0x1C0183594 (IppFindNextHopInForwardPathSet.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C004CC84 (IppDereferenceLocalAddress.c)
 *     IppDereferenceInterface @ 0x1C004CEB4 (IppDereferenceInterface.c)
 *     IppDereferenceNeighbor @ 0x1C004DD18 (IppDereferenceNeighbor.c)
 *     IppFindInterfaceByIndex @ 0x1C007B478 (IppFindInterfaceByIndex.c)
 *     IppFindNextHopAtDpcForForwarding @ 0x1C0183358 (IppFindNextHopAtDpcForForwarding.c)
 *     WPP_SF__IPV4__IPV4_DD_IPV4_d @ 0x1C0187244 (WPP_SF__IPV4__IPV4_DD_IPV4_d.c)
 *     WPP_SF__IPV6__IPV6_DD_IPV6_d @ 0x1C01872EC (WPP_SF__IPV6__IPV6_DD_IPV6_d.c)
 */

char __fastcall IppRefreshForwardPathUnderLock(__int64 a1, __int64 a2, int a3, char a4)
{
  int v4; // r13d
  volatile signed __int32 *v5; // rbx
  int v7; // edx
  volatile signed __int32 *InterfaceByIndex; // rsi
  char v9; // r15
  int v11; // r12d
  int v13; // r8d
  int NextHopAtDpcForForwarding; // eax
  volatile signed __int32 *v15; // rcx
  const IN_ADDR *v16; // rdx
  const IN_ADDR *v17; // rbx
  const IN6_ADDR *v18; // r8
  const IN6_ADDR *v19; // rbx
  int v21; // [rsp+B0h] [rbp+8h] BYREF
  volatile signed __int32 *v22; // [rsp+B8h] [rbp+10h] BYREF
  int v23; // [rsp+C0h] [rbp+18h] BYREF

  v4 = *(_DWORD *)(a1 + 20);
  v5 = 0LL;
  v21 = 0;
  v7 = *(_DWORD *)(a2 + 48);
  InterfaceByIndex = 0LL;
  v9 = 0;
  v22 = 0LL;
  v23 = a3;
  LOBYTE(v11) = a3;
  if ( !v7 || (InterfaceByIndex = IppFindInterfaceByIndex(a1, v7)) != 0LL )
  {
    NextHopAtDpcForForwarding = IppFindNextHopAtDpcForForwarding(
                                  (int)"IppRefreshForwardPathUnderLock",
                                  (_QWORD *)a1,
                                  *(char **)(a2 + 32),
                                  *(_QWORD *)(a2 + 40),
                                  (__int64)InterfaceByIndex,
                                  *(_DWORD *)(a2 + 28),
                                  0LL,
                                  0,
                                  a4,
                                  &v23,
                                  &v22,
                                  (char *)&v21,
                                  0LL);
    v11 = v23;
    v5 = v22;
    if ( NextHopAtDpcForForwarding >= 0 && v22 )
    {
      v15 = *(volatile signed __int32 **)(a2 + 72);
      if ( v22 == v15 )
      {
        if ( *v22 == 1634496585 )
        {
          IppDereferenceLocalAddress((__int64)v22);
        }
        else if ( *v22 == 1701736521 )
        {
          IppDereferenceNeighbor((__int64)v22);
        }
      }
      else
      {
        if ( *v15 == 1634496585 )
        {
          IppDereferenceLocalAddress((__int64)v15);
        }
        else if ( *v15 == 1701736521 )
        {
          IppDereferenceNeighbor((__int64)v15);
        }
        *(_QWORD *)(a2 + 72) = v5;
      }
      *(_DWORD *)(a2 + 52) = v11;
      v9 = 1;
      *(_DWORD *)(a2 + 64) = v4;
    }
    if ( InterfaceByIndex )
      IppDereferenceInterface((PVOID)InterfaceByIndex);
  }
  if ( *(int **)(a1 + 40) == &Ipv4Global )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      v16 = &in4addr_any;
      if ( v5 )
      {
        if ( *v5 == 1701736521 )
          v17 = (const IN_ADDR *)(v5 + 34);
        else
          v17 = (const IN_ADDR *)**((_QWORD **)v5 + 2);
      }
      else
      {
        v17 = &in4addr_any;
      }
      if ( *(_QWORD *)(a2 + 40) )
        v16 = *(const IN_ADDR **)(a2 + 40);
      WPP_SF__IPV4__IPV4_DD_IPV4_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        (_DWORD)v16,
        v13,
        *(_QWORD *)(a2 + 32),
        (__int64)v16,
        *(_DWORD *)(a2 + 48),
        v11,
        (__int64)v17);
    }
  }
  else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
         && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
         && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    v18 = &in6addr_any;
    if ( v5 )
    {
      if ( *v5 == 1701736521 )
        v19 = (const IN6_ADDR *)(v5 + 34);
      else
        v19 = (const IN6_ADDR *)**((_QWORD **)v5 + 2);
    }
    else
    {
      v19 = &in6addr_any;
    }
    if ( *(_QWORD *)(a2 + 40) )
      v18 = *(const IN6_ADDR **)(a2 + 40);
    WPP_SF__IPV6__IPV6_DD_IPV6_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      *(_DWORD *)(a2 + 48),
      (_DWORD)v18,
      *(_QWORD *)(a2 + 32),
      (__int64)v18,
      *(_DWORD *)(a2 + 48),
      v11,
      (__int64)v19);
  }
  return v9;
}
