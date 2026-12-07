/*
 * XREFs of ?CreatePageDirectory@@YAPEAVVIDMM_PAGE_DIRECTORY@@PEAVCVirtualAddressAllocator@@II@Z
 * Callers:
 *     ?CommitVirtualAddressRange@CVirtualAddressAllocator@@QEAAJPEAUVIDMM_MAPPED_VA_RANGE@@II_KPEBU_DXGK_ADL@@W4VIDMM_FLUSH_TLB_MODE@@PEAPEAUVIDMM_ALLOC@@PEA_N@Z
 *     ?CommitVirtualAddressRange@VIDMM_PAGE_DIRECTORY@@QEAAJPEAVCVirtualAddressAllocator@@PEBUCOMMIT_VA_STATE@@_K222EPEAPEAUVIDMM_ALLOC@@@Z
 * Callees:
 *     ??0VIDMM_PAGE_DIRECTORY@@QEAA@III@Z
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?DestroyPageDirectory@VIDMM_PAGE_DIRECTORY@@QEAAXPEAVCVirtualAddressAllocator@@_K@Z
 *     ?InitializePageDirectory@VIDMM_PAGE_DIRECTORY@@QEAAJPEAVCVirtualAddressAllocator@@@Z
 *     DxgkLogInternalTriageEvent
 */

struct VIDMM_ALLOC **__fastcall CreatePageDirectory(struct CVirtualAddressAllocator *a1, unsigned int a2, int a3)
{
  char v4; // si
  __int64 v6; // rbx
  VIDMM_PAGE_DIRECTORY *v7; // rax
  VIDMM_PAGE_DIRECTORY *v8; // rax
  struct VIDMM_ALLOC **v9; // rbx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rcx
  __int64 v14; // r8

  v4 = a2;
  v6 = *(_QWORD *)(*((_QWORD *)a1 + 11) + 40224LL) + 1616LL * a2;
  v7 = (VIDMM_PAGE_DIRECTORY *)operator new(0x38uLL, 0x36356956u, POOL_FLAG_PAGED);
  if ( v7
    && (v8 = VIDMM_PAGE_DIRECTORY::VIDMM_PAGE_DIRECTORY(v7, v4, *(_DWORD *)(v6 + 436), a3),
        (v9 = (struct VIDMM_ALLOC **)v8) != 0LL) )
  {
    if ( (int)VIDMM_PAGE_DIRECTORY::InitializePageDirectory(v8, a1) >= 0 )
    {
      return v9;
    }
    WdLogSingleEntry1(1LL, 4914LL);
    DxgkLogInternalTriageEvent(
      v11,
      0x40000LL,
      v12,
      (__int64)L"Failed to initialize a page directory",
      4914LL,
      0LL,
      0LL,
      0LL);
    VIDMM_PAGE_DIRECTORY::DestroyPageDirectory(v9, a1, 0LL);
  }
  else
  {
    WdLogSingleEntry1(1LL, 4908LL);
    DxgkLogInternalTriageEvent(
      v13,
      0x40000LL,
      v14,
      (__int64)L"Failed to allocate memory for a page directory",
      4908LL,
      0LL,
      0LL,
      0LL);
  }
  return 0LL;
}
