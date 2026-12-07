/*
 * XREFs of RaidAdapterStartMiniport
 * Callers:
 *     RaidAdapterStartDevice
 * Callees:
 *     _guard_dispatch_icall_nop
 *     Feature_Servicing_UniqueTagging__private_IsEnabledDeviceUsage
 *     InitializeBusesWithVmLunsBitmap
 *     RaCallMiniportAdapterControl
 *     RaCallMiniportFindAdapter
 *     RaCallMiniportHwInitialize
 *     RaidAdapterAcquireInterruptLock
 *     RaidAdapterConnectInterrupt
 *     RaidAdapterReleaseInterruptLock
 *     RaidAllocatePool
 *     RaidInitializePerfOptsPassive
 *     RaidIsAdapterControlSupported
 *     RaidPreInitializePerfOpts
 *     RaInitializeMiniport
 *     RaInitializeUniqueTagging
 *     StorEnableAdapterDiagnosticEvents
 *     StorEnableAdapterEtwTracing
 *     StorEnableAdapterHealthEvents
 *     StorEnableAdapterOperationalEvents
 *     StorGetMFNDCapabilities
 *     StorGetNVMeIdentifyInfo
 *     StorLogMFNDCapability
 *     StorQueryAndUpdateCachedMFNDOperationInfo
 *     StorValidateMFNDCapabilities
 */

