/*
 * XREFs of ?DestroyContextAllocation@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_CONTEXT_ALLOC@@@Z
 * Callers:
 *     VidMmDestroyContextAllocation
 * Callees:
 *     ?CloseOneAllocation@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@PEAPEAU_VIDMM_LOCAL_ALLOC@@EU_D3DDDICB_DESTROYALLOCATION2FLAGS@@PEAPEAU_KEVENT@@@Z
 *     ?DestroyOneAllocation@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_DEVICE@@PEAU_VIDMM_GLOBAL_ALLOC@@_N@Z
 *     DxgkLogInternalTriageEvent
 *     VidSchRemoveContextAllocation
 */

__int64 __fastcall VIDMM_GLOBAL::DestroyContextAllocation(VIDMM_GLOBAL *this, struct _VIDMM_CONTEXT_ALLOC *a2)
{
  _KEVENT *v3; // rbx
  struct VIDMM_DEVICE *Flink; // rsi
  struct _VIDMM_GLOBAL_ALLOC *v5; // rdi
  __int64 v7; // rcx
  __int64 v8; // r8

  if ( a2 )
  {
    v3 = (_KEVENT *)*((_QWORD *)a2 + 3);
    Flink = (struct VIDMM_DEVICE *)v3->Header.WaitListHead.Flink;
    v5 = **(struct _VIDMM_GLOBAL_ALLOC ***)&v3->Header.Lock;
    VidSchRemoveContextAllocation(a2);
    VIDMM_GLOBAL::CloseOneAllocation(this, v3, 0LL, 0, (struct _D3DDDICB_DESTROYALLOCATION2FLAGS)1, 0LL);
    VIDMM_GLOBAL::DestroyOneAllocation(this, Flink, v5, 0);
    return 0LL;
  }
  else
  {
    WdLogSingleEntry1(1LL, 2408LL);
    DxgkLogInternalTriageEvent(
      v7,
      0x40000LL,
      v8,
      (__int64)L"Attempting to destroy a NULL context allocation.\n",
      2408LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
}
