/*
 * XREFs of IpIpsProviderQueryAddressInformation @ 0x1C0195440
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0047B20 (RtlAcquireReadLock.c)
 *     IppFindCompartmentById @ 0x1C004919C (IppFindCompartmentById.c)
 *     IppDereferenceCompartment @ 0x1C0049288 (IppDereferenceCompartment.c)
 *     IppDereferenceInterface @ 0x1C004D644 (IppDereferenceInterface.c)
 *     IppGetScopeId @ 0x1C0079918 (IppGetScopeId.c)
 *     IppFindInterfaceByIndex @ 0x1C007BE18 (IppFindInterfaceByIndex.c)
 *     IppEnumerateAdaptiveTableEntry @ 0x1C00AC07C (IppEnumerateAdaptiveTableEntry.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_SD @ 0x1C01988F8 (WPP_SF_SD_ea_1C01988F8.c)
 *     WPP_SF_SDD @ 0x1C019897C (WPP_SF_SDD_ea_1C019897C.c)
 */

PDEVICE_OBJECT *__fastcall IpIpsProviderQueryAddressInformation(__int64 a1, int a2, int a3, _DWORD *a4, __int64 a5)
{
  __int64 v5; // r15
  int v6; // r14d
  __int64 (__fastcall *v7)(_DWORD *); // rax
  PDEVICE_OBJECT *result; // rax
  volatile signed __int32 *CompartmentById; // rax
  volatile signed __int32 *v13; // rsi
  volatile signed __int32 *InterfaceByIndex; // rax
  int v15; // edx
  int v16; // r8d
  volatile signed __int32 *v17; // rbx
  void **v18; // rax
  KIRQL NewIrql[8]; // [rsp+30h] [rbp-78h] BYREF
  __int128 v20; // [rsp+38h] [rbp-70h] BYREF
  __int128 v21; // [rsp+48h] [rbp-60h]

  v5 = *(_QWORD *)(a1 + 16);
  v6 = a1;
  *(_QWORD *)&v21 = 0LL;
  v20 = 0LL;
  DWORD2(v21) = 0;
  v7 = *(__int64 (__fastcall **)(_DWORD *))(v5 + 176);
  NewIrql[0] = 0;
  result = (PDEVICE_OBJECT *)v7(a4);
  *(_QWORD *)a5 = (unsigned int)result;
  if ( a3 )
  {
    CompartmentById = IppFindCompartmentById(v5, a2);
    v13 = CompartmentById;
    if ( CompartmentById )
    {
      InterfaceByIndex = IppFindInterfaceByIndex((__int64)CompartmentById, a3);
      v17 = InterfaceByIndex;
      if ( InterfaceByIndex )
      {
        *(_DWORD *)(a5 + 4) = IppGetScopeId((__int64)InterfaceByIndex, (__int64)a4);
        if ( (int *)v5 == &Ipv4Global && *(_DWORD *)a5 == 1 )
        {
          RtlAcquireReadLock(v17 + 98, NewIrql);
          v20 = 0LL;
          v21 = 0LL;
          while ( 1 )
          {
            v18 = IppEnumerateAdaptiveTableEntry((void **)v17 + 82, (ULONG *)&v20);
            if ( !v18 )
              break;
            if ( **(_DWORD **)*(v18 - 7) == *a4 )
            {
              *(_DWORD *)a5 = 4;
              break;
            }
          }
          _InterlockedDecrement(v17 + 100);
          KeLowerIrql(NewIrql[0]);
        }
      }
      else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
             && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
             && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
      {
        WPP_SF_SDD(*((_QWORD *)WPP_GLOBAL_Control + 3), v15, v16, v6 + 28, a3, a2);
      }
      result = (PDEVICE_OBJECT *)IppDereferenceCompartment((PVOID)v13);
      if ( v17 )
        return (PDEVICE_OBJECT *)IppDereferenceInterface((PVOID)v17);
    }
    else
    {
      result = &WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x800000) != 0 )
      {
        return (PDEVICE_OBJECT *)WPP_SF_SD(
                                   *((_QWORD *)WPP_GLOBAL_Control + 3),
                                   71,
                                   (unsigned int)&WPP_464668ba7d653b9ed0123a206489d07d_Traceguids,
                                   v6 + 28,
                                   a2);
      }
    }
  }
  return result;
}
