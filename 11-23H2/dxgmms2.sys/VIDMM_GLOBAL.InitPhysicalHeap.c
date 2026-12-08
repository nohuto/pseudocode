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
  __int64 v0; // rcx
  __int64 v1; // r8
  VIDMM_LINEAR_POOL *v2; // rax
  VIDMM_LINEAR_POOL *v3; // rax
  int v4; // eax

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
      WdLogSingleEntry1(6LL, 32312LL);
      goto LABEL_11;
    }
    v2 = (VIDMM_LINEAR_POOL *)operator new(0x140uLL, 0x37316956u, POOL_FLAG_NON_PAGED);
    if ( v2 )
    {
      v3 = VIDMM_LINEAR_POOL::VIDMM_LINEAR_POOL(v2);
      VIDMM_GLOBAL::m_pPhysicalPool = v3;
      if ( v3 )
      {
        v4 = VIDMM_LINEAR_POOL::Init(v3, VIDMM_GLOBAL::m_PhysicalBlockSize, 0, 0LL, 0LL);
        if ( v4 >= 0 )
        {
          return;
        }
        _InterlockedIncrement(&dword_1C00767B4);
        WdLogSingleEntry1(6LL, v4);
LABEL_11:
        DxgkLogInternalTriageEvent(v0, 262145LL, v1);
        VIDMM_GLOBAL::DeInitPhysicalHeap();
        return;
      }
    }
    else
    {
      VIDMM_GLOBAL::m_pPhysicalPool = 0LL;
    }
    _InterlockedIncrement(&dword_1C00767B0);
    WdLogSingleEntry1(6LL, 32320LL);
    goto LABEL_11;
  }
}
