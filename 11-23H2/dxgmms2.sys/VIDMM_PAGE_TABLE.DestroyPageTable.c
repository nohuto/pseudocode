/*
 * XREFs of ?DestroyPageTable@VIDMM_PAGE_TABLE@@QEAAXPEAVCVirtualAddressAllocator@@_K@Z
 * Callers:
 *     ?CommitVirtualAddressRange@VIDMM_PAGE_DIRECTORY@@QEAAJPEAVCVirtualAddressAllocator@@PEBUCOMMIT_VA_STATE@@_K222EPEAPEAUVIDMM_ALLOC@@@Z
 *     ?CreatePageTable@@YAPEAVVIDMM_PAGE_TABLE@@PEAVCVirtualAddressAllocator@@IEE@Z
 *     ?DestroyDisconnectedPageTables@VIDMM_PAGE_DIRECTORY@@QEAAXPEAVCVirtualAddressAllocator@@II_K1PEAUVIDMM_ALLOC@@@Z
 *     ?DestroyPageDirectoryObjects@VIDMM_PAGE_DIRECTORY@@QEAAXPEAVCVirtualAddressAllocator@@_KE@Z
 *     ?ExpandLargePagePte@VIDMM_PAGE_DIRECTORY@@QEAAJPEAVCVirtualAddressAllocator@@PEBUVIDMM_PAGE_TABLE_LEVEL_DESC@@E_KIPEAPEAUVIDMM_ALLOC@@@Z
 *     ?ExpandLargePagePteWithFix@VIDMM_PAGE_DIRECTORY@@QEAAJPEAVCVirtualAddressAllocator@@PEBUVIDMM_PAGE_TABLE_LEVEL_DESC@@E_KIPEAPEAUVIDMM_ALLOC@@@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ?CloseOneAllocation@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@PEAPEAU_VIDMM_LOCAL_ALLOC@@EU_D3DDDICB_DESTROYALLOCATION2FLAGS@@PEAPEAU_KEVENT@@@Z
 *     ?DestroyOneAllocation@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_DEVICE@@PEAU_VIDMM_GLOBAL_ALLOC@@_N@Z
 *     ?EvictPageTable@VIDMM_PAGE_TABLE@@QEAAXPEAVCVirtualAddressAllocator@@_KE@Z
 *     __security_check_cookie
 */

void __fastcall VIDMM_PAGE_TABLE::DestroyPageTable(VIDMM_PAGE_TABLE *this, struct CVirtualAddressAllocator *a2)
{
  VIDMM_GLOBAL *v2; // rdi
  PRKPROCESS *v5; // rcx
  struct _VIDMM_GLOBAL_ALLOC *v6; // r8
  void *v7; // rcx
  _KAPC_STATE ApcState; // [rsp+30h] [rbp-48h] BYREF

  v2 = (VIDMM_GLOBAL *)*((_QWORD *)a2 + 11);
  VIDMM_PAGE_TABLE::EvictPageTable((__int64 ***)this, a2);
  if ( *((_QWORD *)this + 3) )
  {
    v5 = (PRKPROCESS *)*((_QWORD *)a2 + 12);
    memset(&ApcState, 0, sizeof(ApcState));
    KeStackAttachProcess(*v5, &ApcState);
    VIDMM_GLOBAL::CloseOneAllocation(
      v2,
      *((struct VIDMM_ALLOC **)this + 3),
      0LL,
      0,
      (struct _D3DDDICB_DESTROYALLOCATION2FLAGS)1,
      0LL);
    KeUnstackDetachProcess(&ApcState);
    *((_QWORD *)this + 3) = 0LL;
  }
  v6 = (struct _VIDMM_GLOBAL_ALLOC *)*((_QWORD *)this + 2);
  if ( v6 )
  {
    VIDMM_GLOBAL::DestroyOneAllocation(v2, 0LL, v6, 0);
    *((_QWORD *)this + 2) = 0LL;
  }
  v7 = (void *)*((_QWORD *)this + 4);
  if ( v7 )
  {
    operator delete(v7);
    *((_QWORD *)this + 4) = 0LL;
  }
  operator delete(this);
}
