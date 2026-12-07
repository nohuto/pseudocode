/*
 * XREFs of ?CreateBlockForType@VIDMM_RECYCLE_HEAP@@AEAAPEAVVIDMM_RECYCLE_BLOCK@@_KE@Z
 * Callers:
 *     ?CreateBlockAndRange@VIDMM_RECYCLE_HEAP@@AEAAPEAVVIDMM_RECYCLE_MULTIRANGE@@_KIE@Z
 * Callees:
 *     ??0VIDMM_RECYCLE_BLOCK@@QEAA@PEAVVIDMM_RECYCLE_HEAP@@@Z
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??_GVIDMM_RECYCLE_BLOCK@@QEAAPEAXI@Z
 *     ?Allocate@VIDMM_RECYCLE_BLOCK@@QEAAJ_KE@Z
 *     DxgkLogInternalTriageEvent
 */

struct VIDMM_RECYCLE_BLOCK *__fastcall VIDMM_RECYCLE_HEAP::CreateBlockForType(
        VIDMM_RECYCLE_HEAP *this,
        ULONG_PTR a2,
        char a3)
{
  VIDMM_RECYCLE_BLOCK *v6; // rax
  VIDMM_RECYCLE_BLOCK *v7; // rax
  VIDMM_RECYCLE_BLOCK *v8; // rdi
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rcx
  __int64 v13; // r8

  v6 = (VIDMM_RECYCLE_BLOCK *)operator new(0x90uLL, 0x31316956u, POOL_FLAG_PAGED);
  if ( v6 && (v7 = VIDMM_RECYCLE_BLOCK::VIDMM_RECYCLE_BLOCK(v6, this), (v8 = v7) != 0LL) )
  {
    if ( *((_BYTE *)this + 16) )
    {
      a2 = (a2 + 0xFFFF) & 0xFFFFFFFFFFFF0000uLL;
    }
    if ( (int)VIDMM_RECYCLE_BLOCK::Allocate(v7, a2, a3) >= 0 )
    {
      return v8;
    }
    _InterlockedIncrement(&dword_1C0076804);
    WdLogSingleEntry1(6LL, 9444LL);
    DxgkLogInternalTriageEvent(
      v10,
      262145LL,
      v11,
      (__int64)L"Couldn't assign virtual address space for for a new process heap block\n",
      9444LL,
      0LL,
      0LL,
      0LL);
    VIDMM_RECYCLE_BLOCK::`scalar deleting destructor'(v8);
  }
  else
  {
    _InterlockedIncrement(&dword_1C0076804);
    WdLogSingleEntry1(6LL, 9426LL);
    DxgkLogInternalTriageEvent(
      v12,
      262145LL,
      v13,
      (__int64)L"Couldn't allocate a tracking structure for a new process heap block\n",
      9426LL,
      0LL,
      0LL,
      0LL);
  }
  return 0LL;
}
