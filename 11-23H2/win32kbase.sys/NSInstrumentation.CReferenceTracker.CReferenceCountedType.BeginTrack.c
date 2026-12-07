/*
 * XREFs of ?BeginTrack@CReferenceCountedType@CReferenceTracker@NSInstrumentation@@QEAAPEAXPEAX@Z
 * Callers:
 *     ?AcquireReferenceCountedObjectHandle@@YA_NW4ReferenceTrackerCountedType@@PEAXPEAPEAX@Z
 * Callees:
 *     ?Create@CPlatformSignal@NSInstrumentation@@SAPEAV12@XZ
 *     ?Insert@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX0@Z
 */

unsigned __int64 *__fastcall NSInstrumentation::CReferenceTracker::CReferenceCountedType::BeginTrack(
        NSInstrumentation::CPointerHashTable **this,
        void *a2)
{
  unsigned __int64 *Pool2; // rax
  unsigned __int64 *v5; // rbx
  _KEVENT *v6; // rax
  void *v7; // rcx
  void *v9; // rcx

  Pool2 = (unsigned __int64 *)ExAllocatePool2(
                                POOL_FLAG_UNINITIALIZED|POOL_FLAG_SESSION|POOL_FLAG_PAGED,
                                0x1000uLL,
                                'bIsU');
  v5 = Pool2;
  if ( Pool2 )
  {
    Pool2[5] = -1LL;
    Pool2[4] = 0LL;
    *((_DWORD *)Pool2 + 12) = 0;
    Pool2[1] = (unsigned __int64)Pool2;
    *Pool2 = (unsigned __int64)Pool2;
    Pool2[2] = (unsigned __int64)NSInstrumentation::CPlatformSignal::Create();
    v6 = NSInstrumentation::CPlatformSignal::Create();
    v7 = (void *)v5[2];
    v5[3] = (unsigned __int64)v6;
    if ( v7 )
    {
      if ( v6 )
      {
        NSInstrumentation::CPointerHashTable::Insert(this[3], v5, a2);
        return v5;
      }
      ExFreePoolWithTag(v7, 0);
    }
    v9 = (void *)v5[3];
    if ( v9 )
    {
      ExFreePoolWithTag(v9, 0);
    }
    ExFreePoolWithTag(v5, 0);
  }
  return 0LL;
}
