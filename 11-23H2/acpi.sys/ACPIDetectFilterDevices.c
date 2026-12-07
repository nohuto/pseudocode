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
 *     WPP_RECORDER_SF_dqss
 */

__int64 __fastcall ACPIDetectFilterDevices(ULONG_PTR a1, unsigned int *a2)
{
  __int64 DeviceExtension; // rax
  char v3; // si
  __int64 v4; // rdi
  KIRQL v5; // bl
  int v6; // ebx
  const char *v7; // r14
  const char *v8; // rcx
  __int64 v9; // rax
  unsigned __int16 v10; // r9
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rbp
  __int64 *v15; // rbp
  int v16; // eax
  char v17; // r8
  NTSTATUS v18; // eax
  ULONG_PTR v19; // rbx
  __int64 v20; // rax
  const char *v21; // rdx
  const char *v22; // rcx
  unsigned __int16 v23; // r9
  __int64 v24; // rax
  KIRQL v25; // al
  __int64 v26; // rbx
  __int64 v27; // rdx
  __int64 v28; // rbx
  KIRQL v29; // dl
  __int64 v32; // [rsp+B0h] [rbp+18h] BYREF
  _DEVICE_OBJECT *v33; // [rsp+B8h] [rbp+20h] BYREF

  DeviceExtension = ACPIInternalGetDeviceExtension(a1);
  v3 = 0;
  v33 = 0LL;
  v4 = DeviceExtension;
  v32 = 0LL;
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
    v7 = (const char *)&qword_1C00622D0;
    v8 = (const char *)&qword_1C00622D0;
    if ( v4 )
    {
      v9 = *(_QWORD *)(v4 + 8);
      v3 = v4;
      if ( (v9 & 0x200000000000LL) != 0 )
      {
        v7 = *(const char **)(v4 + 608);
        if ( (v9 & 0x400000000000LL) != 0 )
        {
          v8 = *(const char **)(v4 + 616);
        }
      }
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return (unsigned int)v6;
    }
    v10 = 16;
LABEL_10:
    WPP_RECORDER_SF_dqss(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      0x16u,
      v10,
      &WPP_e848b9e179ab32f347f39b604d9f0dbd_Traceguids,
      v6,
      v3,
      v7,
      v8);
    return (unsigned int)v6;
  }
  v6 = ACPIDevicePowerFlushQueue((_QWORD *)v4);
  if ( v6 < 0 )
  {
    v7 = (const char *)&qword_1C00622D0;
    v8 = (const char *)&qword_1C00622D0;
    if ( v4 )
    {
      v12 = *(_QWORD *)(v4 + 8);
      v3 = v4;
      if ( (v12 & 0x200000000000LL) != 0 )
      {
        v7 = *(const char **)(v4 + 608);
        if ( (v12 & 0x400000000000LL) != 0 )
        {
          v8 = *(const char **)(v4 + 616);
        }
      }
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return (unsigned int)v6;
    }
    v10 = 17;
    goto LABEL_10;
  }
  LOBYTE(v13) = KeAcquireSpinLockRaiseToDpc(&AcpiDeviceTreeLock);
  v14 = *(_QWORD *)(v4 + 800);
  if ( v14 == v4 + 800 )
  {
    v15 = 0LL;
  }
  else
  {
    v15 = (__int64 *)(v14 - 816);
    ACPIInitReferenceDeviceExtension((__int64)v15, v13);
  }
  KeReleaseSpinLock(&AcpiDeviceTreeLock, v13);
  if ( v15 )
  {
    do
    {
      v32 = 0LL;
      if ( (int)ACPIGet(v15, 1096045407, -1878783998, 0LL, 0, 0LL, 0LL, (__int64)&v32, 0LL) >= 0
        && ((v15[1] & 0x2000000000002LL) == 0
         || (_bittest(&AcpiOverrideAttributes, 0x17u) & ((*(_QWORD *)(v4 + 8) & 0x2000000LL) != 0)) != 0) )
      {
        v16 = ACPIDetectFilterMatch(v15, a2, &v33);
        v17 = v16;
        if ( v16 < 0 )
        {
          v24 = v15[1];
          v21 = (const char *)&qword_1C00622D0;
          v22 = (const char *)&qword_1C00622D0;
          if ( (v24 & 0x200000000000LL) != 0 )
          {
            v21 = (const char *)v15[76];
            if ( (v24 & 0x400000000000LL) != 0 )
            {
              v22 = (const char *)v15[77];
            }
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v23 = 19;
            goto LABEL_42;
          }
        }
        else
        {
          if ( !v33 )
          {
            goto LABEL_43;
          }
          v18 = ACPIBuildFilter(*(_DRIVER_OBJECT **)(a1 + 8), (__int64)v15, v33);
          v17 = v18;
          if ( v18 < 0 )
          {
            v20 = v15[1];
            v21 = (const char *)&qword_1C00622D0;
            v22 = (const char *)&qword_1C00622D0;
            if ( (v20 & 0x200000000000LL) != 0 )
            {
              v21 = (const char *)v15[76];
              if ( (v20 & 0x400000000000LL) != 0 )
              {
                v22 = (const char *)v15[77];
              }
            }
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v23 = 18;
LABEL_42:
              WPP_RECORDER_SF_dqss(
                WPP_GLOBAL_Control->AutoLogContext,
                2u,
                0x16u,
                v23,
                &WPP_e848b9e179ab32f347f39b604d9f0dbd_Traceguids,
                v17,
                (char)v15,
                v21,
                v22);
            }
          }
          else
          {
            v19 = v15[96];
            if ( (int)AcpiQueryPciBusInterface(v19) >= 0 )
            {
              ACPIInternalIsPci(v19);
            }
            ACPIFilterQueryBusD3ColdSupport(v19);
          }
        }
      }
LABEL_43:
      v25 = KeAcquireSpinLockRaiseToDpc(&AcpiDeviceTreeLock);
      v26 = v15[102];
      LOBYTE(v27) = v25;
      if ( v26 == v4 + 800 )
      {
        KeReleaseSpinLock(&AcpiDeviceTreeLock, v25);
        ACPIInitDereferenceDeviceExtensionUnlocked((ULONG_PTR)v15);
        break;
      }
      v28 = v26 - 816;
      ACPIInitReferenceDeviceExtension(v28, v27);
      KeReleaseSpinLock(&AcpiDeviceTreeLock, v29);
      ACPIInitDereferenceDeviceExtensionUnlocked((ULONG_PTR)v15);
      v15 = (__int64 *)v28;
    }
    while ( v28 );
  }
  if ( (*(_DWORD *)(v4 + 8) & 0x2000000) != 0 || (*(_QWORD *)(v4 + 1008) & 0x8000LL) != 0 )
  {
    EnableDisableRegions(*(volatile signed __int32 **)(v4 + 760), 1, (*(_QWORD *)(v4 + 1008) & 0x8000) != 0);
  }
  return 0LL;
}
