/*
 * XREFs of ACPIDetectPdoDevices
 * Callers:
 *     ACPIBusIrpQueryBusRelations
 *     ACPIRootIrpQueryBusRelations
 * Callees:
 *     ACPIBuildFlushQueue
 *     ACPIBuildMissingChildren
 *     ACPIBuildPdo
 *     ACPIDetectPdoMatch
 *     ACPIDevicePowerFlushQueue
 *     ACPIGet
 *     ACPIInitDereferenceDeviceExtensionUnlocked
 *     ACPIInitReferenceDeviceExtension
 *     ACPIInternalGetDeviceExtension
 *     memmove
 *     WPP_RECORDER_SF_Lqss
 *     WPP_RECORDER_SF_qL
 */

__int64 __fastcall ACPIDetectPdoDevices(ULONG_PTR a1, PVOID *a2)
{
  PVOID *v2; // r13
  ULONG_PTR v3; // rbp
  unsigned int *v4; // r15
  unsigned int v5; // esi
  __int64 DeviceExtension; // rbx
  KIRQL v7; // di
  int v8; // edi
  __int64 v9; // rdx
  __int64 v10; // rdi
  ULONG_PTR v11; // rdi
  KIRQL v12; // dl
  ULONG_PTR v13; // r13
  char v14; // r14
  KIRQL v15; // al
  __int64 v16; // rcx
  __int64 v17; // rdx
  char v18; // bp
  __int64 v19; // rdx
  unsigned int v21; // eax
  unsigned int *v22; // rax
  unsigned int *v23; // rdi
  unsigned int v24; // ebp
  KIRQL v25; // al
  KIRQL v26; // r8
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rcx
  unsigned int v31; // esi
  __int64 v32; // r13
  NTSTATUS v33; // eax
  __int64 v34; // rbp
  __int64 v35; // r14
  __int64 v36; // rsi
  __int64 v37; // r14
  __int64 v38; // rdx
  __int64 i; // rcx
  __int64 v40; // rdx
  __int64 v41; // rax
  __int64 v42; // r8
  const char *v43; // rcx
  const char *v44; // r10
  unsigned __int16 v45; // r9
  __int64 v46; // r8
  _DWORD *Pool2; // rax
  __int64 v48; // rdx
  __int64 v49; // rcx
  char v50[8]; // [rsp+30h] [rbp-68h]
  __int64 v53; // [rsp+B8h] [rbp+20h] BYREF

  v2 = a2;
  v3 = a1;
  v4 = 0LL;
  v5 = 0;
  DeviceExtension = ACPIInternalGetDeviceExtension(a1);
  if ( v2 && *v2 )
  {
    v5 = *(_DWORD *)*v2;
    v4 = (unsigned int *)*v2;
  }
  v7 = KeAcquireSpinLockRaiseToDpc(&AcpiDeviceTreeLock);
  if ( _bittest64((const signed __int64 *)(DeviceExtension + 8), 0x29u) )
  {
    _InterlockedAnd64((volatile signed __int64 *)(DeviceExtension + 8), 0xFFFFFDFFFFFFFFFFuLL);
    ACPIBuildMissingChildren(DeviceExtension);
  }
  if ( _bittest64((const signed __int64 *)(DeviceExtension + 8), 0x2Au) )
  {
    _InterlockedAnd64((volatile signed __int64 *)(DeviceExtension + 8), 0xFFFFFBFFFFFFFFFFuLL);
  }
  if ( (*(_DWORD *)(DeviceExtension + 1120) & 0x200LL) != 0 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(DeviceExtension + 1120), 0xFFFFFFFFFFFFFDFFuLL);
  }
  KeReleaseSpinLock(&AcpiDeviceTreeLock, v7);
  v8 = ACPIBuildFlushQueue(DeviceExtension, 1);
  if ( v8 < 0 )
  {
    v42 = *(_QWORD *)(DeviceExtension + 8);
    v43 = byte_1400753D8;
    v44 = byte_1400753D8;
    if ( (v42 & 0x200000000000LL) != 0 )
    {
      v43 = *(const char **)(DeviceExtension + 608);
      if ( (v42 & 0x400000000000LL) != 0 )
      {
        v44 = *(const char **)(DeviceExtension + 616);
      }
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return (unsigned int)v8;
    }
    v45 = 20;
    goto LABEL_88;
  }
  v8 = ACPIDevicePowerFlushQueue((_QWORD *)DeviceExtension);
  if ( v8 < 0 )
  {
    v46 = *(_QWORD *)(DeviceExtension + 8);
    v43 = byte_1400753D8;
    v44 = byte_1400753D8;
    if ( (v46 & 0x200000000000LL) != 0 )
    {
      v43 = *(const char **)(DeviceExtension + 608);
      if ( (v46 & 0x400000000000LL) != 0 )
      {
        v44 = *(const char **)(DeviceExtension + 616);
      }
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return (unsigned int)v8;
    }
    v45 = 21;
LABEL_88:
    WPP_RECORDER_SF_Lqss(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      0xAu,
      v45,
      &WPP_588943f8ee273fe6f3e6467e1f1953a3_Traceguids,
      v8,
      DeviceExtension,
      v43,
      v44);
    return (unsigned int)v8;
  }
  LOBYTE(v9) = KeAcquireSpinLockRaiseToDpc(&AcpiDeviceTreeLock);
  v10 = *(_QWORD *)(DeviceExtension + 800);
  if ( v10 == DeviceExtension + 800 )
  {
    KeReleaseSpinLock(&AcpiDeviceTreeLock, v9);
    goto LABEL_28;
  }
  v11 = v10 - 816;
  ACPIInitReferenceDeviceExtension(v11, v9);
  KeReleaseSpinLock(&AcpiDeviceTreeLock, v12);
  v13 = 0LL;
  v14 = 0;
  while ( 1 )
  {
    _InterlockedOr64((volatile signed __int64 *)(v11 + 8), 0x100uLL);
    v53 = 0LL;
    if ( (int)ACPIGet(v11, 1096045407, -1878783998, 0LL, 0, 0LL, 0LL, (__int64)&v53, 0LL) < 0
      || (*(_QWORD *)(v11 + 8) & 0x2000000000002LL) != 0
      && ((AcpiOverrideAttributes & 0x80000) == 0 || (*(_DWORD *)(v11 + 1120) & 0x200000) == 0) )
    {
      goto LABEL_18;
    }
    if ( ACPIDetectPdoMatch(v11, v4) )
    {
      if ( (*(_BYTE *)(v11 + 8) & 0x20) != 0 )
      {
        v19 = *(_QWORD *)(v11 + 768);
        if ( v19 )
        {
          if ( v4 )
          {
            for ( i = 0LL; (unsigned int)i < *v4; i = (unsigned int)(i + 1) )
            {
              if ( *(_QWORD *)&v4[2 * i + 2] == v19 )
              {
                if ( (*(_DWORD *)(v11 + 1120) & 0x20000000) == 0 )
                {
                  goto LABEL_18;
                }
                --v5;
                goto LABEL_26;
              }
            }
          }
          if ( (*(_DWORD *)(v11 + 1120) & 0x20000000) == 0 )
          {
            ++v5;
            _InterlockedAnd64((volatile signed __int64 *)(v11 + 8), 0xFFFFFFFFFFFFFEFFuLL);
LABEL_26:
            v14 = 1;
          }
        }
      }
    }
    else if ( ACPIBuildPdo(
                *(_DRIVER_OBJECT **)(v3 + 8),
                v11,
                *(_DEVICE_OBJECT **)(DeviceExtension + 784),
                (*(_BYTE *)(DeviceExtension + 8) & 0x10) == 0) >= 0 )
    {
      ++v5;
      goto LABEL_26;
    }
LABEL_18:
    v15 = KeAcquireSpinLockRaiseToDpc(&AcpiDeviceTreeLock);
    v16 = *(_QWORD *)(v11 + 816);
    LOBYTE(v17) = v15;
    if ( v16 == DeviceExtension + 800 )
    {
      v18 = 1;
    }
    else
    {
      v13 = v16 - 816;
      ACPIInitReferenceDeviceExtension(v16 - 816, v17);
      v18 = 0;
    }
    KeReleaseSpinLock(&AcpiDeviceTreeLock, v17);
    ACPIInitDereferenceDeviceExtensionUnlocked(v11);
    if ( v18 )
    {
      break;
    }
    v3 = a1;
    v11 = v13;
  }
  v2 = a2;
  if ( !v14 )
  {
LABEL_28:
    if ( v4 )
    {
      return 0LL;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x10uLL, 'DpcA');
    if ( Pool2 )
    {
      *Pool2 = 0;
      *v2 = Pool2;
      return 0LL;
    }
    return 3221225626LL;
  }
  v21 = 16;
  if ( v5 )
  {
    v21 = 8 * v5 + 8;
  }
  v22 = (unsigned int *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v21, 'DpcA');
  v23 = v22;
  if ( !v22 )
  {
    return 3221225626LL;
  }
  if ( v4 )
  {
    memmove(v22 + 2, v4 + 2, 8LL * *v4);
    v24 = *v4;
  }
  else
  {
    v24 = 0;
  }
  v25 = KeAcquireSpinLockRaiseToDpc(&AcpiDeviceTreeLock);
  v26 = v25;
  v27 = *(_QWORD *)(DeviceExtension + 800);
  if ( v27 == DeviceExtension + 800 )
  {
    KeReleaseSpinLock(&AcpiDeviceTreeLock, v25);
    ExFreePoolWithTag(v23, 0);
  }
  else
  {
    v28 = v27 - 816;
    if ( v27 != 816 )
    {
      do
      {
        v29 = *(_QWORD *)(v28 + 8);
        if ( (v29 & 0x20) != 0 )
        {
          v40 = *(_QWORD *)(v28 + 768);
          if ( v40 )
          {
            if ( ((v29 & 0x2000000000002LL) == 0
               || (AcpiOverrideAttributes & 0x80000) != 0 && (*(_DWORD *)(v28 + 1120) & 0x200000) != 0)
              && (*(_DWORD *)(v28 + 1120) & 0x20000000) == 0 )
            {
              if ( v24 >= v5 )
              {
                break;
              }
              v41 = v24++;
              *(_QWORD *)&v23[2 * v41 + 2] = v40;
              _InterlockedAnd64((volatile signed __int64 *)(v28 + 8), 0xFFFFFFFFFFFFFEFFuLL);
            }
          }
        }
        if ( v5 == v24 )
        {
          break;
        }
        v30 = *(_QWORD *)(v28 + 816);
        if ( v30 == DeviceExtension + 800 )
        {
          break;
        }
        v28 = v30 - 816;
      }
      while ( v28 );
    }
    *v23 = v24;
    KeReleaseSpinLock(&AcpiDeviceTreeLock, v26);
    if ( v4 )
    {
      v31 = *v4;
    }
    else
    {
      v31 = 0;
    }
    if ( v31 < v24 )
    {
      do
      {
        v32 = v31;
        v33 = ObReferenceObjectByPointer(*(PVOID *)&v23[2 * v31 + 2], 0, 0LL, 0);
        if ( v33 < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            *(_DWORD *)v50 = v33;
            WPP_RECORDER_SF_qL(
              WPP_GLOBAL_Control->AutoLogContext,
              2u,
              0x16u,
              0x16u,
              &WPP_588943f8ee273fe6f3e6467e1f1953a3_Traceguids,
              *(_QWORD *)&v23[2 * v31 + 2],
              *(_QWORD *)v50);
          }
          --*v23;
          --v31;
          v48 = *v23;
          --v24;
          v49 = *(_QWORD *)&v23[2 * v48 + 2];
          *(_QWORD *)&v23[2 * v48 + 2] = *(_QWORD *)&v23[2 * v32 + 2];
          *(_QWORD *)&v23[2 * v32 + 2] = v49;
        }
        ++v31;
      }
      while ( v31 < v24 );
      v2 = a2;
    }
    if ( _bittest64((const signed __int64 *)(DeviceExtension + 8), 0x25u) )
    {
      v34 = 0LL;
      if ( *v23 )
      {
        do
        {
          v35 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)&v23[2 * v34 + 2] + 64LL) + 8LL);
          if ( (v35 & 0x12000000000LL) != 0 && (v35 & 0x40000000000000LL) != 0 )
          {
            IoDuplicateDependency(*(_QWORD *)(DeviceExtension + 768));
          }
          if ( (v35 & 0x3000000000LL) != 0 )
          {
            v36 = 0LL;
            if ( *v23 )
            {
              v37 = v35 & 0x1000000000LL;
              do
              {
                v38 = *(_QWORD *)&v23[2 * v36 + 2];
                if ( (_DWORD)v36 != (_DWORD)v34
                  && (((-(__int64)(v37 != 0) & 0x2000000000LL) + 0x10000000000LL) & *(_QWORD *)(*(_QWORD *)(v38 + 64)
                                                                                              + 8LL)) != 0
                  && (*(_QWORD *)(*(_QWORD *)(v38 + 64) + 8LL) & 0x40000000000000LL) != 0 )
                {
                  IoSetDependency(*(_QWORD *)&v23[2 * v34 + 2], v38, 2LL);
                }
                v36 = (unsigned int)(v36 + 1);
              }
              while ( (unsigned int)v36 < *v23 );
            }
          }
          v34 = (unsigned int)(v34 + 1);
        }
        while ( (unsigned int)v34 < *v23 );
        v2 = a2;
      }
    }
    if ( v4 )
    {
      ExFreePoolWithTag(*v2, 0);
    }
    *v2 = v23;
  }
  return 0LL;
}
