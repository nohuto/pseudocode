/*
 * XREFs of ?Insert@?$CSharedStorage@VCBackTraceBucket@NSInstrumentation@@$$CCJVCBackTraceStorageUnit@2@VCBackTrace@2@@NSInstrumentation@@QEAAPEAVCBackTraceStorageUnit@2@QEBVCBackTrace@2@@Z
 * Callers:
 *     ?AcquireBackTrace@CBackTraceStoreEx@NSInstrumentation@@QEAAPEAXPEAVCBackTrace@2@PEAI@Z
 * Callees:
 *     ?ComputeHash@CBackTrace@NSInstrumentation@@QEBA_KXZ
 *     ?Insert@CBackTraceBucket@NSInstrumentation@@QEAAPEAVCBackTraceStorageUnit@2@_KQEBVCBackTrace@2@@Z
 *     ?ReleaseShared@CPrioritizedWriterLock@NSInstrumentation@@QEAAXXZ
 */

struct NSInstrumentation::CBackTraceStorageUnit *__fastcall NSInstrumentation::CSharedStorage<NSInstrumentation::CBackTraceBucket,long volatile,NSInstrumentation::CBackTraceStorageUnit,NSInstrumentation::CBackTrace>::Insert(
        NSInstrumentation::CPrioritizedWriterLock *this,
        const __m128i *a2)
{
  int v4; // eax
  struct NSInstrumentation::CBackTraceStorageUnit *v5; // rdi
  unsigned __int64 v6; // r15
  unsigned __int64 *v7; // rsi
  NSInstrumentation::CBackTraceBucket *Pool2; // rax
  __int64 v9; // rbp

  _InterlockedIncrement((volatile signed __int32 *)this + 6);
  v4 = *((_DWORD *)this + 7);
  v5 = 0LL;
  while ( v4 )
  {
    NSInstrumentation::CPrioritizedWriterLock::ReleaseShared(this);
    KeEnterCriticalRegion();
    ExAcquirePushLockSharedEx((PULONG_PTR)this, 0);
    ExReleasePushLockSharedEx((PULONG_PTR)this, 0);
    KeLeaveCriticalRegion();
    _InterlockedIncrement((volatile signed __int32 *)this + 6);
    v4 = *((_DWORD *)this + 7);
  }
  v6 = NSInstrumentation::CBackTrace::ComputeHash(a2);
  v7 = (unsigned __int64 *)(*((_QWORD *)this + 6) + 16 * (v6 % *((unsigned int *)this + 8)));
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(v7, 0);
  Pool2 = (NSInstrumentation::CBackTraceBucket *)v7[1];
  if ( Pool2 )
  {
    goto LABEL_7;
  }
  v9 = *((_QWORD *)this + 5);
  Pool2 = (NSInstrumentation::CBackTraceBucket *)ExAllocatePool2(
                                                   POOL_FLAG_UNINITIALIZED|POOL_FLAG_SESSION|POOL_FLAG_PAGED,
                                                   0x10uLL,
                                                   '1IsU');
  if ( Pool2 )
  {
    ++*((_DWORD *)this + 9);
    v7[1] = (unsigned __int64)Pool2;
    *(_QWORD *)Pool2 = 0LL;
    *((_QWORD *)Pool2 + 1) = v9;
LABEL_7:
    v5 = NSInstrumentation::CBackTraceBucket::Insert(Pool2, v6, (const struct NSInstrumentation::CBackTrace *const)a2);
  }
  ExReleasePushLockExclusiveEx(v7, 0);
  KeLeaveCriticalRegion();
  NSInstrumentation::CPrioritizedWriterLock::ReleaseShared(this);
  return v5;
}
