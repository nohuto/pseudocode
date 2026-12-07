/*
 * XREFs of IpIpsProviderQueryAddressInformation
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     IppDereferenceCompartment
 *     IppDereferenceInterface
 *     IppEnumerateAdaptiveTableEntry
 *     IppFindCompartmentById
 *     IppFindInterfaceByIndex
 *     IppGetScopeId
 *     RtlAcquireReadLock
 *     WPP_SF_SD
 *     WPP_SF_SDD
 */

WPP_TRACE_CONTROL_BLOCK **__fastcall IpIpsProviderQueryAddressInformation(
        __int64 a1,
        int a2,
        int a3,
        _DWORD *a4,
        __int64 a5)
{
  __int64 v5; // r15
  __int64 (__fastcall *v7)(_DWORD *); // rax
  WPP_TRACE_CONTROL_BLOCK **result; // rax
  volatile signed __int32 *CompartmentById; // rax
  volatile signed __int32 *v13; // rsi
  unsigned int *InterfaceByIndex; // rax
  __int64 v15; // rdx
  __int64 v16; // r8
  unsigned int *v17; // rbx
  void **v18; // rax
  KIRQL NewIrql[8]; // [rsp+30h] [rbp-78h] BYREF
  __int128 v20; // [rsp+38h] [rbp-70h] BYREF
  __int128 v21; // [rsp+48h] [rbp-60h]

  v5 = *(_QWORD *)(a1 + 16);
  *(_QWORD *)&v21 = 0LL;
  v20 = 0LL;
  DWORD2(v21) = 0;
  v7 = *(__int64 (__fastcall **)(_DWORD *))(v5 + 176);
  NewIrql[0] = 0;
  result = (WPP_TRACE_CONTROL_BLOCK **)v7(a4);
  *(_QWORD *)a5 = (unsigned int)result;
  if ( a3 )
  {
    CompartmentById = IppFindCompartmentById(v5, a2);
    v13 = CompartmentById;
    if ( CompartmentById )
    {
      InterfaceByIndex = (unsigned int *)IppFindInterfaceByIndex((__int64)CompartmentById, a3);
      v17 = InterfaceByIndex;
      if ( InterfaceByIndex )
      {
        *(_DWORD *)(a5 + 4) = IppGetScopeId(InterfaceByIndex, (__int64)a4);
        if ( (int *)v5 == &Ipv4Global && *(_DWORD *)a5 == 1 )
        {
          RtlAcquireReadLock((volatile signed __int32 *)v17 + 98, NewIrql);
          v20 = 0LL;
          v21 = 0LL;
          while ( 1 )
          {
            v18 = IppEnumerateAdaptiveTableEntry((void **)v17 + 82, (ULONG *)&v20);
            if ( !v18 )
            {
              break;
            }
            if ( **(_DWORD **)*(v18 - 7) == *a4 )
            {
              *(_DWORD *)a5 = 4;
              break;
            }
          }
          _InterlockedDecrement((volatile signed __int32 *)v17 + 100);
          KeLowerIrql(NewIrql[0]);
        }
      }
      else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && WPP_GLOBAL_Control->Level >= 2u
             && (WPP_GLOBAL_Control->Flags[0] & 0x800000) != 0 )
      {
        WPP_SF_SDD(WPP_GLOBAL_Control->Logger, v15, v16, (const wchar_t *)(a1 + 28), a3, a2);
      }
      result = (WPP_TRACE_CONTROL_BLOCK **)IppDereferenceCompartment((PVOID)v13);
      if ( v17 )
      {
        return (WPP_TRACE_CONTROL_BLOCK **)IppDereferenceInterface(v17);
      }
    }
    else
    {
      result = &WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 2u
        && (WPP_GLOBAL_Control->Flags[0] & 0x800000) != 0 )
      {
        return (WPP_TRACE_CONTROL_BLOCK **)WPP_SF_SD(
                                             WPP_GLOBAL_Control->Logger,
                                             0x47u,
                                             (__int64)&WPP_464668ba7d653b9ed0123a206489d07d_Traceguids,
                                             (const wchar_t *)(a1 + 28),
                                             a2);
      }
    }
  }
  return result;
}
