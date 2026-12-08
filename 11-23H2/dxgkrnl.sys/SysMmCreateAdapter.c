/*
 * XREFs of ?SysMmCreateAdapter@@YAJPEAU_DEVICE_OBJECT@@PEBQEAU1@IPEBU_DXGK_PHYSICAL_MEMORY_RANGE@@IIPEBUSYSMM_ADAPTER_CREATE_PARAMS@@PEAPEAUSYSMM_ADAPTER@@@Z
 * Callers:
 *     DpiFdoCreateSysMmAdapter
 * Callees:
 *     ??$SmmInitializeSpinLock@$00@@YAXPEAU?$SYSMM_SPINLOCK@$00@@@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?SmmAllocateLogicalAddressAt@@YAJPEAUSYSMM_LOGICAL_ALLOCATOR@@_K1PEBXPEAPEAUSYSMM_LOGICAL_BLOCK@@@Z
 *     ?SmmCreateLogicalAllocator@@YAJ_KPEAPEAUSYSMM_LOGICAL_ALLOCATOR@@@Z
 *     ?SmmInitializeIommu@@YAXPEAUSYSMM_IOMMU@@PEBUSYSMM_ADAPTER_CREATE_PARAMS@@@Z
 *     ?SmmUnblockDevice@@YAJPEAUSYSMM_ADAPTER@@@Z
 *     ?SysMmDestroyAdapter@@YAXPEAUSYSMM_ADAPTER@@@Z
 *     ?SysMmEnableIommu@@YAJPEAUSYSMM_ADAPTER@@W4SYSMM_IOMMU_ENABLEMENT_REASON@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     Feature_DxgkGpuVaIoMmu__private_IsEnabledDeviceUsage
 *     memset
 *     SmmCreateHardwareReservedRanges
 *     SmmInitializeDmaDevices
 */

__int64 __fastcall SysMmCreateAdapter(
        struct _DEVICE_OBJECT *a1,
        struct _DEVICE_OBJECT *const *a2,
        unsigned int a3,
        const struct _DXGK_PHYSICAL_MEMORY_RANGE *a4,
        unsigned int a5,
        unsigned int a6,
        const struct SYSMM_ADAPTER_CREATE_PARAMS *a7,
        struct SYSMM_ADAPTER **a8)
{
  __int64 v10; // r12
  unsigned __int64 v11; // rbx
  char v12; // bp
  PVOID v14; // rax
  __int64 v15; // rdi
  int v16; // ecx
  __int64 v17; // rbx
  PVOID Pool2; // rax
  __int64 v19; // rdx
  __int64 v20; // rbx
  __int64 v21; // r8
  struct _DEVICE_OBJECT *v22; // rax
  int v23; // eax
  __int64 v24; // rcx
  int v25; // eax
  int v26; // eax
  int v27; // eax
  __int64 v28; // rcx
  int LogicalAllocator; // eax
  unsigned int v30; // esi
  __int64 v31; // r14
  int LogicalAddressAt; // eax
  int v33; // eax
  struct SYSMM_LOGICAL_ALLOCATOR **v35; // [rsp+60h] [rbp-98h]
  _DWORD SystemInformation[16]; // [rsp+70h] [rbp-88h] BYREF

