/*
 * XREFs of ?Initialize@EntryLock@CoreMessagingK@@SAJXZ
 * Callers:
 *     CoreMsgInitialize
 * Callees:
 *     <none>
 */

__int64 CoreMessagingK::EntryLock::Initialize(void)
{
  _KMUTANT *Pool2; // rax
  unsigned int v1; // ebx

  Pool2 = (_KMUTANT *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, 0x38uLL, 'LEMC');
  v1 = 0;
  if ( Pool2 )
  {
    Mutex = Pool2;
    KeInitializeMutex(Pool2, 0);
    CoreMessagingK::EntryLock::s_Initialized = 1;
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return v1;
}
