/*
 * XREFs of ?InitPhysicalHeap@VIDMM_GLOBAL@@CAXXZ
 * Callers:
 *     ?InitGlobals@VIDMM_GLOBAL@@SAJXZ
 * Callees:
 *     ??0VIDMM_LINEAR_POOL@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?DeInitPhysicalHeap@VIDMM_GLOBAL@@CAXXZ
 *     ?Init@VIDMM_LINEAR_POOL@@QEAAJ_KEP6AXPEAX@ZP6AH1@Z@Z
 *     DxgkLogInternalTriageEvent
 */

void VIDMM_GLOBAL::InitPhysicalHeap(void)
{
  __int64 v0; // rdi
  __int64 v1; // rcx
  __int64 v2; // r8
  const wchar_t *v3; // r9
  VIDMM_LINEAR_POOL *v4; // rax
  VIDMM_LINEAR_POOL *v5; // rax
  int v6; // eax

  VIDMM_GLOBAL::m_PhysicalBlockSize = NumberOfBytes;
  VIDMM_GLOBAL::m_PhysicalBlockLowestAddress = LowestAcceptableAddress;
  VIDMM_GLOBAL::m_PhysicalBlockHighestAddress = HighestAcceptableAddress;
  VIDMM_GLOBAL::m_PhysicalBlock = 0LL;
  VIDMM_GLOBAL::m_pPhysicalPool = 0LL;
  if ( NumberOfBytes )
  {
    VIDMM_GLOBAL::m_PhysicalBlock = MmAllocateContiguousMemorySpecifyCache(
                                      NumberOfBytes,
                                      LowestAcceptableAddress,
                                      HighestAcceptableAddress,
                                      0LL,
                                      MmCached);
    if ( !VIDMM_GLOBAL::m_PhysicalBlock )
    {
      v0 = 32312LL;
      WdLogSingleEntry1(6LL, 32312LL);
      v3 = L"Failed to allocate physical block from MmAllocateContiguousMemorySpecifyCache";
      goto LABEL_11;
    }
    v4 = (VIDMM_LINEAR_POOL *)operator new(0x140uLL, 0x37316956u, POOL_FLAG_NON_PAGED);
    if ( v4 )
    {
      v5 = VIDMM_LINEAR_POOL::VIDMM_LINEAR_POOL(v4);
      VIDMM_GLOBAL::m_pPhysicalPool = v5;
      if ( v5 )
      {
        v6 = VIDMM_LINEAR_POOL::Init(v5, VIDMM_GLOBAL::m_PhysicalBlockSize, 0, 0LL, 0LL);
        if ( v6 >= 0 )
        {
          return;
        }
        _InterlockedIncrement(&dword_1C00767B4);
        v0 = v6;
        WdLogSingleEntry1(6LL, v6);
        v3 = L"Failed to initialize the physical pool manager, NtStatus=0x%08X.\n";
LABEL_11:
        DxgkLogInternalTriageEvent(v1, 262145LL, v2, (__int64)v3, v0, 0LL, 0LL, 0LL);
        VIDMM_GLOBAL::DeInitPhysicalHeap();
        return;
      }
    }
    else
    {
      VIDMM_GLOBAL::m_pPhysicalPool = 0LL;
    }
    _InterlockedIncrement(&dword_1C00767B0);
    v0 = 32320LL;
    WdLogSingleEntry1(6LL, 32320LL);
    v3 = L"Couldn't allocate memory for the physical pool manager.\n";
    goto LABEL_11;
  }
}