  v10 = a3;
  v11 = *(_QWORD *)a7;
  memset(SystemInformation, 0, sizeof(SystemInformation));
  if ( ZwQuerySystemInformation(SystemBasicInformation, SystemInformation, 0x40u, 0LL) >= 0
    && v11 >= (unsigned __int64)SystemInformation[5] << 12 )
  {
    v12 = 1;
  }
  else
  {
    v12 = 0;
    if ( (*((_DWORD *)a7 + 4) & 4) == 0 )
    {
      return 3221225473LL;
    }
  }
  v14 = operator new[](0x190uLL, 0x30737844u, POOL_FLAG_NON_PAGED);
  v15 = (__int64)v14;
  if ( !v14 )
  {
    _InterlockedIncrement(&dword_1C0140CF8);
    WdLogSingleEntry1(6LL, 511LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to allocate SYSMM_ADAPTER",
      511LL,
      0LL,
      0LL,
      0LL,
      0LL);
    LODWORD(v20) = -1073741801;
    goto LABEL_48;
  }
  memset(v14, 0, 0x190uLL);
  *(_QWORD *)(v15 + 280) = 0LL;
  *(_DWORD *)(v15 + 256) = 56;
  *(_QWORD *)(v15 + 288) = 4096LL;
  *(_DWORD *)(v15 + 16) = a6;
  *(_QWORD *)v15 = a1;
  *(_QWORD *)(v15 + 376) = 0LL;
  *(_DWORD *)(v15 + 24) = v10;
  *(_QWORD *)(v15 + 8) = *(_QWORD *)a7;
  *(_DWORD *)(v15 + 20) = 0;
  v16 = *((_DWORD *)a7 + 3) & 1;
  *(_DWORD *)(v15 + 20) = v16;
  *(_DWORD *)(v15 + 20) = v16 | *((_DWORD *)a7 + 3) & 2;
  *(_QWORD *)(v15 + 368) = 0LL;
  v35 = (struct SYSMM_LOGICAL_ALLOCATOR **)(v15 + 368);
  *(_DWORD *)(v15 + 32) = *((_DWORD *)a7 + 2);
  *(_QWORD *)(v15 + 384) = 0LL;
  *(_DWORD *)(v15 + 28) = a5;
  SmmInitializeSpinLock<1>((_DWORD *)(v15 + 36));
  *(_QWORD *)(v15 + 48) = v15 + 40;
  *(_QWORD *)(v15 + 40) = v15 + 40;
  SmmInitializeIommu((struct SYSMM_IOMMU *)(v15 + 64), a7);
  v17 = v10;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 16 * v10, '7sxD');
  *(_QWORD *)(v15 + 376) = Pool2;
  if ( Pool2 )
  {
    if ( (_DWORD)v10 )
    {
      v21 = 0LL;
      do
      {
        v22 = *a2;
        v21 += 16LL;
        ++a2;
        *(_QWORD *)(v21 + *(_QWORD *)(v15 + 376) - 8) = v22;
        --v17;
      }
      while ( v17 );
    }
    LODWORD(v20) = SmmCreateHardwareReservedRanges(v15, (__int64 *)a4, a5);
    if ( (int)v20 < 0 )
    {
      goto LABEL_9;
    }
    if ( (*((_DWORD *)a7 + 3) & 1) == 0 )
    {
      LODWORD(v20) = SmmInitializeDmaDevices(v15);
      if ( (int)v20 < 0 )
      {
        goto LABEL_9;
      }
      if ( (*((_DWORD *)a7 + 3) & 2) == 0 )
      {
        v23 = SmmUnblockDevice((struct _IOMMU_DMA_DOMAIN **)v15);
        v20 = v23;
        if ( v23 < 0 )
        {
          goto LABEL_18;
        }
        if ( (*(_DWORD *)(v15 + 88) & 8) != 0 )
        {
          v25 = SysMmEnableIommu(v15, 0x80u);
          v20 = v25;
          if ( v25 < 0 )
          {
LABEL_22:
            v24 = 3LL;
            goto LABEL_19;
          }
          *(_DWORD *)(v15 + 92) |= 2u;
        }
        if ( (dword_1C0140CD0 & 3) != 0 )
        {
          v26 = SysMmEnableIommu(v15, 8u);
          LODWORD(v20) = v26;
          if ( v26 < 0 )
          {
            if ( (dword_1C0140CD0 & 3) != 2 )
            {
              goto LABEL_9;
            }
            WdLogSingleEntry1(4LL, v26);
          }
        }
        if ( (*(_DWORD *)(v15 + 88) & 2) != 0 )
        {
          v27 = SysMmEnableIommu(v15, 0x20u);
          v20 = v27;
          if ( v27 < 0 )
          {
            goto LABEL_22;
          }
        }
        if ( v12 )
        {
          if ( (dword_1C0140CD0 & 0x80u) == 0 || (*((_DWORD *)a7 + 4) & 4) == 0 )
          {
            goto LABEL_46;
          }
        }
        else if ( (*((_DWORD *)a7 + 4) & 4) == 0 )
        {
          WdLogSingleEntry1(1LL, 641LL);
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"pCreateParams->Iommu.DmaRemappingSupported",
            641LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        *(_DWORD *)(v15 + 92) |= 1u;
        if ( (unsigned int)Feature_DxgkGpuVaIoMmu__private_IsEnabledDeviceUsage() )
        {
          v28 = 0xFFFFFFFFFFFFLL;
          if ( *(_QWORD *)a7 < 0xFFFFFFFFFFFFuLL )
          {
            v28 = *(_QWORD *)a7;
          }
        }
        else
        {
          v28 = *(_QWORD *)a7;
        }
        LogicalAllocator = SmmCreateLogicalAllocator(v28 + 1, v35);
        v20 = LogicalAllocator;
        if ( LogicalAllocator < 0 )
        {
          goto LABEL_18;
        }
        v30 = 0;
        if ( a5 )
        {
          v31 = 0LL;
          do
          {
            LogicalAddressAt = SmmAllocateLogicalAddressAt(
                                 *v35,
                                 *(_QWORD *)(v31 + *(_QWORD *)(v15 + 384)),
                                 *(_QWORD *)(v31 + *(_QWORD *)(v15 + 384) + 8),
                                 (const void *)(v31 + *(_QWORD *)(v15 + 384)),
                                 (struct SYSMM_LOGICAL_BLOCK **)(v31 + *(_QWORD *)(v15 + 384) + 16));
            v20 = LogicalAddressAt;
            if ( LogicalAddressAt < 0 )
            {
              goto LABEL_18;
            }
            ++v30;
            v31 += 24LL;
          }
          while ( v30 < a5 );
        }
        v33 = SysMmEnableIommu(v15, 2u);
        v20 = v33;
        if ( v33 < 0 )
        {
LABEL_18:
          v24 = 4LL;
LABEL_19:
          WdLogSingleEntry1(v24, v20);
          goto LABEL_9;
        }
      }
    }
LABEL_46:
    *a8 = (struct SYSMM_ADAPTER *)v15;
    return 0LL;
  }
  _InterlockedIncrement(&dword_1C0140CF8);
  WdLogSingleEntry1(6LL, 537LL);
  DxgkLogInternalTriageEvent(
    0LL,
    262145LL,
    0xFFFFFFFFLL,
    L"Failed to allocate SYSMM_PHYSICAL_ADAPTER array",
    537LL,
    0LL,
    0LL,
    0LL,
    0LL);
  LODWORD(v20) = -1073741801;
LABEL_9:
  SysMmDestroyAdapter((struct SYSMM_ADAPTER *)v15, v19);
LABEL_48:
  *a8 = 0LL;
  return (unsigned int)v20;
}
