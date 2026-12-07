/*
 * XREFs of ?GetKmdProcessHandle@VIDMM_PROCESS@@QEBAPEAXK@Z
 * Callers:
 *     ?FlushGpuVaTlb@CVirtualAddressAllocator@@QEAAXI_K0@Z
 *     ?MakeOneVirtualAddressRangeNotResident@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@@Z
 *     ?UncommitVirtualAddressRange@CVirtualAddressAllocator@@QEAAJPEAUVIDMM_MAPPED_VA_RANGE@@PEAPEAUVIDMM_ALLOC@@E@Z
 * Callees:
 *     ?GetKmdProcessHandle@DXGPROCESS@@QEBAPEAXI@Z
 */

void *__fastcall VIDMM_PROCESS::GetKmdProcessHandle(DXGPROCESS **this, unsigned int a2)
{
  return DXGPROCESS::GetKmdProcessHandle(this[4], a2);
}
