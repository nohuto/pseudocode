/*
 * XREFs of ?InitializePartitionForAllAdapters@VIDMM_GLOBAL@@SAJPEAUVIDMM_PARTITION@@@Z
 * Callers:
 *     ?VidMmiOpenCurrentPartition@@YAJPEAVVIDMM_PROCESS@@PEAPEAUVIDMM_PARTITION@@@Z
 * Callees:
 *     ?EnsureAdapter@VIDMM_PARTITION@@QEAAJPEAVVIDMM_GLOBAL@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VIDMM_GLOBAL::InitializePartitionForAllAdapters(struct VIDMM_PARTITION *this)
{
  unsigned int v2; // edi
  PVOID *i; // rbx
  int v5; // eax
  __int64 v6; // rcx
  __int64 v7; // r8

  v2 = 0;
  ExAcquirePushLockSharedEx((PULONG_PTR)&VIDMM_GLOBAL::_AdapterListLock, 0);
  for ( i = (PVOID *)VIDMM_GLOBAL::_AdapterListHead; i != &VIDMM_GLOBAL::_AdapterListHead; i = (PVOID *)*i )
  {
    v5 = VIDMM_PARTITION::EnsureAdapter(this, (struct VIDMM_GLOBAL *)(i - 5596));
    v2 = v5;
    if ( v5 < 0 )
    {
      WdLogSingleEntry3(1LL, (__int64)(i - 5596), (__int64)this, v5);
      DxgkLogInternalTriageEvent(v6, 0x40000LL, v7);
      break;
    }
  }
  ExReleasePushLockSharedEx((PULONG_PTR)&VIDMM_GLOBAL::_AdapterListLock, 0);
  return v2;
}
