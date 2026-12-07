/*
 * XREFs of SepNotifyFileSystems
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     ExAcquireFastMutexUnsafe
 *     ExFreePoolWithTag
 *     ExReleaseFastMutexUnsafe
 *     KeLeaveCriticalRegionThread
 *     ObfDereferenceObjectWithTag
 */

void __fastcall SepNotifyFileSystems(char *P)
{
  struct _KTHREAD *CurrentThread; // rax
  void (__fastcall **i)(char *); // rbx
  PVOID j; // rbx
  void *v5; // rcx

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquireFastMutexUnsafe(&SepRmNotifyMutex);
  for ( i = (void (__fastcall **)(char *))SeFileSystemNotifyRoutinesHead; i; i = (void (__fastcall **)(char *))*i )
  {
    i[1](P + 32);
  }
  for ( j = SeFileSystemNotifyRoutinesExHead; j; j = *(PVOID *)j )
  {
    (*((void (__fastcall **)(char *, _QWORD, _QWORD))j + 1))(P + 32, *((_QWORD *)P + 5), *((_QWORD *)j + 2));
  }
  ExReleaseFastMutexUnsafe(&SepRmNotifyMutex);
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  v5 = (void *)*((_QWORD *)P + 5);
  if ( v5 )
  {
    ObfDereferenceObjectWithTag(v5, 'SFeS');
  }
  ExFreePoolWithTag(P, 0);
}
