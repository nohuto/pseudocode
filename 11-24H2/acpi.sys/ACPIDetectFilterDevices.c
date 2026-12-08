/*
 * XREFs of ACPIDetectFilterDevices
 * Callers:
 *     ACPIBusIrpQueryBusRelations
 *     ACPIFilterIrpQueryDeviceRelations
 *     ACPIRootIrpQueryDeviceRelations
 * Callees:
 *     ACPIBuildFilter
 *     ACPIBuildFlushQueue
 *     ACPIBuildMissingChildren
 *     ACPIDetectFilterMatch
 *     ACPIDevicePowerFlushQueue
 *     ACPIFilterQueryBusD3ColdSupport
 *     ACPIGet
 *     ACPIInitDereferenceDeviceExtensionUnlocked
 *     ACPIInitReferenceDeviceExtension
 *     ACPIInternalGetDeviceExtension
 *     ACPIInternalIsPci
 *     AcpiQueryPciBusInterface
 *     EnableDisableRegions
 *     WPP_RECORDER_SF_Lqss
 */

__int64 __fastcall ACPIDetectFilterDevices(ULONG_PTR a1, unsigned int *a2)
{
  __int64 DeviceExtension; // rax
  char v3; // si
  __int64 v4; // rdi
  KIRQL v5; // bl
  int v6; // ebx
  KIRQL v7; // dl
  __int64 v8; // rbp
  _QWORD *v9; // rbp
  int v10; // eax
  char v11; // r8
  KIRQL v12; // al
  __int64 v13; // rbx
  KIRQL v14; // dl
  const char *v16; // r14
  const char *v17; // rcx
  NTSTATUS v18; // eax
  ULONG_PTR v19; // rbx
  __int64 v20; // rax
  unsigned __int16 v21; // r9
  __int64 v22; // rax
  __int64 v23; // rax
  const char *v24; // rdx
  const char *v25; // rcx
  unsigned __int16 v26; // r9
  __int64 v27; // rax
  __int64 v30; // [rsp+B0h] [rbp+18h] BYREF
  _DEVICE_OBJECT *v31; // [rsp+B8h] [rbp+20h] BYREF

  DeviceExtension = ACPIInternalGetDeviceExtension(a1);
  v3 = 0;
  v31 = 0LL;
  v4 = DeviceExtension;
  v30 = 0LL;
  v5 = KeAcquireSpinLockRaiseToDpc(&AcpiDeviceTreeLock);
  if ( _bittest64((const signed __int64 *)(v4 + 8), 0x29u) )
  {
    _InterlockedAnd64((volatile signed __int64 *)(v4 + 8), 0xFFFFFDFFFFFFFFFFuLL);
    ACPIBuildMissingChildren(v4);
  }
  KeReleaseSpinLock(&AcpiDeviceTreeLock, v5);
  v6 = ACPIBuildFlushQueue(v4, 1);
  if ( v6 < 0 )
  {
    v16 = byte_1400753D8;
    v17 = byte_1400753D8;
    if ( v4 )
    {
      v20 = *(_QWORD *)(v4 + 8);
      v3 = v4;
      if ( (v20 & 0x200000000000LL) != 0 )
      {
        v16 = *(const char **)(v4 + 608);
        if ( (v20 & 0x400000000000LL) != 0 )
        {
          v17 = *(const char **)(v4 + 616);
        }
      }
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return (unsigned int)v6;
    }
    v21 = 16;
    goto LABEL_34;
  }
  v6 = ACPIDevicePowerFlushQueue((_QWORD *)v4);
  if ( v6 < 0 )
  {
    v16 = byte_1400753D8;
    v17 = byte_1400753D8;
    if ( v4 )
    {
      v22 = *(_QWORD *)(v4 + 8);
      v3 = v4;
      if ( (v22 & 0x200000000000LL) != 0 )
      {
        v16 = *(const char **)(v4 + 608);
        if ( (v22 & 0x400000000000LL) != 0 )
        {
          v17 = *(const char **)(v4 + 616);
        }
      }
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return (unsigned int)v6;
    }
    v21 = 17;
LABEL_34:
    WPP_RECORDER_SF_Lqss(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      0x16u,
      v21,
      &WPP_588943f8ee273fe6f3e6467e1f1953a3_Traceguids,
      v6,
      v3,
      v16,
      v17);
    return (unsigned int)v6;
  }
  v7 = KeAcquireSpinLockRaiseToDpc(&AcpiDeviceTreeLock);
  v8 = *(_QWORD *)(v4 + 800);
  if ( v8 == v4 + 800 )
  {
    v9 = 0LL;
  }
  else
  {
    v9 = (_QWORD *)(v8 - 816);
    ACPIInitReferenceDeviceExtension((__int64)v9);
  }
  KeReleaseSpinLock(&AcpiDeviceTreeLock, v7);
  while ( v9 )
  {
    v30 = 0LL;
    if ( (int)ACPIGet((__int64)v9, 1096045407, -1878783998, 0LL, 0, 0LL, 0LL, (__int64)&v30, 0LL) >= 0
      && ((v9[1] & 0x2000000000002LL) == 0
       || (((*(_QWORD *)(v4 + 8) & 0x2000000LL) != 0) & _bittest(&AcpiOverrideAttributes, 0x17u)) != 0) )
    {
      v10 = ACPIDetectFilterMatch((__int64)v9, a2, &v31);
      v11 = v10;
      if ( v10 < 0 )
      {
        v27 = v9[1];
        v24 = byte_1400753D8;
        v25 = byte_1400753D8;
        if ( (v27 & 0x200000000000LL) != 0 )
        {
          v24 = (const char *)v9[76];
          if ( (v27 & 0x400000000000LL) != 0 )
          {
            v25 = (const char *)v9[77];
          }
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v26 = 19;
          goto LABEL_51;
        }
      }
      else
      {
        if ( !v31 )
        {
          goto LABEL_13;
        }
        v18 = ACPIBuildFilter(*(_DRIVER_OBJECT **)(a1 + 8), (__int64)v9, v31);
        v11 = v18;
        if ( v18 < 0 )
        {
          v23 = v9[1];
          v24 = byte_1400753D8;
          v25 = byte_1400753D8;
          if ( (v23 & 0x200000000000LL) != 0 )
          {
            v24 = (const char *)v9[76];
            if ( (v23 & 0x400000000000LL) != 0 )
            {
              v25 = (const char *)v9[77];
            }
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v26 = 18;
LABEL_51:
            WPP_RECORDER_SF_Lqss(
              WPP_GLOBAL_Control->AutoLogContext,
              2u,
              0x16u,
              v26,
              &WPP_588943f8ee273fe6f3e6467e1f1953a3_Traceguids,
              v11,
              (char)v9,
              v24,
              v25);
          }
        }
        else
        {
          v19 = v9[96];
          if ( (int)AcpiQueryPciBusInterface(v19) >= 0 )
          {
            ACPIInternalIsPci(v19);
          }
          ACPIFilterQueryBusD3ColdSupport(v19);
        }
      }
    }
LABEL_13:
    v12 = KeAcquireSpinLockRaiseToDpc(&AcpiDeviceTreeLock);
    v13 = v9[102];
    if ( v13 == v4 + 800 )
    {
      KeReleaseSpinLock(&AcpiDeviceTreeLock, v12);
      ACPIInitDereferenceDeviceExtensionUnlocked((ULONG_PTR)v9);
      break;
    }
    ACPIInitReferenceDeviceExtension(v13 - 816);
    KeReleaseSpinLock(&AcpiDeviceTreeLock, v14);
    ACPIInitDereferenceDeviceExtensionUnlocked((ULONG_PTR)v9);
    v9 = (_QWORD *)(v13 - 816);
  }
  if ( (*(_DWORD *)(v4 + 8) & 0x2000000) != 0 || (*(_QWORD *)(v4 + 1120) & 0x8000LL) != 0 )
  {
    EnableDisableRegions(*(__int64 **)(v4 + 760), 1, (*(_QWORD *)(v4 + 1120) & 0x8000) != 0);
  }
  return 0LL;
}
