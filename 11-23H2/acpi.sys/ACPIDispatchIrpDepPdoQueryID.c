/*
 * XREFs of ACPIDispatchIrpDepPdoQueryID
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     AcpiArblibFreeArbiterInstance
 *     AcpiArblibInitializeArbiter
 *     ACPIBuildFlushQueue
 *     ACPIBuildProcessDelayedDependencyExternalTrigger
 *     ACPIDevicePowerFlushQueue
 *     AcpiEvaluateBiosMethodsOnPciRootBus
 *     ACPIInternalGetDeviceExtension
 *     AMLIIsNamedChildPresent
 */

__int64 __fastcall ACPIDispatchIrpDepPdoQueryID(ULONG_PTR a1, __int64 a2)
{
  __int64 DeviceExtension; // rdi
  KIRQL v5; // bl
  KIRQL v6; // r12
  __int64 v7; // rcx
  _UNKNOWN **v8; // rax
  char *v9; // rax
  unsigned int *v10; // rsi
  __int64 v11; // rbx
  int v12; // r14d
  _BYTE **v13; // rdi
  const char *v15; // rax
  unsigned int v16; // esi
  __int64 v17; // rbx
  __int64 v18; // rdx
  __int64 v19; // r8

  DeviceExtension = ACPIInternalGetDeviceExtension(a1);
  v5 = KeAcquireSpinLockRaiseToDpc(&AcpiDeviceTreeLock);
  ACPIBuildProcessDelayedDependencyExternalTrigger(DeviceExtension);
  KeReleaseSpinLock(&AcpiDeviceTreeLock, v5);
  ACPIBuildFlushQueue(DeviceExtension, 1);
  ACPIDevicePowerFlushQueue((_QWORD *)DeviceExtension);
  v6 = KeAcquireSpinLockRaiseToDpc(&AcpiDeviceTreeLock);
  if ( !_bittest64((const signed __int64 *)(DeviceExtension + 8), 0x25u) )
  {
LABEL_4:
    v7 = *(_QWORD *)(DeviceExtension + 8);
    v8 = &AcpiBusFilterIrpDispatch;
    if ( (v7 & 0x40) == 0 )
    {
      v8 = &AcpiPdoIrpDispatch;
    }
    *(_QWORD *)(DeviceExtension + 24) = v8;
    if ( (v7 & 0x1000000000LL) != 0 )
    {
      v9 = (char *)&AcpiProcessorIrpDispatch;
    }
    else if ( (v7 & 0x8000000) != 0 )
    {
      v9 = (char *)&AcpiThermalZoneIrpDispatch;
    }
    else if ( _bittest64((const signed __int64 *)(DeviceExtension + 1008), 0x28u) )
    {
      v9 = (char *)&AcpiPepIrpDispatch;
    }
    else
    {
      if ( (v7 & 0x200000000000LL) == 0
        || !*(_QWORD *)(DeviceExtension + 608)
        || (v15 = AcpiInternalDeviceTable, v16 = 0, !AcpiInternalDeviceTable) )
      {
LABEL_29:
        if ( (*(_QWORD *)(DeviceExtension + 8) & 0x8000000040000LL) == 0x8000000040000LL )
        {
          FixedButtonDeviceObject = a1;
        }
        KeReleaseSpinLock(&AcpiDeviceTreeLock, v6);
        AcpiEvaluateBiosMethodsOnPciRootBus(DeviceExtension, v18, v19);
        return (*(__int64 (__fastcall **)(ULONG_PTR, __int64))(*(_QWORD *)(*(_QWORD *)(DeviceExtension + 24) + 24LL)
                                                             + 152LL))(
                 a1,
                 a2);
      }
      v17 = 0LL;
      while ( !strstr(*(const char **)(DeviceExtension + 608), v15) )
      {
        v17 = ++v16;
        v15 = (&AcpiInternalDeviceTable)[2 * v16];
        if ( !v15 )
        {
          goto LABEL_29;
        }
      }
      v9 = (&AcpiInternalDeviceTable)[2 * v17 + 1];
    }
    *(_QWORD *)(DeviceExtension + 24) = v9;
    goto LABEL_29;
  }
  if ( !AMLIIsNamedChildPresent(*(_QWORD **)(DeviceExtension + 760), 1397900127) )
  {
    *(_BYTE *)(DeviceExtension + 184) = 0;
    goto LABEL_4;
  }
  *(_BYTE *)(DeviceExtension + 184) = 1;
  v10 = (unsigned int *)&AcpiArbiterResourceTypes;
  v11 = 0LL;
  while ( 1 )
  {
    v12 = AcpiArblibInitializeArbiter(DeviceExtension, *v10, (wchar_t **)(DeviceExtension + 192 + 8 * v11));
    if ( v12 < 0 )
    {
      break;
    }
    v11 = (unsigned int)(v11 + 1);
    ++v10;
    if ( (unsigned int)v11 >= 3 )
    {
      goto LABEL_4;
    }
  }
  if ( (_DWORD)v11 )
  {
    v13 = (_BYTE **)(DeviceExtension + 8 * v11 + 192);
    do
    {
      AcpiArblibFreeArbiterInstance(*--v13);
      LODWORD(v11) = v11 - 1;
    }
    while ( (_DWORD)v11 );
  }
  KeReleaseSpinLock(&AcpiDeviceTreeLock, v6);
  return (unsigned int)v12;
}
