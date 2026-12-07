/*
 * XREFs of ?Remove@?$CSortedVector@_K_K@NSInstrumentation@@QEAA_NAEB_K@Z
 * Callers:
 *     UmfdUnloadFontFileInternal
 * Callees:
 *     ??1?$CAutoExclusiveCReaderWriterLock@VCPrioritizedWriterLock@NSInstrumentation@@@NSInstrumentation@@QEAA@XZ
 *     ?LowerBound@?$CSortedVector@_K_K@NSInstrumentation@@QEBA_KAEB_K@Z
 *     ?Wait@CPlatformSingleWatierSignal@NSInstrumentation@@QEAAXXZ
 *     memmove
 */

char __fastcall NSInstrumentation::CSortedVector<unsigned __int64,unsigned __int64>::Remove(
        __int64 PushLock,
        _QWORD *a2)
{
  char v4; // di
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // r8
  _QWORD *v7; // rcx
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  v9 = PushLock;
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)PushLock, 0);
  v4 = 1;
  _InterlockedCompareExchange((volatile signed __int32 *)(PushLock + 16), 0, 1);
  _InterlockedAdd((volatile signed __int32 *)(PushLock + 28), 1u);
  if ( *(_DWORD *)(PushLock + 24) )
  {
    NSInstrumentation::CPlatformSingleWatierSignal::Wait((NSInstrumentation::CPlatformSingleWatierSignal *)(PushLock + 8));
  }
  v5 = NSInstrumentation::CSortedVector<unsigned __int64,unsigned __int64>::LowerBound(PushLock, a2);
  v6 = *(_QWORD *)(PushLock + 40);
  if ( !v6 || v5 >= v6 )
  {
    v4 = 0;
    goto LABEL_7;
  }
  v7 = (_QWORD *)(*(_QWORD *)(PushLock + 48) + 16 * v5);
  if ( *v7 == *a2 )
  {
    memmove(v7, v7 + 2, 16 * (v6 - v5) - 16);
    --*(_QWORD *)(PushLock + 40);
LABEL_7:
    NSInstrumentation::CAutoExclusiveCReaderWriterLock<NSInstrumentation::CPrioritizedWriterLock>::~CAutoExclusiveCReaderWriterLock<NSInstrumentation::CPrioritizedWriterLock>(&v9);
    return v4;
  }
  _InterlockedDecrement((volatile signed __int32 *)(PushLock + 28));
  ExReleasePushLockExclusiveEx((PULONG_PTR)PushLock, 0);
  KeLeaveCriticalRegion();
  return 0;
}
