/*
 * XREFs of IpIpsProviderFindNextHop @ 0x1C0193DD0
 * Callers:
 *     <none>
 * Callees:
 *     IppFindCompartmentById @ 0x1C0048A0C (IppFindCompartmentById.c)
 *     IppDereferenceCompartment @ 0x1C0048AF8 (IppDereferenceCompartment.c)
 *     IppDereferenceLocalAddress @ 0x1C004CC84 (IppDereferenceLocalAddress.c)
 *     IppDereferenceInterface @ 0x1C004CEB4 (IppDereferenceInterface.c)
 *     IppDereferenceNeighbor @ 0x1C004DD18 (IppDereferenceNeighbor.c)
 *     IppFindInterfaceByIndex @ 0x1C007B478 (IppFindInterfaceByIndex.c)
 *     IpIpsAcquireClientRundownProtection @ 0x1C00E0040 (IpIpsAcquireClientRundownProtection.c)
 *     IppCreateForwardPath @ 0x1C0182F28 (IppCreateForwardPath.c)
 *     IppFindNextHopAtDpcForForwarding @ 0x1C0183358 (IppFindNextHopAtDpcForForwarding.c)
 *     IppFindNextHopInForwardPathSet @ 0x1C0183594 (IppFindNextHopInForwardPathSet.c)
 *     IppIpsFindNextHopWithRestrictions @ 0x1C0196178 (IppIpsFindNextHopWithRestrictions.c)
 *     IppIpsLogRouteLookupFailures @ 0x1C0196CC8 (IppIpsLogRouteLookupFailures.c)
 *     WPP_SF_SDDd @ 0x1C0197CBC (WPP_SF_SDDd.c)
 *     WPP_SF_SDd @ 0x1C0197D6C (WPP_SF_SDd_ea_1C0197D6C.c)
 *     WPP_SF_Sd @ 0x1C0197F64 (WPP_SF_Sd_ea_1C0197F64.c)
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
  char v11; // bl
  __int64 v13; // rcx
  volatile signed __int32 *InterfaceByIndex; // r12
  _DWORD *v15; // rsi
  _QWORD *v16; // rax
  volatile signed __int32 *CompartmentById; // rax
  int v18; // r8d
  __int64 v19; // r15
  int v20; // edi
  int v21; // r13d
  int v22; // r8d
  int v23; // edi
  bool v24; // al
  unsigned int v25; // ebx
  char v26; // dl
  int v27; // esi
  int NextHopWithRestrictions; // eax
  int v29; // r8d
  unsigned int v31; // [rsp+70h] [rbp-10h]
  int v32; // [rsp+74h] [rbp-Ch] BYREF
  const void *v33; // [rsp+78h] [rbp-8h]
  unsigned int v34; // [rsp+C0h] [rbp+40h] BYREF
  __int64 v35; // [rsp+C8h] [rbp+48h]
  void *v36; // [rsp+D8h] [rbp+58h]
  _DWORD *NextHopInForwardPathSet; // [rsp+108h] [rbp+88h] BYREF
  va_list va; // [rsp+108h] [rbp+88h]
  _QWORD *v39; // [rsp+110h] [rbp+90h]
  va_list va1; // [rsp+118h] [rbp+98h] BYREF

  va_start(va1, a9);
  va_start(va, a9);
  NextHopInForwardPathSet = va_arg(va1, _DWORD *);
  v39 = va_arg(va1, _QWORD *);
  v36 = a4;
  v35 = a2;
  v9 = *(_QWORD *)(a2 + 8);
  v10 = NextHopInForwardPathSet;
  v11 = a3;
  v32 = 0;
  v13 = *(_QWORD *)(a1 + 16);
  InterfaceByIndex = 0LL;
  v15 = 0LL;
  v31 = *(_DWORD *)(*(_QWORD *)(v9 + 8) + 1024LL);
  v34 = v31;
  *a9 = 0;
  v16 = v39;
  *v10 = 0;
  *v16 = 0LL;
  CompartmentById = IppFindCompartmentById(v13, a3);
  v19 = (__int64)CompartmentById;
  if ( !CompartmentById )
  {
    v20 = -1073741584;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
    {
      WPP_SF_SDd(*((_QWORD *)WPP_GLOBAL_Control + 3), 66, v18, a1 + 28, v11, 240);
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
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
      {
        WPP_SF_SDDd(*((_QWORD *)WPP_GLOBAL_Control + 3), 67, v22, a1 + 28, v21, v11, 241);
      }
      goto LABEL_34;
    }
  }
  *v10 = *(_DWORD *)(v19 + 20);
  v23 = a8;
  v24 = !a8 && *(_BYTE *)(*(_QWORD *)(v19 + 40) + 19725LL);
  v25 = a7;
  v33 = (const void *)(a6 & -(__int64)v24);
  NextHopInForwardPathSet = (_DWORD *)IppFindNextHopInForwardPathSet(v19, v33, v36, a7, v31, 1, v21);
  v15 = NextHopInForwardPathSet;
  if ( NextHopInForwardPathSet )
  {
LABEL_26:
    if ( IpIpsAcquireClientRundownProtection(a1) )
    {
      if ( *v15 == 1634496585 )
        *a9 |= 1u;
      v20 = 0;
      *v39 = v15;
    }
    else
    {
      v20 = -1073741661;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
      {
        WPP_SF_Sd(*((_QWORD *)WPP_GLOBAL_Control + 3), 68, v29, a1 + 28, 163);
      }
    }
    goto LABEL_34;
  }
  if ( v23 )
  {
    v27 = (int)v36;
    NextHopWithRestrictions = IppIpsFindNextHopWithRestrictions(
                                a1,
                                v19,
                                *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v35 + 8) + 8LL) + 8LL),
                                (_DWORD)v36,
                                (__int64)InterfaceByIndex,
                                v25,
                                v23,
                                (__int64)&v34,
                                (__int64)va);
  }
  else
  {
    if ( InterfaceByIndex )
      v26 = *((_DWORD *)InterfaceByIndex + 2) != *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v35 + 8) + 8LL) + 8LL);
    else
      v26 = 0;
    v27 = (int)v36;
    NextHopWithRestrictions = IppFindNextHopAtDpcForForwarding(
                                (int)"IpIpsProviderFindNextHop",
                                (_QWORD *)v19,
                                (char *)v36,
                                (__int64)v33,
                                (__int64)InterfaceByIndex,
                                v25,
                                0LL,
                                v26,
                                *(_BYTE *)(a1 + 65),
                                (int *)&v34,
                                (volatile signed __int32 **)va,
                                (char *)&v32,
                                0LL);
  }
  v20 = NextHopWithRestrictions;
  if ( NextHopWithRestrictions >= 0 )
  {
    v15 = NextHopInForwardPathSet;
    IppCreateForwardPath(v19, v33, v36, v25, v34, *(_BYTE *)(a1 + 65), v21, (__int64)NextHopInForwardPathSet);
    goto LABEL_26;
  }
  IppIpsLogRouteLookupFailures(
    a1,
    (unsigned int)"IpIpsProviderFindNextHop",
    v19,
    v27,
    v21,
    v34,
    NextHopWithRestrictions);
  v15 = NextHopInForwardPathSet;
LABEL_34:
  IppDereferenceCompartment((PVOID)v19);
  if ( InterfaceByIndex )
    IppDereferenceInterface((PVOID)InterfaceByIndex);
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
