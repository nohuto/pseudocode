/*
 * XREFs of PspConvertSiloToServerSilo
 * Callers:
 *     NtSetInformationJobObject
 * Callees:
 *     EtwTraceJobServerSiloStateChange
 *     ExAllocatePool2
 *     ObGetSiloRootDirectoryPath
 *     ObpReferenceObjectByHandleWithTag
 *     PsGetParentSilo
 *     PsIsCurrentThreadInServerSilo
 *     PsIsServerSilo
 *     PspDeleteServerSiloGlobals
 *     PspJobHasChildren
 *     PspLockJobExclusive
 *     PspQueueDeferredWorkAndWait
 *     PspUnlockJob
 */

__int64 __fastcall PspConvertSiloToServerSilo(struct _LIST_ENTRY *Job, char a2, ULONG_PTR a3, unsigned __int8 a4)
{
  unsigned int v8; // ebx
  _ESERVERSILO_GLOBALS *Pool2; // rax
  _ESERVERSILO_GLOBALS *v11; // rdi
  int SiloRootDirectoryPath; // ebp
  struct _KTHREAD *CurrentThread; // r14
  _EJOB *v14; // rcx
  __int64 v15; // rcx

  v8 = 0;
  if ( PsIsCurrentThreadInServerSilo() )
  {
    return 3221225569LL;
  }
  Pool2 = (_ESERVERSILO_GLOBALS *)ExAllocatePool2(POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED, 0x560uLL, 'GliS');
  v11 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  Pool2->State = SERVERSILO_INITING;
  Pool2->ExitStatus = 259;
  Pool2->IsDownlevelContainer = a4;
  if ( a3
    && (SiloRootDirectoryPath = ObpReferenceObjectByHandleWithTag(
                                  a3,
                                  2,
                                  (__int64)ExEventObjectType,
                                  a2,
                                  'eDiS',
                                  &Pool2->DeleteEvent,
                                  0LL,
                                  0LL),
        SiloRootDirectoryPath < 0)
    || (SiloRootDirectoryPath = ObGetSiloRootDirectoryPath((PEJOB)Job, &v11->SiloRootDirectoryName),
        SiloRootDirectoryPath < 0)
    || ((CurrentThread = KeGetCurrentThread(),
         PspLockJobExclusive((__int64)Job, (__int64)CurrentThread),
         !PsIsServerSilo((__int64)Job))
      ? (!PsGetParentSilo(v14)
       ? (!PspJobHasChildren((__int64)Job)
        ? (((__int64)Job[16].Flink & 0x400000) != 0
         ? (Job[93].Flink = (struct _LIST_ENTRY *)v11, SiloRootDirectoryPath = 0)
         : (SiloRootDirectoryPath = -1073741811))
        : (SiloRootDirectoryPath = -1073740529))
       : (SiloRootDirectoryPath = -1073741791))
      : (SiloRootDirectoryPath = -1073740536),
        PspUnlockJob((__int64)Job, (__int64)CurrentThread),
        SiloRootDirectoryPath < 0) )
  {
    PspDeleteServerSiloGlobals((char *)v11);
    return (unsigned int)SiloRootDirectoryPath;
  }
  else
  {
    EtwTraceJobServerSiloStateChange((__int64)Job, 0);
    if ( PspQueueDeferredWorkAndWait(v15, Job) < 0 )
    {
      return (unsigned int)-1073740955;
    }
    return v8;
  }
}
