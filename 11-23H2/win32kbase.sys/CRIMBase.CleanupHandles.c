/*
 * XREFs of ?CleanupHandles@CRIMBase@@IEAAXXZ
 * Callers:
 *     CleanupSensorExplicitly
 * Callees:
 *     ?AcquireLockExclusive@CPushLock@@QEAAJXZ
 *     ?CloseDispatcherHandles@SensorDispatcherObject@CRIMBase@@QEAAXXZ
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     RIMUnregisterForInput
 */

void __fastcall CRIMBase::CleanupHandles(CRIMBase *this)
{
  unsigned __int64 *v1; // rbx
  unsigned __int64 *v3; // rsi
  char *v4; // rcx
  char *v5; // rdx
  char *v6; // rdx

  v1 = (unsigned __int64 *)((char *)this + 168);
  v3 = (unsigned __int64 *)((char *)this + 1256);
  while ( v1 != v3 )
  {
    CRIMBase::SensorDispatcherObject::CloseDispatcherHandles(v1);
    v1 += 8;
  }
  v4 = (char *)*((_QWORD *)this + 1);
  if ( v4 != (char *)-1LL )
  {
    RIMUnregisterForInput(v4);
    ObCloseHandle(*((HANDLE *)this + 1), 1);
    *((_QWORD *)this + 1) = -1LL;
  }
  if ( *((_QWORD *)this + 2) )
  {
    CPushLock::AcquireLockExclusive((PULONG_PTR)this + 19);
    ObfDereferenceObject(*((PVOID *)this + 2));
    *((_QWORD *)this + 2) = 0LL;
    CPushLock::ReleaseLock((CRIMBase *)((char *)this + 152));
  }
  v5 = (char *)*((_QWORD *)this + 8);
  if ( v5 && v5 != *((char **)this + 9) )
  {
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v5);
    *((_QWORD *)this + 8) = 0LL;
  }
  v6 = (char *)*((_QWORD *)this + 9);
  if ( v6 != (char *)this + 80 )
  {
    if ( v6 )
    {
      NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v6);
    }
    *((_QWORD *)this + 9) = 0LL;
    *((_DWORD *)this + 14) = 0;
    if ( *((_QWORD *)this + 8) )
    {
      *((_QWORD *)this + 8) = 0LL;
    }
  }
}
