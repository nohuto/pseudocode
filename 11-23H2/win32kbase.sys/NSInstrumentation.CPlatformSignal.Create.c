/*
 * XREFs of ?Create@CPlatformSignal@NSInstrumentation@@SAPEAV12@XZ
 * Callers:
 *     ?BeginTrack@CReferenceCountedType@CReferenceTracker@NSInstrumentation@@QEAAPEAXPEAX@Z
 * Callees:
 *     <none>
 */

_KEVENT *NSInstrumentation::CPlatformSignal::Create(void)
{
  _KEVENT *Pool2; // rax
  _KEVENT *v1; // rbx

  Pool2 = (_KEVENT *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_SESSION|POOL_FLAG_NON_PAGED, 0x18uLL, '5IsU');
  v1 = Pool2;
  if ( Pool2 )
  {
    KeInitializeEvent(Pool2, SynchronizationEvent, 0);
  }
  return v1;
}
