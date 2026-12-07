/*
 * XREFs of IpIpsProviderFindNextHop
 * Callers:
 *     <none>
 * Callees:
 *     IpIpsAcquireClientRundownProtection
 *     IppCreateForwardPath
 *     IppDereferenceCompartment
 *     IppDereferenceInterface
 *     IppDereferenceLocalAddress
 *     IppDereferenceNeighbor
 *     IppFindCompartmentById
 *     IppFindInterfaceByIndex
 *     IppFindNextHopAtDpcForForwarding
 *     IppFindNextHopInForwardPathSet
 *     IppIpsFindNextHopWithRestrictions
 *     IppIpsLogRouteLookupFailures
 *     WPP_SF_Sd
 *     WPP_SF_SDd
 *     WPP_SF_SDDd
 */

__int64 IpIpsProviderFindNextHop(
        __int64 a1,
        __int64 a2,
        int a3,
        void *a4,
        int a5,
        __int64 a6,
        int a7,
        int a8,
        _DWORD *a9,
        ...)
{
  __int64 v9; // rax
  _DWORD *v10; // rdi
  __int64 v13; // rcx
  volatile signed __int32 *InterfaceByIndex; // r12
  _DWORD *v15; // rsi
  _QWORD *v16; // rax
  volatile signed __int32 *CompartmentById; // rax
  __int64 v18; // r8
  __int64 v19; // r15
  int v20; // edi
  int v21; // r13d
  __int64 v22; // r8
  int v23; // edi
  bool v24; // al
  unsigned int v25; // ebx
  char v26; // dl
  __int64 v27; // rsi
  int NextHopWithRestrictions; // eax
  __int64 v29; // r8
  __int64 v31; // [rsp+20h] [rbp-60h]
  int v32; // [rsp+70h] [rbp-10h]
  int v33; // [rsp+74h] [rbp-Ch] BYREF
  _QWORD *v34; // [rsp+78h] [rbp-8h]
  int v35; // [rsp+C0h] [rbp+40h] BYREF
  __int64 v36; // [rsp+C8h] [rbp+48h]
  void *v37; // [rsp+D8h] [rbp+58h]
  _DWORD *NextHopInForwardPathSet; // [rsp+108h] [rbp+88h] BYREF
  va_list va; // [rsp+108h] [rbp+88h]
  _QWORD *v40; // [rsp+110h] [rbp+90h]
  va_list va1; // [rsp+118h] [rbp+98h] BYREF

  va_start(va1, a9);
  va_start(va, a9);
  NextHopInForwardPathSet = va_arg(va1, _DWORD *);
  v40 = va_arg(va1, _QWORD *);
  v37 = a4;
  v36 = a2;
  v9 = *(_QWORD *)(a2 + 8);
  v10 = NextHopInForwardPathSet;
  v33 = 0;
  v13 = *(_QWORD *)(a1 + 16);
  InterfaceByIndex = 0LL;
  v15 = 0LL;
  v32 = *(_DWORD *)(*(_QWORD *)(v9 + 8) + 1024LL);
  v35 = v32;
  *a9 = 0;
  v16 = v40;
  *v10 = 0;
  *v16 = 0LL;
  CompartmentById = IppFindCompartmentById(v13, a3);
  v19 = (__int64)CompartmentById;
  if ( !CompartmentById )
  {
    v20 = -1073741584;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 2u
      && (WPP_GLOBAL_Control->Flags[0] & 0x800000) != 0 )
    {
      WPP_SF_SDd(WPP_GLOBAL_Control->Logger, 0x42u, v18, (const wchar_t *)(a1 + 28), a3, -1073741584);
    }
    return (unsigned int)v20;
  }
  v21 = a5;
  if ( a5 )
  {
    InterfaceByIndex = IppFindInterfaceByIndex((__int64)CompartmentById, a5);
    if ( !InterfaceByIndex )
    {
      v20 = -1073741583;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 2u
        && (WPP_GLOBAL_Control->Flags[0] & 0x800000) != 0 )
      {
        WPP_SF_SDDd(WPP_GLOBAL_Control->Logger, 0x43u, v22, (const wchar_t *)(a1 + 28), v21, a3, -1073741583);
      }
      goto LABEL_34;
    }
  }
  *v10 = *(_DWORD *)(v19 + 20);
  v23 = a8;
  v24 = !a8 && *(_BYTE *)(*(_QWORD *)(v19 + 40) + 19725LL);
  v25 = a7;
  v34 = (_QWORD *)(a6 & -(__int64)v24);
  NextHopInForwardPathSet = (_DWORD *)IppFindNextHopInForwardPathSet(v19, v34, v37, a7, v32, 1, v21);
  v15 = NextHopInForwardPathSet;
  if ( NextHopInForwardPathSet )
  {
LABEL_26:
    if ( IpIpsAcquireClientRundownProtection(a1) )
    {
      if ( *v15 == 1634496585 )
      {
        *a9 |= 1u;
      }
      v20 = 0;
      *v40 = v15;
    }
    else
    {
      v20 = -1073741661;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 2u
        && (WPP_GLOBAL_Control->Flags[0] & 0x800000) != 0 )
      {
        LODWORD(v31) = -1073741661;
        WPP_SF_Sd(WPP_GLOBAL_Control->Logger, 0x44u, v29, (const wchar_t *)(a1 + 28), v31);
      }
    }
    goto LABEL_34;
  }
  if ( v23 )
  {
    v27 = (__int64)v37;
    NextHopWithRestrictions = IppIpsFindNextHopWithRestrictions(
                                a1,
                                (_QWORD *)v19,
                                *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v36 + 8) + 8LL) + 8LL),
                                (char *)v37,
                                (__int64)InterfaceByIndex,
                                v25,
                                v23,
                                &v35,
                                (volatile signed __int32 **)va);
  }
  else
  {
    if ( InterfaceByIndex )
    {
      v26 = *((_DWORD *)InterfaceByIndex + 2) != *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v36 + 8) + 8LL) + 8LL);
    }
    else
    {
      v26 = 0;
    }
    v27 = (__int64)v37;
    NextHopWithRestrictions = IppFindNextHopAtDpcForForwarding(
                                "IpIpsProviderFindNextHop",
                                (_QWORD *)v19,
                                (char *)v37,
                                v34,
                                InterfaceByIndex,
                                v25,
                                0LL,
                                v26,
                                *(_BYTE *)(a1 + 65),
                                &v35,
                                (volatile signed __int32 **)va,
                                (char *)&v33,
                                0LL);
  }
  v20 = NextHopWithRestrictions;
  if ( NextHopWithRestrictions >= 0 )
  {
    v15 = NextHopInForwardPathSet;
    IppCreateForwardPath(v19, v34, v37, v25, v35, *(_BYTE *)(a1 + 65), v21, (__int64)NextHopInForwardPathSet);
    goto LABEL_26;
  }
  IppIpsLogRouteLookupFailures(a1, "IpIpsProviderFindNextHop", v19, v27, v21, v35, NextHopWithRestrictions);
  v15 = NextHopInForwardPathSet;
LABEL_34:
  IppDereferenceCompartment((PVOID)v19);
  if ( InterfaceByIndex )
  {
    IppDereferenceInterface((PVOID)InterfaceByIndex);
  }
  if ( v20 < 0 && v15 )
  {
    if ( *v15 == 1634496585 )
    {
      IppDereferenceLocalAddress((__int64)v15);
    }
    else if ( *v15 == 1701736521 )
    {
      IppDereferenceNeighbor((__int64)v15);
    }
  }
  return (unsigned int)v20;
}
