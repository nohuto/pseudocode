/*
 * XREFs of HalpIommuInitSystem
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     HalpInterruptIsRemappingRequired
 *     HalpIommuEnableInterrupts
 *     HalpIommuGetRootIommuFaultPolicy
 *     HalpIommuInitDiscard
 *     HalpIommuInitializeAll
 *     HalpIommuInitializeDmaGuardPolicy
 *     HalpIommuInitializeDmar
 *     HalpIommuInitInterrupts
 *     HalpIommuLogEarlyFault
 *     HalpIommuProcessReservations
 *     IommuInitializeLibrary
 *     IommupHvSetRootFaultReportingReady
 *     IommupHvUnblockDefaultDma
 */

__int64 __fastcall HalpIommuInitSystem(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v5; // edi
  int inited; // ebx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // r8
  unsigned int RootIommuFaultPolicy; // eax

  v5 = a1;
  if ( !(_DWORD)a1 || HalIommuDispatch && (*(unsigned __int8 (**)(void))HalIommuDispatch)() )
  {
    inited = 0;
    if ( !v5 )
    {
      qword_140C61D88 = (__int64)&HalpIommuList;
      HalpIommuList = (ULONG_PTR)&HalpIommuList;
      qword_140C61D68 = (__int64)&HalpIommuExceptionList;
      HalpIommuExceptionList = (__int64)&HalpIommuExceptionList;
      off_140C01CC0[0] = (__int64 (__fastcall *)())HalpIommuRegisterDispatchTable;
      RootIommuFaultPolicy = HalpIommuGetRootIommuFaultPolicy(a3);
      if ( RootIommuFaultPolicy > 1 )
      {
        RootIommuFaultPolicy = 0;
      }
      HalpIommuRootIommuFaultPolicy = RootIommuFaultPolicy;
      qword_140C01E40 = (__int64)HalpIommuReportIommuFault;
      return (unsigned int)inited;
    }
    if ( v5 == 19 )
    {
      return (unsigned int)HalpIommuInitInterrupts(a1, a2, a3, a4);
    }
    else if ( v5 == 8 )
    {
      inited = HalpIommuInitDiscard();
      if ( inited < 0 )
      {
        return (unsigned int)inited;
      }
      return (unsigned int)HalpIommuInitializeDmaGuardPolicy(a3);
    }
    else if ( v5 == 10 )
    {
      IommuRemappingPolicy = HalpInterruptIsRemappingRequired() != 0;
      inited = HalpIommuProcessReservations(a3);
      if ( inited < 0 )
      {
        return (unsigned int)inited;
      }
      return (unsigned int)HalpIommuInitializeAll(0, a3, v13);
    }
    else
    {
      if ( v5 != 17 )
      {
        if ( v5 == 32 )
        {
          HalpIommuLogEarlyFault();
        }
        return (unsigned int)inited;
      }
      inited = IommuInitializeLibrary();
      if ( inited < 0 )
      {
        return (unsigned int)inited;
      }
      inited = HalpIommuInitializeDmar();
      if ( inited < 0 )
      {
        return (unsigned int)inited;
      }
      if ( (*(_BYTE *)(*(_QWORD *)(a3 + 240) + 2648LL) & 4) != 0 )
      {
        if ( HalpHvIommu )
        {
          if ( HalpHvIommuDeviceDomain )
          {
            if ( !HalpDmaGuardEnabled )
            {
              inited = IommupHvUnblockDefaultDma();
              if ( inited < 0 )
              {
                return (unsigned int)inited;
              }
            }
          }
        }
      }
      off_140C01DD0[0] = (__int64 (__fastcall *)())HalpIommuBlockDevice;
      off_140C01DD8[0] = (__int64 (__fastcall *)())HalpIommuUnblockDevice;
      off_140C01DE0[0] = (__int64 (__fastcall *)())HalpGetIommuInterface;
      off_140C01E48[0] = (__int64 (__fastcall *)())HalpIommuDmaRemappingCapable;
      off_140C01E60[0] = (__int64 (__fastcall *)())HalpGetIommuInterfaceEx;
      off_140C01E68[0] = (__int64 (__fastcall *)())HalpNotifyIommuDomainPolicyChange;
      inited = HalpIommuInitInterrupts(v10, v9, v11, v12);
      if ( inited < 0 )
      {
        return (unsigned int)inited;
      }
      HalpIommuEnableInterrupts();
      if ( !HalpHvIommu )
      {
        return (unsigned int)inited;
      }
      return (unsigned int)IommupHvSetRootFaultReportingReady();
    }
  }
  if ( v5 == 8 && !(*(unsigned __int8 (**)(void))HalIommuDispatch)() )
  {
    HalpIommuX2ApicSupport = 0;
  }
  return 0LL;
}
