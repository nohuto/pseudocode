/*
 * XREFs of IpIpsProviderFindNextHop @ 0x1C01863B0
 * Callers:
 *     <none>
 * Callees:
 *     IppFindNextHopAtDpc @ 0x1C0037010 (IppFindNextHopAtDpc.c)
 *     IppDereferenceNeighbor @ 0x1C00684CC (IppDereferenceNeighbor.c)
 *     IppDereferenceCompartment @ 0x1C006BB94 (IppDereferenceCompartment.c)
 *     IppDereferenceInterface @ 0x1C006D83C (IppDereferenceInterface.c)
 *     IppDereferenceLocalAddress @ 0x1C006F378 (IppDereferenceLocalAddress.c)
 *     IppFindCompartmentById @ 0x1C0071160 (IppFindCompartmentById.c)
 *     IppFindInterfaceByIndex @ 0x1C008DFD4 (IppFindInterfaceByIndex.c)
 *     IpIpsAcquireClientRundownProtection @ 0x1C00D0946 (IpIpsAcquireClientRundownProtection.c)
 *     IppCreateForwardPath @ 0x1C0175158 (IppCreateForwardPath.c)
 *     IppFindNextHopInForwardPathSet @ 0x1C0175AEC (IppFindNextHopInForwardPathSet.c)
 *     IppIpsLogRouteLookupFailures @ 0x1C01896EC (IppIpsLogRouteLookupFailures.c)
 *     IppIpsProviderFindNextHopWithRestrictions @ 0x1C0189F5C (IppIpsProviderFindNextHopWithRestrictions.c)
 *     WPP_SF_SDDd @ 0x1C018A940 (WPP_SF_SDDd.c)
 *     WPP_SF_SDd @ 0x1C018A9F0 (WPP_SF_SDd_ea_1C018A9F0.c)
 *     WPP_SF_Sd @ 0x1C018ABE8 (WPP_SF_Sd_ea_1C018ABE8.c)
 */

__int64 __fastcall IpIpsProviderFindNextHop(
        __int64 a1,
        int a2,
        void *a3,
        int a4,
        __int64 a5,
        int a6,
        unsigned int a7,
        _DWORD *a8,
        _DWORD *a9,
        volatile signed __int32 **a10)
{
  __int64 v11; // rcx
  char v14; // bl
  volatile signed __int32 *InterfaceByIndex; // r15
  volatile signed __int32 *CompartmentById; // rax
  int v17; // r8d
  __int64 v18; // rsi
  int v19; // edi
  int v20; // r8d
  int v21; // edx
  unsigned int v22; // edi
  int v23; // ebp
  bool v24; // cl
  unsigned int v25; // ebx
  int v26; // eax
  int NextHopWithRestrictions; // eax
  int v28; // r8d
  volatile signed __int32 *v29; // rax
  int v31; // [rsp+50h] [rbp-38h]
  volatile signed __int32 *NextHopInForwardPathSet; // [rsp+58h] [rbp-30h] BYREF
  int v33; // [rsp+90h] [rbp+8h] BYREF

  v11 = *(_QWORD *)(a1 + 16);
  v33 = 0;
  NextHopInForwardPathSet = 0LL;
  v14 = a2;
  InterfaceByIndex = 0LL;
  *a8 = 0;
  *a9 = 0;
  *a10 = 0LL;
  CompartmentById = IppFindCompartmentById(v11, a2);
  v18 = (__int64)CompartmentById;
  if ( !CompartmentById )
  {
    v19 = -1073741584;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
    {
      WPP_SF_SDd(*((_QWORD *)WPP_GLOBAL_Control + 3), 66, v17, a1 + 28, v14, 240);
    }
LABEL_40:
    if ( NextHopInForwardPathSet )
    {
      if ( *NextHopInForwardPathSet == 1634496585 )
      {
        IppDereferenceLocalAddress((__int64)NextHopInForwardPathSet);
      }
      else if ( *NextHopInForwardPathSet == 1701736521 )
      {
        IppDereferenceNeighbor((__int64)NextHopInForwardPathSet);
      }
    }
    return (unsigned int)v19;
  }
  if ( !a4 || (InterfaceByIndex = IppFindInterfaceByIndex((__int64)CompartmentById, a4)) != 0LL )
  {
    v21 = a7 & 4;
    v22 = a7 & 0xFFFFFFFB;
    v31 = v21;
    if ( (a7 & 4) == 0 )
      v22 = a7;
    *a9 = *(_DWORD *)(v18 + 20);
    v23 = v21 != 0 ? 2 : -1;
    v24 = !v22 && *(_BYTE *)(*(_QWORD *)(v18 + 40) + 19725LL);
    v25 = a6;
    v26 = v21 != 0 ? 2 : -1;
    if ( !v21 )
      v26 = 1;
    a9 = (_DWORD *)(a5 & -(__int64)v24);
    NextHopInForwardPathSet = (volatile signed __int32 *)IppFindNextHopInForwardPathSet(v18, a9, a3, a6, v26, a4);
    if ( !NextHopInForwardPathSet )
    {
      if ( v22 )
        NextHopWithRestrictions = IppIpsProviderFindNextHopWithRestrictions(
                                    v18,
                                    (_DWORD)a3,
                                    (_DWORD)InterfaceByIndex,
                                    v25,
                                    v22,
                                    v23,
                                    (__int64)&NextHopInForwardPathSet);
      else
        NextHopWithRestrictions = IppFindNextHopAtDpc(
                                    (_QWORD *)v18,
                                    (char *)a3,
                                    (__int64)a9,
                                    (__int64)InterfaceByIndex,
                                    v25,
                                    v23,
                                    0LL,
                                    &NextHopInForwardPathSet,
                                    (char *)&v33,
                                    0LL);
      v19 = NextHopWithRestrictions;
      if ( NextHopWithRestrictions < 0 )
      {
        IppIpsLogRouteLookupFailures(
          a1,
          (unsigned int)"IpIpsProviderFindNextHop",
          v18,
          (_DWORD)a3,
          a4,
          v23,
          NextHopWithRestrictions);
        goto LABEL_37;
      }
      if ( !v31 )
        v23 = 1;
      IppCreateForwardPath(v18, a9, a3, v25, v23, a4, (__int64)NextHopInForwardPathSet);
    }
    if ( IpIpsAcquireClientRundownProtection(a1) )
    {
      v29 = NextHopInForwardPathSet;
      if ( *NextHopInForwardPathSet == 1634496585 )
        *a8 |= 1u;
      v19 = 0;
      *a10 = v29;
    }
    else
    {
      v19 = -1073741661;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
      {
        WPP_SF_Sd(*((_QWORD *)WPP_GLOBAL_Control + 3), 68, v28, a1 + 28, 163);
      }
    }
  }
  else
  {
    v19 = -1073741583;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
    {
      WPP_SF_SDDd(*((_QWORD *)WPP_GLOBAL_Control + 3), 67, v20, a1 + 28, a4, v14, 241);
    }
  }
LABEL_37:
  IppDereferenceCompartment((PVOID)v18);
  if ( InterfaceByIndex )
    IppDereferenceInterface((PVOID)InterfaceByIndex);
  if ( v19 < 0 )
    goto LABEL_40;
  return (unsigned int)v19;
}
