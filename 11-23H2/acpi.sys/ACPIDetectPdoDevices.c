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
 *     WPP_RECORDER_SF_dqss
 *     WPP_RECORDER_SF_qD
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
  __int64 v9; // r8
  const char *v10; // rcx
  const char *v11; // r10
  unsigned __int16 v12; // r9
  __int64 v14; // r8
  _QWORD *v15; // r12
  __int64 v16; // rdx
  __int64 v17; // rdi
  _DWORD *Pool2; // rax
  ULONG_PTR v19; // rdi
  KIRQL v20; // dl
  ULONG_PTR v21; // r13
  char v22; // r14
  __int64 v23; // r8
  __int64 v24; // rcx
  KIRQL v25; // al
  _QWORD *v26; // rcx
  __int64 v27; // rdx
  char v28; // bp
  unsigned int v29; // eax
  unsigned int *v30; // rax
  unsigned int *v31; // rdi
  unsigned int v32; // ebp
  KIRQL v33; // al
  KIRQL v34; // dl
  __int64 v35; // rcx
  __int64 v36; // rax
  __int64 v37; // r8
  __int64 v38; // rax
  _QWORD *v39; // rcx
  unsigned int v40; // esi
  __int64 v41; // r13
  NTSTATUS v42; // eax
  __int64 v43; // rdx
  __int64 v44; // rcx
  unsigned int v45; // ecx
  __int64 v46; // rbp
  __int64 v47; // rdx
  unsigned int v48; // r8d
  __int64 v49; // r14
  __int64 v50; // rsi
  __int64 v51; // r14
  __int64 v52; // rdx
  char v53[8]; // [rsp+30h] [rbp-68h]
  __int64 v56; // [rsp+B8h] [rbp+20h] BYREF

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
  if ( (*(_DWORD *)(DeviceExtension + 1008) & 0x200LL) != 0 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(DeviceExtension + 1008), 0xFFFFFFFFFFFFFDFFuLL);
  }
  KeReleaseSpinLock(&AcpiDeviceTreeLock, v7);
  v8 = ACPIBuildFlushQueue(DeviceExtension, 1);
  if ( v8 < 0 )
  {
    v9 = *(_QWORD *)(DeviceExtension + 8);
    v10 = (const char *)&qword_1C00622D0;
    v11 = (const char *)&qword_1C00622D0;
    if ( (v9 & 0x200000000000LL) != 0 )
    {
      v10 = *(const char **)(DeviceExtension + 608);
      if ( (v9 & 0x400000000000LL) != 0 )
      {
        v11 = *(const char **)(DeviceExtension + 616);
      }
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return (unsigned int)v8;
    }
    v12 = 20;
LABEL_16:
    WPP_RECORDER_SF_dqss(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      0xAu,
      v12,
      &WPP_e848b9e179ab32f347f39b604d9f0dbd_Traceguids,
      v8,
      DeviceExtension,
      v10,
      v11);
    return (unsigned int)v8;
  }
  v8 = ACPIDevicePowerFlushQueue((_QWORD *)DeviceExtension);
  if ( v8 < 0 )
  {
    v14 = *(_QWORD *)(DeviceExtension + 8);
    v10 = (const char *)&qword_1C00622D0;
    v11 = (const char *)&qword_1C00622D0;
    if ( (v14 & 0x200000000000LL) != 0 )
    {
      v10 = *(const char **)(DeviceExtension + 608);
      if ( (v14 & 0x400000000000LL) != 0 )
      {
        v11 = *(const char **)(DeviceExtension + 616);
      }
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return (unsigned int)v8;
    }
    v12 = 21;
    goto LABEL_16;
  }
  v15 = (_QWORD *)(DeviceExtension + 800);
  LOBYTE(v16) = KeAcquireSpinLockRaiseToDpc(&AcpiDeviceTreeLock);
  v17 = *(_QWORD *)(DeviceExtension + 800);
  if ( v17 == DeviceExtension + 800 )
  {
    KeReleaseSpinLock(&AcpiDeviceTreeLock, v16);
    goto LABEL_26;
  }
  v19 = v17 - 816;
  ACPIInitReferenceDeviceExtension(v19, v16);
  KeReleaseSpinLock(&AcpiDeviceTreeLock, v20);
  v21 = 0LL;
  v22 = 0;
  while ( 1 )
  {
    _InterlockedOr64((volatile signed __int64 *)(v19 + 8), 0x100uLL);
    v56 = 0LL;
    if ( (int)ACPIGet((__int64 *)v19, 1096045407, -1878783998, 0LL, 0, 0LL, 0LL, (__int64)&v56, 0LL) < 0
      || (*(_QWORD *)(v19 + 8) & 0x2000000000002LL) != 0
      && ((AcpiOverrideAttributes & 0x80000) == 0 || (*(_DWORD *)(v19 + 1008) & 0x200000) == 0) )
    {
      goto LABEL_46;
    }
    if ( !ACPIDetectPdoMatch((__int64 *)v19, v4) )
    {
      if ( ACPIBuildPdo(
             *(_DRIVER_OBJECT **)(v3 + 8),
             v19,
             *(_DEVICE_OBJECT **)(DeviceExtension + 784),
             (*(_BYTE *)(DeviceExtension + 8) & 0x10) == 0) < 0 )
      {
        goto LABEL_46;
      }
      ++v5;
      goto LABEL_45;
    }
    if ( (*(_BYTE *)(v19 + 8) & 0x20) == 0 )
    {
      goto LABEL_46;
    }
    v23 = *(_QWORD *)(v19 + 768);
    if ( !v23 )
    {
      goto LABEL_46;
    }
    if ( !v4 || (v24 = 0LL, !*v4) )
    {
LABEL_43:
      if ( (*(_DWORD *)(v19 + 1008) & 0x20000000) != 0 )
      {
        goto LABEL_46;
      }
      ++v5;
      _InterlockedAnd64((volatile signed __int64 *)(v19 + 8), 0xFFFFFFFFFFFFFEFFuLL);
      goto LABEL_45;
    }
    while ( *(_QWORD *)&v4[2 * v24 + 2] != v23 )
    {
      v24 = (unsigned int)(v24 + 1);
      if ( (unsigned int)v24 >= *v4 )
      {
        goto LABEL_43;
      }
    }
    if ( (*(_DWORD *)(v19 + 1008) & 0x20000000) != 0 )
    {
      --v5;
LABEL_45:
      v22 = 1;
    }
LABEL_46:
    v25 = KeAcquireSpinLockRaiseToDpc(&AcpiDeviceTreeLock);
    v26 = *(_QWORD **)(v19 + 816);
    LOBYTE(v27) = v25;
    if ( v26 == v15 )
    {
      v28 = 1;
    }
    else
    {
      v21 = (ULONG_PTR)(v26 - 102);
      ACPIInitReferenceDeviceExtension((__int64)(v26 - 102), v27);
      v28 = 0;
    }
    KeReleaseSpinLock(&AcpiDeviceTreeLock, v27);
    ACPIInitDereferenceDeviceExtensionUnlocked(v19);
    if ( v28 )
    {
      break;
    }
    v3 = a1;
    v19 = v21;
  }
  v2 = a2;
  if ( !v22 )
  {
LABEL_26:
    if ( !v4 )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x10uLL, 'DpcA');
      if ( !Pool2 )
      {
        return 3221225626LL;
      }
      *Pool2 = 0;
      *v2 = Pool2;
    }
    return 0LL;
  }
  v29 = 16;
  if ( v5 )
  {
    v29 = 8 * v5 + 8;
  }
  v30 = (unsigned int *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v29, 'DpcA');
  v31 = v30;
  if ( !v30 )
  {
    return 3221225626LL;
  }
  if ( v4 )
  {
    memmove(v30 + 2, v4 + 2, 8LL * *v4);
    v32 = *v4;
  }
  else
  {
    v32 = 0;
  }
  v33 = KeAcquireSpinLockRaiseToDpc(&AcpiDeviceTreeLock);
  v34 = v33;
  if ( (_QWORD *)*v15 == v15 )
  {
    KeReleaseSpinLock(&AcpiDeviceTreeLock, v33);
    ExFreePoolWithTag(v31, 0);
  }
  else
  {
    v35 = *v15 - 816LL;
    if ( *v15 != 816LL )
    {
      do
      {
        v36 = *(_QWORD *)(v35 + 8);
        if ( (v36 & 0x20) != 0 )
        {
          v37 = *(_QWORD *)(v35 + 768);
          if ( v37 )
          {
            if ( ((v36 & 0x2000000000002LL) == 0
               || (AcpiOverrideAttributes & 0x80000) != 0 && (*(_DWORD *)(v35 + 1008) & 0x200000) != 0)
              && (*(_DWORD *)(v35 + 1008) & 0x20000000) == 0 )
            {
              if ( v32 >= v5 )
              {
                break;
              }
              v38 = v32++;
              *(_QWORD *)&v31[2 * v38 + 2] = v37;
              _InterlockedAnd64((volatile signed __int64 *)(v35 + 8), 0xFFFFFFFFFFFFFEFFuLL);
            }
          }
        }
        if ( v5 == v32 )
        {
          break;
        }
        v39 = *(_QWORD **)(v35 + 816);
        if ( v39 == v15 )
        {
          break;
        }
        v35 = (__int64)(v39 - 102);
      }
      while ( v35 );
    }
    *v31 = v32;
    KeReleaseSpinLock(&AcpiDeviceTreeLock, v34);
    if ( v4 )
    {
      v40 = *v4;
    }
    else
    {
      v40 = 0;
    }
    if ( v40 < v32 )
    {
      do
      {
        v41 = v40;
        v42 = ObReferenceObjectByPointer(*(PVOID *)&v31[2 * v40 + 2], 0, 0LL, 0);
        if ( v42 < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            *(_DWORD *)v53 = v42;
            WPP_RECORDER_SF_qD(
              WPP_GLOBAL_Control->AutoLogContext,
              2u,
              0x16u,
              0x16u,
              &WPP_e848b9e179ab32f347f39b604d9f0dbd_Traceguids,
              *(_QWORD *)&v31[2 * v40 + 2],
              *(_QWORD *)v53);
          }
          --*v31;
          --v40;
          v43 = *v31;
          --v32;
          v44 = *(_QWORD *)&v31[2 * v43 + 2];
          *(_QWORD *)&v31[2 * v43 + 2] = *(_QWORD *)&v31[2 * v41 + 2];
          *(_QWORD *)&v31[2 * v41 + 2] = v44;
        }
        ++v40;
      }
      while ( v40 < v32 );
      v2 = a2;
    }
    if ( _bittest64((const signed __int64 *)(DeviceExtension + 8), 0x25u) )
    {
      v45 = *v31;
      v46 = 0LL;
      if ( *v31 )
      {
        do
        {
          v47 = *(_QWORD *)&v31[2 * v46 + 2];
          v48 = v45;
          v49 = *(_QWORD *)(*(_QWORD *)(v47 + 64) + 8LL);
          if ( (v49 & 0x12000000000LL) != 0 && (v49 & 0x40000000000000LL) != 0 )
          {
            IoDuplicateDependency(*(_QWORD *)(DeviceExtension + 768), v47, v45);
            v48 = *v31;
          }
          v45 = v48;
          if ( (v49 & 0x3000000000LL) != 0 )
          {
            v50 = 0LL;
            if ( v48 )
            {
              v51 = v49 & 0x1000000000LL;
              do
              {
                v52 = *(_QWORD *)&v31[2 * v50 + 2];
                if ( (_DWORD)v50 != (_DWORD)v46
                  && (((-(__int64)(v51 != 0) & 0x2000000000LL) + 0x10000000000LL) & *(_QWORD *)(*(_QWORD *)(v52 + 64)
                                                                                              + 8LL)) != 0
                  && (*(_QWORD *)(*(_QWORD *)(v52 + 64) + 8LL) & 0x40000000000000LL) != 0 )
                {
                  IoSetDependency(*(_QWORD *)&v31[2 * v46 + 2], v52, 2LL);
                }
                v45 = *v31;
                v50 = (unsigned int)(v50 + 1);
              }
              while ( (unsigned int)v50 < *v31 );
            }
          }
          v46 = (unsigned int)(v46 + 1);
        }
        while ( (unsigned int)v46 < v45 );
        v2 = a2;
      }
    }
    if ( v4 )
    {
      ExFreePoolWithTag(*v2, 0);
    }
    *v2 = v31;
  }
  return 0LL;
}
