/*
 * XREFs of ?Insert@?$CSortedVector@_K_K@NSInstrumentation@@QEAA_NAEB_K0@Z
 * Callers:
 *     UmfdLoadFontFile
 * Callees:
 *     ??1?$CAutoExclusiveCReaderWriterLock@VCPrioritizedWriterLock@NSInstrumentation@@@NSInstrumentation@@QEAA@XZ
 *     ?LowerBound@?$CSortedVector@_K_K@NSInstrumentation@@QEBA_KAEB_K@Z
 *     ?ReAllocate@?$CSortedVector@_K_K@NSInstrumentation@@AEAA_N_K@Z
 *     ?Wait@CPlatformSingleWatierSignal@NSInstrumentation@@QEAAXXZ
 *     memmove
 */

char __fastcall NSInstrumentation::CSortedVector<unsigned __int64,unsigned __int64>::Insert(
        __int64 PushLock,
        _QWORD *a2,
        _QWORD *a3)
{
  char v6; // si
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // r8
  __int64 v9; // rdi
  unsigned __int64 v10; // rbp
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rdx
  __int64 v15; // [rsp+50h] [rbp+8h] BYREF

  v15 = PushLock;
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)PushLock, 0);
  v6 = 1;
  _InterlockedCompareExchange((volatile signed __int32 *)(PushLock + 16), 0, 1);
  _InterlockedAdd((volatile signed __int32 *)(PushLock + 28), 1u);
  if ( *(_DWORD *)(PushLock + 24) )
  {
    NSInstrumentation::CPlatformSingleWatierSignal::Wait((NSInstrumentation::CPlatformSingleWatierSignal *)(PushLock + 8));
  }
  v7 = NSInstrumentation::CSortedVector<unsigned __int64,unsigned __int64>::LowerBound(PushLock, a2);
  v8 = *(_QWORD *)(PushLock + 40);
  v9 = 16 * v7;
  v10 = v7;
  if ( v7 < v8 )
  {
    v11 = *(_QWORD *)(PushLock + 48);
    if ( *(_QWORD *)(v11 + 16 * v7) == *a2 )
    {
      *(_QWORD *)(v11 + v9 + 8) = *a3;
LABEL_11:
      NSInstrumentation::CAutoExclusiveCReaderWriterLock<NSInstrumentation::CPrioritizedWriterLock>::~CAutoExclusiveCReaderWriterLock<NSInstrumentation::CPrioritizedWriterLock>(&v15);
      return v6;
    }
  }
  v12 = *(_QWORD *)(PushLock + 32);
  if ( v8 == v12 && !NSInstrumentation::CSortedVector<unsigned __int64,unsigned __int64>::ReAllocate(PushLock, 2 * v12) )
  {
    v6 = 0;
    goto LABEL_11;
  }
  memmove(
    (void *)(v9 + *(_QWORD *)(PushLock + 48) + 16),
    (const void *)(v9 + *(_QWORD *)(PushLock + 48)),
    16 * (*(_QWORD *)(PushLock + 40) - v10));
  v13 = *(_QWORD *)(PushLock + 48);
  *(_QWORD *)(v9 + v13) = *a2;
  *(_QWORD *)(v9 + v13 + 8) = *a3;
  ++*(_QWORD *)(PushLock + 40);
  _InterlockedDecrement((volatile signed __int32 *)(PushLock + 28));
  ExReleasePushLockExclusiveEx((PULONG_PTR)PushLock, 0);
  KeLeaveCriticalRegion();
  return v6;
}
