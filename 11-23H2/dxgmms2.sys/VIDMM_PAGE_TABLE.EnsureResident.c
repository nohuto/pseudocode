/*
 * XREFs of ?EnsureResident@VIDMM_PAGE_TABLE@@QEAAJPEAVCVirtualAddressAllocator@@_KPEAPEAUVIDMM_ALLOC@@@Z
 * Callers:
 *     ?CommitVirtualAddressRange@VIDMM_PAGE_TABLE@@QEAAJPEAVCVirtualAddressAllocator@@PEBUCOMMIT_VA_STATE@@_K222EPEAPEAUVIDMM_ALLOC@@@Z
 *     ?ExpandLargePagePteWithFix@VIDMM_PAGE_DIRECTORY@@QEAAJPEAVCVirtualAddressAllocator@@PEBUVIDMM_PAGE_TABLE_LEVEL_DESC@@E_KIPEAPEAUVIDMM_ALLOC@@@Z
 * Callees:
 *     ?CommitPageTable@VIDMM_PAGE_TABLE@@QEAAJPEAVCVirtualAddressAllocator@@PEAPEAUVIDMM_ALLOC@@@Z
 *     ?IsResident@VIDMM_PAGE_TABLE_BASE@@QEBAEXZ
 */

_BOOL8 __fastcall VIDMM_PAGE_TABLE::EnsureResident(
        VIDMM_PAGE_TABLE *this,
        struct CVirtualAddressAllocator *a2,
        __int64 a3,
        struct VIDMM_ALLOC **a4)
{
  VIDMM_PAGE_TABLE *v5; // rcx
  struct VIDMM_ALLOC **v6; // r9
  struct CVirtualAddressAllocator *v7; // r10
  BOOL v8; // edi

  if ( !VIDMM_PAGE_TABLE_BASE::IsResident(this) )
  {
    v8 = VIDMM_PAGE_TABLE::CommitPageTable(v5, v7, v6);
    if ( v8 < 0 )
    {
      WdLogSingleEntry0(3LL);
      return v8;
    }
    *(_DWORD *)this &= ~0x10000u;
  }
  return 0LL;
}
