/*
 * XREFs of ExShutdownSystem
 * Callers:
 *     PopGracefulShutdown
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     ExpRecordShutdownTime
 *     ExReleasePushLockEx
 *     ExSwapinWorkerThreads
 *     ObCloseHandle
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     PsGetServerSiloGlobals
 */

void ExShutdownSystem()
{
  int v0; // edx
  BOOLEAN v1; // cl
  _QWORD *ServerSiloGlobals; // rbx
  void *v3; // rcx
  void *v4; // rcx

  ServerSiloGlobals = PsGetServerSiloGlobals(0LL);
  if ( v0 )
  {
    if ( v0 == 1 && (PopShutdownCleanly & 2) != 0 )
    {
      ExSwapinWorkerThreads(v1);
    }
  }
  else
  {
    ExpRecordShutdownTime();
    v3 = (void *)ServerSiloGlobals[111];
    ExpTooLateForErrors = 1;
    ExpShuttingDown = 1;
    if ( v3 )
    {
      ObfDereferenceObject(v3);
      ServerSiloGlobals[111] = 0LL;
    }
    v4 = (void *)ServerSiloGlobals[110];
    if ( v4 )
    {
      ObfDereferenceObjectWithTag(v4, 'eHxE');
      ServerSiloGlobals[110] = 0LL;
    }
    ExAcquirePushLockExclusiveEx(&ExpKeyManipLock, 0);
    if ( ExpControlKey )
    {
      ObfDereferenceObject(ExpControlKey);
      ExpControlKey = 0LL;
    }
    if ( qword_140C318B8 )
    {
      ObfDereferenceObject(qword_140C318B8);
      qword_140C318B8 = 0LL;
    }
    if ( ExpProductTypeKey )
    {
      ObCloseHandle(ExpProductTypeKey, 0);
      ExpProductTypeKey = 0LL;
    }
    if ( ExpSetupKey )
    {
      ObCloseHandle(ExpSetupKey, 0);
      ExpSetupKey = 0LL;
    }
    ExReleasePushLockEx(&ExpKeyManipLock, 0LL);
  }
}