__int64 __fastcall RaidAdapterStartMiniport(unsigned __int64 a1, _DWORD *a2, __int64 a3)
{
  __int64 result; // rax
  _BYTE *v5; // r14
  __int64 v6; // r8
  char *v7; // rdx
  char v8; // cl
  int v9; // edx
  int v10; // eax
  KIRQL v11; // al
  KIRQL v12; // si
  int v13; // edi
  unsigned __int8 (__fastcall *v14)(__int64); // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  PVOID *v18; // rdi
  __int64 v19; // rcx
  int v20; // [rsp+20h] [rbp-58h]
  int v21; // [rsp+28h] [rbp-50h]

  if ( !a2 )
  {
    return 3221225486LL;
  }
  v5 = (_BYTE *)(a1 + 336);
  result = RaInitializeMiniport(a1 + 336, a2, a3, (__int64 *)(a1 + 320));
  if ( (int)result < 0 )
  {
    return result;
  }
  v7 = *(char **)(a1 + 1936);
  *(_BYTE *)(a1 + 4306) = 1;
  result = RaCallMiniportFindAdapter(v5, v7, v6);
  *(_BYTE *)(a1 + 108) |= 0x40u;
  if ( (int)result < 0 )
  {
    return result;
  }
  StorEnableAdapterEtwTracing(a1, StorEtwLoggingEnabled);
  StorEnableAdapterOperationalEvents(a1);
  StorEnableAdapterHealthEvents(a1);
  StorEnableAdapterDiagnosticEvents(a1);
  if ( !*(_DWORD *)(a1 + 808) )
  {
    if ( *(_BYTE *)(a1 + 488) == 2 )
    {
      if ( *(_QWORD *)(a1 + 4224) < 0x100000000uLL )
      {
        *(_QWORD *)(a1 + 4224) = -1LL;
      }
      *(_QWORD *)(a1 + 4240) = 0x100000000LL;
      goto LABEL_14;
    }
    if ( (unsigned int)*(unsigned __int8 *)(a1 + 488) - 3 <= 1 )
    {
      if ( *(_QWORD *)(a1 + 4224) < 0x100000000uLL )
      {
        *(_QWORD *)(a1 + 4224) = -1LL;
      }
      *(_QWORD *)(a1 + 4240) = 0LL;
LABEL_14:
      *(_QWORD *)(a1 + 4256) = -1LL;
    }
  }
  v8 = *(_BYTE *)(a1 + 540);
  v9 = *(_DWORD *)(a1 + 492);
  *(_DWORD *)(a1 + 752) = v9;
  *(_BYTE *)(a1 + 4306) = v8 == 0;
  if ( v8 )
  {
    v12 = 0;
    goto LABEL_24;
  }
  v10 = *(_DWORD *)(a1 + 504);
  *(_BYTE *)(a1 + 107) &= ~1u;
  *(_DWORD *)(a1 + 4272) = v10;
  if ( v10 )
  {
    *(_BYTE *)(a1 + 4304) = 1;
    if ( !v9 )
    {
      v10 = 1;
    }
    *(_DWORD *)(a1 + 4272) = v10;
  }
  result = RaidAdapterConnectInterrupt(a1);
  if ( (int)result >= 0 )
  {
    result = RaidPreInitializePerfOpts(a1);
    if ( (int)result >= 0 )
    {
      v11 = RaidAdapterAcquireInterruptLock(a1);
      *(_BYTE *)(a1 + 107) |= 1u;
      v12 = v11;
LABEL_24:
      *(_BYTE *)(a1 + 104) |= 0x10u;
      v13 = RaCallMiniportHwInitialize((__int64)v5);
      if ( v13 >= 0 )
      {
        *(_BYTE *)(a1 + 104) |= 1u;
      }
      if ( *(_BYTE *)(a1 + 4306) )
      {
        RaidAdapterReleaseInterruptLock(a1, v12);
      }
      if ( v13 >= 0 )
      {
        v14 = *(unsigned __int8 (__fastcall **)(__int64))(a1 + 4264);
        if ( !v14 || v14(*(_QWORD *)(a1 + 576) + 16LL) )
        {
          *(_BYTE *)(a1 + 104) &= ~0x10u;
          RaidInitializePerfOptsPassive(a1);
          if ( (unsigned int)RaidIsAdapterControlSupported(*(_QWORD *)v5, 23) )
          {
            RaCallMiniportAdapterControl((__int64)v5, 23LL, 0LL);
          }
          if ( (unsigned int)Feature_Servicing_UniqueTagging__private_IsEnabledDeviceUsage(v16, v15, v17)
            && *(char *)(a1 + 110) >= 0
            && (*(_DWORD *)(a1 + 564) & 0x80u) != 0
            && (*(_DWORD *)(*(_QWORD *)(a1 + 568) + 188LL) & 2) != 0 )
          {
            RaInitializeUniqueTagging(a1);
          }
          if ( (*(_DWORD *)(*(_QWORD *)(a1 + 568) + 184LL) & 0x4000) != 0 )
          {
            v18 = (PVOID *)(a1 + 5912);
            if ( *(char *)(a1 + 110) >= 0 || !*v18 )
            {
              *v18 = RaidAllocatePool(POOL_FLAG_NON_PAGED, 0x1000uLL, 0x49436152u, *(void **)(a1 + 8));
            }
            if ( *v18 && (int)StorGetNVMeIdentifyInfo(a1, 0LL, 0, 1, v20, v21, 0, *v18) < 0 && *v18 )
            {
              ExFreePoolWithTag(*v18, 'ICaR');
              *v18 = 0LL;
            }
            if ( MFNDEnabled )
            {
              if ( (int)StorGetMFNDCapabilities(a1, 0) >= 0 )
              {
                v19 = *(_QWORD *)(a1 + 5968);
                if ( v19 )
                {
                  if ( StorValidateMFNDCapabilities(v19) )
                  {
                    *(_BYTE *)(a1 + 111) |= 1u;
                    if ( (int)StorQueryAndUpdateCachedMFNDOperationInfo(a1) >= 0 )
                    {
                      *(_BYTE *)(a1 + 111) |= 2u;
                    }
                  }
                  StorLogMFNDCapability(a1);
                }
              }
            }
          }
          return InitializeBusesWithVmLunsBitmap(a1);
        }
        else
        {
          return 3221225473LL;
        }
      }
      else
      {
        return (unsigned int)v13;
      }
    }
  }
  return result;
}
