/*
 * XREFs of ?ExpandLargePagePte@VIDMM_PAGE_DIRECTORY@@QEAAJPEAVCVirtualAddressAllocator@@PEBUVIDMM_PAGE_TABLE_LEVEL_DESC@@E_KIPEAPEAUVIDMM_ALLOC@@@Z
 * Callers:
 *     ?CommitVirtualAddressRange@VIDMM_PAGE_DIRECTORY@@QEAAJPEAVCVirtualAddressAllocator@@PEBUCOMMIT_VA_STATE@@_K222EPEAPEAUVIDMM_ALLOC@@@Z
 * Callees:
 *     ?CommitVirtualAddressRange@VIDMM_PAGE_TABLE@@QEAAJPEAVCVirtualAddressAllocator@@PEBUCOMMIT_VA_STATE@@_K222EPEAPEAUVIDMM_ALLOC@@@Z
 *     ?CreatePageTable@@YAPEAVVIDMM_PAGE_TABLE@@PEAVCVirtualAddressAllocator@@IEE@Z
 *     ?DestroyPageTable@VIDMM_PAGE_TABLE@@QEAAXPEAVCVirtualAddressAllocator@@_K@Z
 *     ?ExpandLargePagePteWithFix@VIDMM_PAGE_DIRECTORY@@QEAAJPEAVCVirtualAddressAllocator@@PEBUVIDMM_PAGE_TABLE_LEVEL_DESC@@E_KIPEAPEAUVIDMM_ALLOC@@@Z
 *     ?GetVidMmGlobalAllocFromOwner@@YAPEAU_VIDMM_GLOBAL_ALLOC@@W4VIDMM_VAD_OWNER_TYPE@@PEAX@Z
 *     ?SetPageTableInPde@VIDMM_PAGE_DIRECTORY@@QEAAXPEAVCVirtualAddressAllocator@@I@Z
 *     DxgkLogInternalTriageEvent
 *     Feature_3828576571__private_IsEnabledDeviceUsage
 *     memset
 */

__int64 __fastcall VIDMM_PAGE_DIRECTORY::ExpandLargePagePte(
        VIDMM_PAGE_DIRECTORY *this,
        struct CVirtualAddressAllocator *a2,
        const struct VIDMM_PAGE_TABLE_LEVEL_DESC *a3,
        char a4,
        unsigned __int64 a5,
        unsigned int a6,
        struct VIDMM_ALLOC **a7)
{
  __int64 v12; // rbx
  __int64 v13; // rdx
  UINT64 v14; // rbp
  __int64 v15; // r9
  int v16; // r10d
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // r8
  __int64 v19; // rax
  __int64 VidMmGlobalAllocFromOwner; // rax
  char v21; // r8
  __int64 v22; // r9
  unsigned int v23; // r10d
  char v24; // r11
  unsigned __int8 v25; // r9
  struct _VIDMM_GLOBAL_ALLOC **PageTable; // rbx
  __int64 v27; // rcx
  __int64 v28; // r8
  int v29; // ebp
  __int64 v30; // [rsp+50h] [rbp-88h]
  _QWORD v31[10]; // [rsp+60h] [rbp-78h] BYREF

  if ( (unsigned int)Feature_3828576571__private_IsEnabledDeviceUsage() )
  {
    return VIDMM_PAGE_DIRECTORY::ExpandLargePagePteWithFix(this, a2, a3, a4, a5, a6, a7);
  }
  v12 = *(_QWORD *)(8LL * a6 + *((_QWORD *)this + 6));
  v30 = 8LL * a6;
  memset(v31, 0, sizeof(v31));
  v13 = *(_QWORD *)v12;
  v14 = 0LL;
  v15 = *((_QWORD *)this + 5);
  v16 = *(_DWORD *)this;
  LODWORD(v31[7]) = *(_DWORD *)(v12 + 8);
  v31[6] = v13;
  v17 = *(_QWORD *)(v15 + 16LL * a6);
  BYTE1(v31[8]) = a4;
  v18 = v17 >> 5;
  v31[0] = v17 & 0xFFFFFFFFFFFFFBFFuLL;
  v19 = *(_QWORD *)(v12 + 16);
  HIDWORD(v31[7]) = v18 & 0x1F;
  v31[2] = v19;
  LOBYTE(v31[8]) = (v16 & 0x40) != 0;
  VidMmGlobalAllocFromOwner = GetVidMmGlobalAllocFromOwner(v31[7], v13);
  if ( VidMmGlobalAllocFromOwner )
  {
    v14 = (*(_QWORD *)(v22 + 16LL * a6 + 8) << 12) - *(_QWORD *)(VidMmGlobalAllocFromOwner + 128);
  }
  if ( (v21 & 1) == 0 || (v25 = 1, a4) )
  {
    v25 = 0;
  }
  PageTable = (struct _VIDMM_GLOBAL_ALLOC **)CreatePageTable(a2, (v23 >> 7) & 0x1F, v24, v25);
  if ( PageTable )
  {
    v29 = VIDMM_PAGE_TABLE::CommitVirtualAddressRange(
            PageTable,
            a2,
            (const struct COMMIT_VA_STATE *)v31,
            v14,
            a5,
            *((char **)a3 + 5),
            *(_QWORD *)(*((_QWORD *)this + 5) + 16LL * a6 + 8) << 12,
            0,
            a7);
    if ( v29 >= 0 )
    {
      ExFreeToPagedLookasideList(
        (PPAGED_LOOKASIDE_LIST)(*((_QWORD *)a2 + 11) + 40256LL),
        *(PVOID *)(*((_QWORD *)this + 6) + 8LL * a6));
      *(_QWORD *)(v30 + *((_QWORD *)this + 6)) = 0LL;
      *(_QWORD *)(v30 + *((_QWORD *)this + 6)) = PageTable;
      *(_QWORD *)(*((_QWORD *)this + 5) + 16LL * a6) &= ~0x400uLL;
      VIDMM_PAGE_DIRECTORY::SetPageTableInPde(this, a2, a6);
      return 0LL;
    }
    else
    {
      WdLogSingleEntry0(3LL);
      if ( *a7 == PageTable[3] )
      {
        *a7 = (struct VIDMM_ALLOC *)*((_QWORD *)this + 3);
      }
      VIDMM_PAGE_TABLE::DestroyPageTable((VIDMM_PAGE_TABLE *)PageTable, a2);
      return (unsigned int)v29;
    }
  }
  else
  {
    _InterlockedIncrement(&dword_1C00768CC);
    WdLogSingleEntry1(6LL, 5522LL);
    DxgkLogInternalTriageEvent(v27, 262145LL, v28, (__int64)L"Failed to create a page table", 5522LL, 0LL, 0LL, 0LL);
    return 3221225495LL;
  }
}
