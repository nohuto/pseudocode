/*
 * XREFs of MiCleanCfg
 * Callers:
 *     MmCleanProcessAddressSpace
 * Callees:
 *     MiLockVadShared
 *     MiUnlockAndDereferenceVadShared
 */

void MiCleanCfg()
{
  struct _KTHREAD *CurrentThread; // rbp
  __int64 v1; // rsi
  __int64 *v2; // rbx
  void *v3; // rdi

  CurrentThread = KeGetCurrentThread();
  v1 = 2LL;
  v2 = (__int64 *)(CurrentThread->ApcState.Process[1].ActiveProcessors.StaticBitmap[28] + 440);
  do
  {
    v3 = (void *)*v2;
    if ( *v2 )
    {
      MiLockVadShared((__int64)CurrentThread, *v2);
      MiUnlockAndDereferenceVadShared(v3);
      *v2 = 0LL;
    }
    v2 += 4;
    --v1;
  }
  while ( v1 );
}
