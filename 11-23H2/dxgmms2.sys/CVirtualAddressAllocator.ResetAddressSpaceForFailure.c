/*
 * XREFs of ?ResetAddressSpaceForFailure@CVirtualAddressAllocator@@QEAAXI@Z
 * Callers:
 *     ?CommitVirtualAddressRangeSystemCommand@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_COMMIT_VIRTUAL_ADDRESS_RANGE@@PEAPEAUVIDMM_ALLOC@@@Z
 * Callees:
 *     ?EvictRootPageTable@CVirtualAddressAllocator@@QEAAXIE@Z
 *     ?FlushGpuVaTlb@CVirtualAddressAllocator@@QEAAXI_K0@Z
 *     ?MarkAllDevicesAsError@VIDMM_PROCESS@@QEAAXPEAVVIDMM_GLOBAL@@W4_VIDSCH_ERROR_CODE@@@Z
 */

void __fastcall CVirtualAddressAllocator::ResetAddressSpaceForFailure(CVirtualAddressAllocator *this)
{
  unsigned int v2; // edi
  unsigned int v3; // ebp
  __int64 v4; // rsi
  _QWORD *v5; // rcx

  VIDMM_PROCESS::MarkAllDevicesAsError(*((_QWORD *)this + 12), *((_QWORD *)this + 11));
  v2 = 0;
  v3 = *(_DWORD *)(*((_QWORD *)this + 11) + 7016LL);
  if ( v3 )
  {
    v4 = 0LL;
    do
    {
      v5 = (_QWORD *)(v4 + *((_QWORD *)this + 15));
      if ( v5 )
      {
        if ( *v5 )
        {
          CVirtualAddressAllocator::EvictRootPageTable(this, v2, 0);
        }
      }
      CVirtualAddressAllocator::FlushGpuVaTlb(this, v2++, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
      v4 += 32LL;
    }
    while ( v2 < v3 );
  }
}
