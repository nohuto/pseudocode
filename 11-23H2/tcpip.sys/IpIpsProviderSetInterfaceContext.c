/*
 * XREFs of IpIpsProviderSetInterfaceContext
 * Callers:
 *     <none>
 * Callees:
 *     IpIpsAcquireClientRundownProtection
 *     IpIpsAcquireServiceChainRundownProtection
 *     IppDereferenceCompartment
 *     IppDereferenceInterface
 *     IppFindCompartmentById
 *     IppFindInterfaceByIndex
 *     IppFindIpsClientInServiceChain
 *     WPP_SF_SD
 *     WPP_SF_SDd
 *     WPP_SF_SDDd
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
  __int64 v15; // r8
  WPP_TRACE_CONTROL_BLOCK *v16; // rcx
  unsigned __int16 v17; // dx
  _QWORD *IpsClientInServiceChain; // rax
  _QWORD *v19; // rbx
  __int64 v20; // r8
  WPP_TRACE_CONTROL_BLOCK *v21; // rcx
  unsigned __int16 v22; // dx
  __int64 v23; // rax
  __int64 v25; // [rsp+20h] [rbp-48h]

  v4 = *(_QWORD *)(a1 + 16);
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 4u
    && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0x17u) )
  {
    WPP_SF_SD(
      WPP_GLOBAL_Control->Logger,
      0x28u,
      (__int64)&WPP_464668ba7d653b9ed0123a206489d07d_Traceguids,
      (const wchar_t *)(a1 + 28),
      a3);
  }
  CompartmentById = IppFindCompartmentById(v4, a2);
  v10 = CompartmentById;
  if ( !CompartmentById )
  {
    v11 = -1073741275;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 2u
      && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0x17u) )
    {
      LODWORD(v25) = a2;
      WPP_SF_SDd(WPP_GLOBAL_Control->Logger, 0x29u, 3221226021LL, (const wchar_t *)(a1 + 28), v25, -1073741275);
    }
    return v11;
  }
  InterfaceByIndex = IppFindInterfaceByIndex((__int64)CompartmentById, a3);
  v13 = InterfaceByIndex;
  if ( !InterfaceByIndex )
  {
    v11 = -1073741275;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 2u
      && (WPP_GLOBAL_Control->Flags[0] & 0x800000) != 0 )
    {
      LODWORD(v25) = a3;
      WPP_SF_SDDd(WPP_GLOBAL_Control->Logger, 0x2Au, 3221226021LL, (const wchar_t *)(a1 + 28), v25, a2, -1073741275);
    }
    goto LABEL_43;
  }
  v14 = *((_QWORD *)InterfaceByIndex + 12);
  if ( !v14 )
  {
    v15 = 3221226021LL;
    v11 = -1073741275;
    v16 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 2u
      && (WPP_GLOBAL_Control->Flags[0] & 0x800000) != 0 )
    {
      v17 = 43;
LABEL_20:
      LODWORD(v25) = a3;
      WPP_SF_SDd(v16->Logger, v17, v15, (const wchar_t *)(a1 + 28), v25, v15);
      goto LABEL_43;
    }
    goto LABEL_43;
  }
  if ( IpIpsAcquireServiceChainRundownProtection(*((_QWORD *)InterfaceByIndex + 12)) )
  {
    IpsClientInServiceChain = IppFindIpsClientInServiceChain((_QWORD *)v14, a1);
    v19 = IpsClientInServiceChain;
    if ( !IpsClientInServiceChain )
    {
      v20 = 3221226021LL;
      v11 = -1073741275;
      v21 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || WPP_GLOBAL_Control->Level < 2u
        || (WPP_GLOBAL_Control->Flags[0] & 0x800000) == 0 )
      {
        goto LABEL_42;
      }
      v22 = 45;
      goto LABEL_31;
    }
    v23 = IpsClientInServiceChain[3];
    if ( a4 )
    {
      if ( !v23 && !IpIpsAcquireClientRundownProtection(a1) )
      {
        v20 = 3221225635LL;
        v11 = -1073741661;
        v21 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || WPP_GLOBAL_Control->Level < 2u
          || (WPP_GLOBAL_Control->Flags[0] & 0x800000) == 0 )
        {
          goto LABEL_42;
        }
        v22 = 46;
LABEL_31:
        LODWORD(v25) = a3;
        WPP_SF_SDd(v21->Logger, v22, v20, (const wchar_t *)(a1 + 28), v25, v20);
LABEL_42:
        ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v14 + 16), 1u);
        goto LABEL_43;
      }
    }
    else if ( v23 )
    {
      ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 72), 1u);
    }
    v19[3] = a4;
    v11 = 0;
    goto LABEL_42;
  }
  v15 = 3221225635LL;
  v11 = -1073741661;
  v16 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 2u
    && (WPP_GLOBAL_Control->Flags[0] & 0x800000) != 0 )
  {
    v17 = 44;
    goto LABEL_20;
  }
LABEL_43:
  IppDereferenceCompartment((PVOID)v10);
  if ( v13 )
  {
    IppDereferenceInterface((PVOID)v13);
  }
  return v11;
}
