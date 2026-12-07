/*
 * XREFs of MiMakeCombineCandidateClean
 * Callers:
 *     MiCrcStillIntact
 *     MiSharePages
 * Callees:
 *     MI_READ_PTE_LOCK_FREE
 *     MiCaptureWriteWatchDirtyBit
 *     MiLockPageAndSetDirty
 *     MiWriteValidPteNewProtection
 */

void __fastcall MiMakeCombineCandidateClean(unsigned __int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  unsigned __int64 v5; // rdi
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = MI_READ_PTE_LOCK_FREE(a1);
  v4 = v6;
  v5 = MI_READ_PTE_LOCK_FREE((unsigned __int64)&v6);
  MiWriteValidPteNewProtection(a1, v4 & 0xFFFFFFFFFFFFFFBDuLL);
  MiLockPageAndSetDirty(48 * ((v5 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL, 1);
  if ( a2 )
  {
    if ( (*(_DWORD *)(a2 + 48) & 0x600000) == 0x600000 )
    {
      MiCaptureWriteWatchDirtyBit(
        (__int64)KeGetCurrentThread()->ApcState.Process,
        (__int64)(a1 << 25) >> 16,
        (__int64 **)a2);
    }
  }
}
