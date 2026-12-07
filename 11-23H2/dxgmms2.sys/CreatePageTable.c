/*
 * XREFs of ?CreatePageTable@@YAPEAVVIDMM_PAGE_TABLE@@PEAVCVirtualAddressAllocator@@IEE@Z
 * Callers:
 *     ?CommitVirtualAddressRange@VIDMM_PAGE_DIRECTORY@@QEAAJPEAVCVirtualAddressAllocator@@PEBUCOMMIT_VA_STATE@@_K222EPEAPEAUVIDMM_ALLOC@@@Z
 *     ?ExpandLargePagePte@VIDMM_PAGE_DIRECTORY@@QEAAJPEAVCVirtualAddressAllocator@@PEBUVIDMM_PAGE_TABLE_LEVEL_DESC@@E_KIPEAPEAUVIDMM_ALLOC@@@Z
 *     ?ExpandLargePagePteWithFix@VIDMM_PAGE_DIRECTORY@@QEAAJPEAVCVirtualAddressAllocator@@PEBUVIDMM_PAGE_TABLE_LEVEL_DESC@@E_KIPEAPEAUVIDMM_ALLOC@@@Z
 *     ?ExpandZeroPte@VIDMM_PAGE_DIRECTORY@@QEAAJPEAVCVirtualAddressAllocator@@PEBUCOMMIT_VA_STATE@@II_K222PEAPEAUVIDMM_ALLOC@@@Z
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?DestroyPageTable@VIDMM_PAGE_TABLE@@QEAAXPEAVCVirtualAddressAllocator@@_K@Z
 *     ?InitializePageTable@VIDMM_PAGE_TABLE@@QEAAJPEAVCVirtualAddressAllocator@@IEE@Z
 *     DxgkLogInternalTriageEvent
 */

struct VIDMM_PAGE_TABLE *__fastcall CreatePageTable(
        struct CVirtualAddressAllocator *a1,
        unsigned int a2,
        char a3,
        unsigned __int8 a4)
{
  __int64 v5; // rbp
  VIDMM_PAGE_TABLE *v8; // rax
  VIDMM_PAGE_TABLE *v9; // rbx
  unsigned int v10; // r8d
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rcx
  __int64 v15; // r8

  v5 = a2;
  v8 = (VIDMM_PAGE_TABLE *)operator new(0x30uLL, 0x33356956u, POOL_FLAG_PAGED);
  v9 = v8;
  if ( v8 )
  {
    *(_OWORD *)v8 = 0LL;
    *((_OWORD *)v8 + 1) = 0LL;
    *((_OWORD *)v8 + 2) = 0LL;
    *(_DWORD *)v8 = (v5 & 0x1F) << 7;
    v10 = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 11) + 40224LL) + 1616 * v5 + 84) >> 4;
    if ( !a3 )
    {
      v10 = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 11) + 40224LL) + 1616 * v5 + 84);
    }
    if ( (int)VIDMM_PAGE_TABLE::InitializePageTable(v8, a1, v10, a3, a4) >= 0 )
    {
      return v9;
    }
    WdLogSingleEntry1(1LL, 4786LL);
    DxgkLogInternalTriageEvent(
      v12,
      0x40000LL,
      v13,
      (__int64)L"Failed to initialize a page table",
      4786LL,
      0LL,
      0LL,
      0LL);
    VIDMM_PAGE_TABLE::DestroyPageTable(v9, a1);
  }
  else
  {
    WdLogSingleEntry1(1LL, 4771LL);
    DxgkLogInternalTriageEvent(
      v14,
      0x40000LL,
      v15,
      (__int64)L"Failed to allocate memory for a page table",
      4771LL,
      0LL,
      0LL,
      0LL);
  }
  return 0LL;
}
