/*
 * XREFs of IppValidateForwardPathUnderLock @ 0x1C01787D8
 * Callers:
 *     IppValidatePaths @ 0x1C0090714 (IppValidatePaths.c)
 *     IppFindNextHopInForwardPathSet @ 0x1C0175AEC (IppFindNextHopInForwardPathSet.c)
 * Callees:
 *     IppFindNextHopAtDpc @ 0x1C0037010 (IppFindNextHopAtDpc.c)
 *     IppDereferenceNeighbor @ 0x1C00684CC (IppDereferenceNeighbor.c)
 *     IppDereferenceInterface @ 0x1C006D83C (IppDereferenceInterface.c)
 *     IppDereferenceLocalAddress @ 0x1C006F378 (IppDereferenceLocalAddress.c)
 *     IppFindInterfaceByIndex @ 0x1C008DFD4 (IppFindInterfaceByIndex.c)
 *     WPP_SF__IPV4__IPV4_DD_IPV4_d @ 0x1C01797F8 (WPP_SF__IPV4__IPV4_DD_IPV4_d.c)
 *     WPP_SF__IPV6__IPV6_DD_IPV6_d @ 0x1C01798A4 (WPP_SF__IPV6__IPV6_DD_IPV6_d.c)
 */

char __fastcall IppValidateForwardPathUnderLock(__int64 a1, __int64 a2)
{
  volatile signed __int32 *InterfaceByIndex; // rdi
  int v4; // edx
  char v5; // r15
  int v6; // r12d
  int NextHopAtDpc; // eax
  volatile signed __int32 *v9; // rcx
  volatile signed __int32 *v10; // rax
  const IN_ADDR *v11; // r8
  const IN_ADDR *v12; // rcx
  const IN6_ADDR *v13; // r9
  const IN6_ADDR *v14; // rcx
  int v16; // [rsp+80h] [rbp+30h] BYREF
  volatile signed __int32 *v17; // [rsp+88h] [rbp+38h] BYREF

  v17 = 0LL;
  v16 = 0;
  InterfaceByIndex = 0LL;
  v4 = *(_DWORD *)(a2 + 48);
  v5 = 0;
  v6 = *(_DWORD *)(a1 + 20);
  if ( v4 )
  {
    InterfaceByIndex = IppFindInterfaceByIndex(a1, v4);
    if ( !InterfaceByIndex )
      goto LABEL_20;
  }
  NextHopAtDpc = IppFindNextHopAtDpc(
                   (_QWORD *)a1,
                   *(char **)(a2 + 32),
                   *(_QWORD *)(a2 + 40),
                   (__int64)InterfaceByIndex,
                   *(_DWORD *)(a2 + 28),
                   *(_DWORD *)(a2 + 52),
                   0LL,
                   &v17,
                   (char *)&v16,
                   0LL);
  v9 = v17;
  if ( NextHopAtDpc >= 0 && v17 )
  {
    v10 = *(volatile signed __int32 **)(a2 + 64);
    if ( v17 == v10 )
    {
      if ( *v17 == 1634496585 )
      {
        IppDereferenceLocalAddress((__int64)v17);
      }
      else
      {
        if ( *v17 != 1701736521 )
          goto LABEL_17;
        IppDereferenceNeighbor((__int64)v17);
      }
      v9 = v17;
      goto LABEL_17;
    }
    if ( *v10 == 1634496585 )
    {
      IppDereferenceLocalAddress(*(_QWORD *)(a2 + 64));
    }
    else
    {
      if ( *v10 != 1701736521 )
      {
LABEL_11:
        *(_QWORD *)(a2 + 64) = v9;
LABEL_17:
        *(_DWORD *)(a2 + 60) = v6;
        v5 = 1;
        goto LABEL_18;
      }
      IppDereferenceNeighbor(*(_QWORD *)(a2 + 64));
    }
    v9 = v17;
    goto LABEL_11;
  }
LABEL_18:
  if ( !InterfaceByIndex )
    goto LABEL_21;
  IppDereferenceInterface((PVOID)InterfaceByIndex);
LABEL_20:
  v9 = v17;
LABEL_21:
  if ( *(int **)(a1 + 40) == &Ipv4Global )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      v11 = &in4addr_any;
      if ( v9 )
      {
        if ( *v9 == 1701736521 )
          v12 = (const IN_ADDR *)(v9 + 34);
        else
          v12 = (const IN_ADDR *)**((_QWORD **)v9 + 2);
      }
      else
      {
        v12 = &in4addr_any;
      }
      if ( *(_QWORD *)(a2 + 40) )
        v11 = *(const IN_ADDR **)(a2 + 40);
      WPP_SF__IPV4__IPV4_DD_IPV4_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        (_DWORD)WPP_GLOBAL_Control,
        (_DWORD)v11,
        *(_QWORD *)(a2 + 32),
        (__int64)v11,
        *(_DWORD *)(a2 + 48),
        *(_DWORD *)(a2 + 52),
        (__int64)v12);
    }
  }
  else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
         && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
         && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    v13 = &in6addr_any;
    if ( v9 )
    {
      if ( *v9 == 1701736521 )
        v14 = (const IN6_ADDR *)(v9 + 34);
      else
        v14 = (const IN6_ADDR *)**((_QWORD **)v9 + 2);
    }
    else
    {
      v14 = &in6addr_any;
    }
    if ( *(_QWORD *)(a2 + 40) )
      v13 = *(const IN6_ADDR **)(a2 + 40);
    WPP_SF__IPV6__IPV6_DD_IPV6_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      *(_DWORD *)(a2 + 48),
      (_DWORD)WPP_GLOBAL_Control,
      *(_QWORD *)(a2 + 32),
      (__int64)v13,
      *(_DWORD *)(a2 + 48),
      *(_DWORD *)(a2 + 52),
      (__int64)v14);
  }
  return v5;
}
