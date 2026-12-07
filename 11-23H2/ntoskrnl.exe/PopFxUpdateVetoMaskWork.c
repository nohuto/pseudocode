/*
 * XREFs of PopFxUpdateVetoMaskWork
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeResetEvent
 *     KeSetEvent
 *     PoFxActivateDevice
 *     PoFxIdleDevice
 *     PopFxReleaseDevice
 *     PopPepUpdateDripsDeviceVetoMask
 *     ZwUpdateWnfStateData
 */

signed __int32 __fastcall PopFxUpdateVetoMaskWork(__int64 P)
{
  __int64 v1; // rbp
  __int64 *v3; // rax
  __int64 v4; // rdi

  v1 = *(_QWORD *)(P + 16);
  ExAcquirePushLockExclusiveEx(&PopFxUpdateDripsConstraintContext, 0);
  if ( byte_140C3EE98 )
  {
    v3 = (__int64 *)qword_140C3EE90;
    if ( *(__int64 **)qword_140C3EE90 != &qword_140C3EE88 )
    {
      __fastfail(3u);
    }
    *(_QWORD *)P = &qword_140C3EE88;
    *(_QWORD *)(P + 8) = v3;
    *v3 = P;
    qword_140C3EE90 = P;
  }
  else
  {
    ++dword_140C3EE9C;
    KeResetEvent(&stru_140C3EEA0);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)&PopFxUpdateDripsConstraintContext,
            0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&PopFxUpdateDripsConstraintContext);
    }
    KeAbPostRelease((ULONG_PTR)&PopFxUpdateDripsConstraintContext);
    v4 = *(_QWORD *)(*(_QWORD *)(v1 + 48) + 32LL);
    PoFxActivateDevice(v4);
    PopPepUpdateDripsDeviceVetoMask(v1, *(_DWORD *)(P + 24));
    PoFxIdleDevice(v4);
    PopFxReleaseDevice(v1);
    ExFreePoolWithTag((PVOID)P, 'MXFP');
    ZwUpdateWnfStateData(&WNF_PO_DRIPS_DEVICE_CONSTRAINTS_UPDATED, 0LL, 0, 0LL, 0LL, 0, 0);
    ExAcquirePushLockExclusiveEx(&PopFxUpdateDripsConstraintContext, 0);
    if ( !--dword_140C3EE9C )
    {
      KeSetEvent(&stru_140C3EEA0, 0, 0);
    }
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&PopFxUpdateDripsConstraintContext, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&PopFxUpdateDripsConstraintContext);
  }
  return KeAbPostRelease((ULONG_PTR)&PopFxUpdateDripsConstraintContext);
}
