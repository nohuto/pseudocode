/*
 * XREFs of IpIpsProviderSetInterfaceContext @ 0x1C0187600
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceCompartment @ 0x1C006BB94 (IppDereferenceCompartment.c)
 *     IppDereferenceInterface @ 0x1C006D83C (IppDereferenceInterface.c)
 *     IppFindCompartmentById @ 0x1C0071160 (IppFindCompartmentById.c)
 *     IppFindInterfaceByIndex @ 0x1C008DFD4 (IppFindInterfaceByIndex.c)
 *     IpIpsAcquireServiceChainRundownProtection @ 0x1C00D0630 (IpIpsAcquireServiceChainRundownProtection.c)
 *     IpIpsAcquireClientRundownProtection @ 0x1C00D0946 (IpIpsAcquireClientRundownProtection.c)
 *     IppFindIpsClientInServiceChain @ 0x1C0187E60 (IppFindIpsClientInServiceChain.c)
 *     WPP_SF_SD @ 0x1C018A818 (WPP_SF_SD_ea_1C018A818.c)
 *     WPP_SF_SDDd @ 0x1C018A940 (WPP_SF_SDDd.c)
 *     WPP_SF_SDd @ 0x1C018A9F0 (WPP_SF_SDd_ea_1C018A9F0.c)
 */

__int64 __fastcall IpIpsProviderSetInterfaceContext(__int64 a1, int a2, int a3, __int64 a4)
{
  __int64 v4; // rbx
  volatile signed __int32 *CompartmentById; // rax
  volatile signed __int32 *v10; // r12
  unsigned int v11; // ebx
  volatile signed __int32 *InterfaceByIndex; // rax
  volatile signed __int32 *v13; // r14
  __int64 v14; // rsi
  int v15; // r8d
  PDEVICE_OBJECT v16; // rcx
  int v17; // edx
  __int64 IpsClientInServiceChain; // rax
  __int64 v19; // rbx
  int v20; // r8d
  PDEVICE_OBJECT v21; // rcx
  int v22; // edx

  v4 = *(_QWORD *)(a1 + 16);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && _bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0x17u) )
  {
    WPP_SF_SD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      40,
      (unsigned int)&WPP_ce6cac58a7203cdce338fe7b59313b37_Traceguids,
      a1 + 28,
      a3);
  }
  CompartmentById = IppFindCompartmentById(v4, a2);
  v10 = CompartmentById;
  if ( !CompartmentById )
  {
    v11 = -1073741275;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && _bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0x17u) )
    {
      WPP_SF_SDd(*((_QWORD *)WPP_GLOBAL_Control + 3), 41, -1073741275, a1 + 28, a2, 37);
    }
    return v11;
  }
  InterfaceByIndex = IppFindInterfaceByIndex((__int64)CompartmentById, a3);
  v13 = InterfaceByIndex;
  if ( !InterfaceByIndex )
  {
    v11 = -1073741275;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
    {
      WPP_SF_SDDd(*((_QWORD *)WPP_GLOBAL_Control + 3), 42, -1073741275, a1 + 28, a3, a2, 37);
    }
    goto LABEL_43;
  }
  v14 = *((_QWORD *)InterfaceByIndex + 12);
  if ( !v14 )
  {
    v15 = -1073741275;
    v11 = -1073741275;
    v16 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
    {
      v17 = 43;
LABEL_20:
      WPP_SF_SDd(*((_QWORD *)v16 + 3), v17, v15, a1 + 28, a3, v15);
      goto LABEL_43;
    }
    goto LABEL_43;
  }
  if ( IpIpsAcquireServiceChainRundownProtection(*((_QWORD *)InterfaceByIndex + 12)) )
  {
    IpsClientInServiceChain = IppFindIpsClientInServiceChain(v14, a1);
    v19 = IpsClientInServiceChain;
    if ( !IpsClientInServiceChain )
    {
      v20 = -1073741275;
      v11 = -1073741275;
      v21 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) == 0 )
      {
        goto LABEL_42;
      }
      v22 = 45;
      goto LABEL_31;
    }
    if ( a4 )
    {
      if ( !*(_QWORD *)(IpsClientInServiceChain + 24) && !IpIpsAcquireClientRundownProtection(a1) )
      {
        v20 = -1073741661;
        v11 = -1073741661;
        v21 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) == 0 )
        {
          goto LABEL_42;
        }
        v22 = 46;
LABEL_31:
        WPP_SF_SDd(*((_QWORD *)v21 + 3), v22, v20, a1 + 28, a3, v20);
LABEL_42:
        ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v14 + 16), 1u);
        goto LABEL_43;
      }
    }
    else if ( *(_QWORD *)(IpsClientInServiceChain + 24) )
    {
      ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 72), 1u);
    }
    *(_QWORD *)(v19 + 24) = a4;
    v11 = 0;
    goto LABEL_42;
  }
  v15 = -1073741661;
  v11 = -1073741661;
  v16 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
  {
    v17 = 44;
    goto LABEL_20;
  }
LABEL_43:
  IppDereferenceCompartment((PVOID)v10);
  if ( v13 )
    IppDereferenceInterface((PVOID)v13);
  return v11;
}
