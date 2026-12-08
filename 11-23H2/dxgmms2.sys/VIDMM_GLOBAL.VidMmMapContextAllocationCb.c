/*
 * XREFs of ?VidMmMapContextAllocationCb@VIDMM_GLOBAL@@QEAA_KPEBU_DXGKARGCB_MAPCONTEXTALLOCATION@@@Z
 * Callers:
 *     ?VidMmMapContextAllocationCb@@YA_KPEAVVIDMM_GLOBAL@@PEBU_DXGKARGCB_MAPCONTEXTALLOCATION@@@Z
 * Callees:
 *     ?VidMmMapGpuVirtualAddress@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_PAGING_QUEUE@@PEAU_VIDMM_MULTI_ALLOC@@PEAUD3DDDI_MAPGPUVIRTUALADDRESS@@EI@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     memset
 */

D3DGPU_VIRTUAL_ADDRESS __fastcall VIDMM_GLOBAL::VidMmMapContextAllocationCb(
        VIDMM_GLOBAL *this,
        const struct _DXGKARGCB_MAPCONTEXTALLOCATION *a2)
{
  int v4; // eax
  __int64 v6; // rcx
  __int64 v7; // r8
  D3DDDI_MAPGPUVIRTUALADDRESS v8; // [rsp+50h] [rbp-88h] BYREF

  memset(&v8, 0, sizeof(v8));
  v8.BaseAddress = a2->BaseAddress;
  v8.DriverProtection = a2->DriverProtection;
  v8.MaximumAddress = a2->MaximumAddress;
  v8.MinimumAddress = a2->MinimumAddress;
  v8.OffsetInPages = a2->OffsetInPages;
  v8.SizeInPages = a2->SizeInPages;
  v8.Protection.Value = a2->Protection.Value;
  v4 = VIDMM_GLOBAL::VidMmMapGpuVirtualAddress(
         this,
         0LL,
         *((struct _VIDMM_MULTI_ALLOC **)a2->hAllocation + 3),
         &v8,
         0,
         *(_DWORD *)(***((_QWORD ***)a2->hAllocation + 3) + 68LL) & 0x3F);
  if ( v4 >= 0 )
  {
    return v8.VirtualAddress;
  }
  WdLogSingleEntry1(1LL, v4);
  DxgkLogInternalTriageEvent(v6, 0x40000LL, v7);
  return 0LL;
}
