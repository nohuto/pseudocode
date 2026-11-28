/*
 * XREFs of ?Destroy@?$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@QEAAHXZ @ 0x18007500C
 * Callers:
 *     ?_GarbageCollectSlow@CUADBLog@@IEAAJXZ @ 0x180097BB8 (-_GarbageCollectSlow@CUADBLog@@IEAAJXZ.c)
 *     ??1?$CDPALocalMem@G@@QEAA@XZ @ 0x18056E5E8 (--1-$CDPALocalMem@G@@QEAA@XZ.c)
 *     ?_RebuildSessionSlow@CUADBLog@@IEAAJXZ @ 0x18056F9A8 (-_RebuildSessionSlow@CUADBLog@@IEAAJXZ.c)
 *     ?_SnapRValuesSlow@CUADBLog@@IEAAJXZ @ 0x18056FCA0 (-_SnapRValuesSlow@CUADBLog@@IEAAJXZ.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x180075050 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180075118 (DPA_Destroy.c)
 */

BOOL __fastcall CDPA_Base<unsigned short,CTContainer_PolicyLocalMem>::Destroy(struct _DPA **a1)
{
  BOOL result; // eax
  struct _DPA *v3; // rcx

  result = 1;
  v3 = *a1;
  if ( v3 )
  {
    DPA_DestroyCallback(v3, CDPA_Base<unsigned short,CTContainer_PolicyLocalMem>::_StandardDestroyCB, 0LL);
    *a1 = 0LL;
    result = DPA_Destroy(0LL);
    *a1 = 0LL;
  }
  return result;
}
