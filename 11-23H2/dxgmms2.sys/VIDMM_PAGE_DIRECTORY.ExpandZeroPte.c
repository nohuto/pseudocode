/*
 * XREFs of ?ExpandZeroPte@VIDMM_PAGE_DIRECTORY@@QEAAJPEAVCVirtualAddressAllocator@@PEBUCOMMIT_VA_STATE@@II_K222PEAPEAUVIDMM_ALLOC@@@Z
 * Callers:
 *     ?CommitVirtualAddressRange@VIDMM_PAGE_DIRECTORY@@QEAAJPEAVCVirtualAddressAllocator@@PEBUCOMMIT_VA_STATE@@_K222EPEAPEAUVIDMM_ALLOC@@@Z
 * Callees:
 *     ?CommitVirtualAddressRange@VIDMM_PAGE_DIRECTORY@@QEAAJPEAVCVirtualAddressAllocator@@PEBUCOMMIT_VA_STATE@@_K222EPEAPEAUVIDMM_ALLOC@@@Z
 *     ?CommitVirtualAddressRange@VIDMM_PAGE_TABLE@@QEAAJPEAVCVirtualAddressAllocator@@PEBUCOMMIT_VA_STATE@@_K222EPEAPEAUVIDMM_ALLOC@@@Z
 *     ?CreatePageTable@@YAPEAVVIDMM_PAGE_TABLE@@PEAVCVirtualAddressAllocator@@IEE@Z
 *     ?SetPageTableInPde@VIDMM_PAGE_DIRECTORY@@QEAAXPEAVCVirtualAddressAllocator@@I@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     memset
 */

__int64 __fastcall VIDMM_PAGE_DIRECTORY::ExpandZeroPte(
        VIDMM_PAGE_DIRECTORY *this,
        struct CVirtualAddressAllocator *a2,
        const struct COMMIT_VA_STATE *a3,
        unsigned int a4,
        unsigned int a5,
        unsigned __int64 a6,
        unsigned __int64 a7,
        unsigned __int64 a8,
        unsigned __int64 a9,
        struct VIDMM_ALLOC **a10)
{
  __int64 v12; // r12
  __int64 v14; // r14
  __int64 v15; // rax
  __int64 v16; // rdi
  __int64 v17; // rcx
  __int64 v18; // r8
  char v20; // al
  int v21; // r14d
  __int64 v22; // rcx
  unsigned __int64 v23; // [rsp+20h] [rbp-91h]
  unsigned __int64 v24; // [rsp+20h] [rbp-91h]
  char *BaseAddress; // [rsp+28h] [rbp-89h]
  char *BaseAddressa; // [rsp+28h] [rbp-89h]
  _QWORD v27[10]; // [rsp+50h] [rbp-61h] BYREF

  v12 = a4;
  v14 = *((_QWORD *)this + 6);
  v15 = a4;
  if ( (*(_BYTE *)(*((_QWORD *)this + 5) + 16LL * a4) & 2) == 0 )
  {
    v15 = a5;
  }
  v16 = (unsigned int)v15;
  if ( !*(_QWORD *)(v14 + 8 * v15) )
  {
    *(_QWORD *)(*((_QWORD *)this + 6) + 8LL * (unsigned int)v15) = CreatePageTable(
                                                                     a2,
                                                                     (*(_DWORD *)this >> 7) & 0x1F,
                                                                     (unsigned int)v15 > a4,
                                                                     0);
    v14 = *((_QWORD *)this + 6);
    if ( !*(_QWORD *)(v14 + 8 * v16) )
    {
      WdLogSingleEntry1(1LL, 6087LL);
      DxgkLogInternalTriageEvent(
        v17,
        0x40000LL,
        v18,
        (__int64)L"Failed to create page table or page directory",
        6087LL,
        0LL,
        0LL,
        0LL);
      return 3221225495LL;
    }
  }
  memset(v27, 0, sizeof(v27));
  v20 = *((_BYTE *)a3 + 65);
  v27[0] |= 3uLL;
  BYTE1(v27[8]) = v20;
  LOBYTE(v27[8]) = *((_BYTE *)a3 + 64);
  v27[7] = 0xFFFFFFFE00000006uLL;
  if ( a8 < a6 )
  {
    BaseAddress = (char *)(a6 - a8);
    v23 = a8 << 12;
    if ( (*(_DWORD *)this & 0x20) != 0 )
    {
      v21 = VIDMM_PAGE_TABLE::CommitVirtualAddressRange(
              *(struct _VIDMM_GLOBAL_ALLOC ***)(v14 + 8 * v16),
              a2,
              (const struct COMMIT_VA_STATE *)v27,
              0LL,
              v23,
              BaseAddress,
              0LL,
              0,
              a10);
      if ( v21 < 0 )
      {
LABEL_9:
        WdLogSingleEntry0(3LL);
        return (unsigned int)v21;
      }
    }
    else
    {
      v21 = VIDMM_PAGE_DIRECTORY::CommitVirtualAddressRange(
              *(VIDMM_PAGE_DIRECTORY **)(v14 + 8 * v12),
              a2,
              (const struct COMMIT_VA_STATE *)v27,
              0LL,
              v23,
              (unsigned __int64)BaseAddress,
              0LL,
              0,
              a10);
      if ( v21 < 0 )
      {
        goto LABEL_9;
      }
    }
  }
  if ( a7 < a9 )
  {
    v22 = *((_QWORD *)this + 6);
    BaseAddressa = (char *)(a9 - a7);
    v24 = a7 << 12;
    if ( (*(_DWORD *)this & 0x20) != 0 )
    {
      v21 = VIDMM_PAGE_TABLE::CommitVirtualAddressRange(
              *(struct _VIDMM_GLOBAL_ALLOC ***)(v22 + 8 * v16),
              a2,
              (const struct COMMIT_VA_STATE *)v27,
              0LL,
              v24,
              BaseAddressa,
              0LL,
              0,
              a10);
      if ( v21 < 0 )
      {
        goto LABEL_9;
      }
    }
    else
    {
      v21 = VIDMM_PAGE_DIRECTORY::CommitVirtualAddressRange(
              *(VIDMM_PAGE_DIRECTORY **)(v22 + 8 * v12),
              a2,
              (const struct COMMIT_VA_STATE *)v27,
              0LL,
              v24,
              (unsigned __int64)BaseAddressa,
              0LL,
              0,
              a10);
      if ( v21 < 0 )
      {
        goto LABEL_9;
      }
    }
  }
  *(_QWORD *)(*((_QWORD *)this + 5) + 16 * v16) &= ~2uLL;
  VIDMM_PAGE_DIRECTORY::SetPageTableInPde(this, a2, v16);
  return 0LL;
}
