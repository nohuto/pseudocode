/*
 * XREFs of SmmCreateHardwareReservedRanges
 * Callers:
 *     ?SysMmCreateAdapter@@YAJPEAU_DEVICE_OBJECT@@PEBQEAU1@IPEBU_DXGK_PHYSICAL_MEMORY_RANGE@@IIPEBUSYSMM_ADAPTER_CREATE_PARAMS@@PEAPEAUSYSMM_ADAPTER@@@Z
 *     ?SysMmFinalizeInitialization@@YAJPEAUSYSMM_ADAPTER@@T_LARGE_INTEGER@@_N2PEBU_DXGK_PHYSICAL_MEMORY_RANGE@@IW4SYSMM_LEGACY_IOMMU_FLAGS_MODE@@PEATSYSMM_IOMMU_STATE@@@Z
 * Callees:
 *     DxgkLogInternalTriageEvent
 *     SmmValidateHardwareReservedRanges
 */

__int64 __fastcall SmmCreateHardwareReservedRanges(__int64 a1, __int64 *a2, unsigned int a3)
{
  __int64 v3; // rbx
  __int64 v4; // rsi
  __int64 result; // rax
  __int64 v8; // r14
  PVOID Pool2; // rax
  __int128 v10; // xmm0

  v3 = 0LL;
  v4 = a3;
  if ( !a3 )
  {
    return 0LL;
  }
  if ( *(_QWORD *)(a1 + 384) )
  {
    WdLogSingleEntry1(1LL, 410LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pAdapter->HardwareReservedRanges == nullptr",
      410LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( *(_DWORD *)(a1 + 28) )
  {
    WdLogSingleEntry1(1LL, 411LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pAdapter->HardwareReservedRangeCount == 0",
      411LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  result = SmmValidateHardwareReservedRanges(a2, v4);
  if ( (int)result >= 0 )
  {
    v8 = v4;
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 24 * v4, '8sxD');
    *(_QWORD *)(a1 + 384) = Pool2;
    if ( !Pool2 )
    {
      _InterlockedIncrement(&dword_1C0140CF8);
      WdLogSingleEntry1(6LL, 422LL);
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"Failed to allocate SYSMM_HARDWARE_RESERVED_RANGE array",
        422LL,
        0LL,
        0LL,
        0LL,
        0LL);
      return 3221225495LL;
    }
    do
    {
      v10 = *(_OWORD *)a2;
      a2 += 2;
      *(_OWORD *)(*(_QWORD *)(a1 + 384) + v3) = v10;
      v3 += 24LL;
      --v8;
    }
    while ( v8 );
    *(_DWORD *)(a1 + 28) = v4;
    return 0LL;
  }
  return result;
}
