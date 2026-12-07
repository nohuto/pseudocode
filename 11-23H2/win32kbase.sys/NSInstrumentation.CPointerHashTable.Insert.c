/*
 * XREFs of ?Insert@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX0@Z
 * Callers:
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ?BeginTrack@CReferenceCountedType@CReferenceTracker@NSInstrumentation@@QEAAPEAXPEAX@Z
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 * Callees:
 *     ?InsertInternal@CPointerHashTable@NSInstrumentation@@AEAA?AW4EInsertResult@12@PEBX0@Z
 *     ?ReleaseShared@CPrioritizedWriterLock@NSInstrumentation@@QEAAXXZ
 *     ?Resize@CPointerHashTable@NSInstrumentation@@AEAA_NXZ
 *     ?Wait@CPlatformSingleWatierSignal@NSInstrumentation@@QEAAXXZ
 */

bool __fastcall NSInstrumentation::CPointerHashTable::Insert(
        NSInstrumentation::CPointerHashTable *this,
        unsigned __int64 *a2,
        const void *a3)
{
  int i; // eax
  int inserted; // edi
  bool v9; // zf
  char v10; // al

  if ( a2 == (unsigned __int64 *)-1LL )
  {
    return 0;
  }
  _InterlockedIncrement((volatile signed __int32 *)this + 6);
  for ( i = *((_DWORD *)this + 7); i; i = *((_DWORD *)this + 7) )
  {
    NSInstrumentation::CPrioritizedWriterLock::ReleaseShared(this);
    KeEnterCriticalRegion();
    ExAcquirePushLockSharedEx((PULONG_PTR)this, 0);
    ExReleasePushLockSharedEx((PULONG_PTR)this, 0);
    KeLeaveCriticalRegion();
    _InterlockedIncrement((volatile signed __int32 *)this + 6);
  }
  inserted = NSInstrumentation::CPointerHashTable::InsertInternal((__int64)this, a2, a3);
  NSInstrumentation::CPrioritizedWriterLock::ReleaseShared(this);
  if ( inserted == 2 )
  {
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx((PULONG_PTR)this, 0);
    _InterlockedCompareExchange((volatile signed __int32 *)this + 4, 0, 1);
    _InterlockedIncrement((volatile signed __int32 *)this + 7);
    if ( *((_DWORD *)this + 6) )
    {
      NSInstrumentation::CPlatformSingleWatierSignal::Wait((NSInstrumentation::CPointerHashTable *)((char *)this + 8));
    }
    NSInstrumentation::CPointerHashTable::Resize(this);
    _InterlockedDecrement((volatile signed __int32 *)this + 7);
    ExReleasePushLockExclusiveEx((PULONG_PTR)this, 0);
    KeLeaveCriticalRegion();
LABEL_19:
    v9 = inserted == 1;
    return !v9;
  }
  v9 = inserted == 1;
  if ( inserted == 1 )
  {
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx((PULONG_PTR)this, 0);
    _InterlockedCompareExchange((volatile signed __int32 *)this + 4, 0, 1);
    _InterlockedIncrement((volatile signed __int32 *)this + 7);
    if ( *((_DWORD *)this + 6) )
    {
      NSInstrumentation::CPlatformSingleWatierSignal::Wait((NSInstrumentation::CPointerHashTable *)((char *)this + 8));
    }
    v10 = NSInstrumentation::CPointerHashTable::Resize(this);
    _InterlockedDecrement((volatile signed __int32 *)this + 7);
    if ( !v10 )
    {
      ExReleasePushLockExclusiveEx((PULONG_PTR)this, 0);
      KeLeaveCriticalRegion();
      return 0;
    }
    ExReleasePushLockExclusiveEx((PULONG_PTR)this, 0);
    while ( 1 )
    {
      KeLeaveCriticalRegion();
      _InterlockedIncrement((volatile signed __int32 *)this + 6);
      if ( !*((_DWORD *)this + 7) )
      {
        break;
      }
      NSInstrumentation::CPrioritizedWriterLock::ReleaseShared(this);
      KeEnterCriticalRegion();
      ExAcquirePushLockSharedEx((PULONG_PTR)this, 0);
      ExReleasePushLockSharedEx((PULONG_PTR)this, 0);
    }
    inserted = NSInstrumentation::CPointerHashTable::InsertInternal((__int64)this, a2, a3);
    NSInstrumentation::CPrioritizedWriterLock::ReleaseShared(this);
    goto LABEL_19;
  }
  return !v9;
}
