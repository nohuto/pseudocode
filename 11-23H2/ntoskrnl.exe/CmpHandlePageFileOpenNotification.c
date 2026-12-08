/*
 * XREFs of CmpHandlePageFileOpenNotification
 * Callers:
 *     NtInitializeRegistry
 * Callees:
 *     __security_check_cookie
 *     CmpAcquireShutdownRundown
 *     CmpAttachToRegistryProcess
 *     CmpDetachFromRegistryProcess
 *     CmpGetNextActiveHive
 *     CmpRecheckHiveVolumePolicy
 *     CmpReleaseShutdownRundown
 *     CmpVolumeContextSendDeviceUsageNotification
 *     CmpVolumeManagerGetContextForFilePath
 */

__int64 CmpHandlePageFileOpenNotification()
{
  unsigned int v0; // ebx
  __int64 v1; // rcx
  __int64 v2; // r8
  int v3; // edi
  int v4; // esi
  __int64 **v5; // rax
  __int64 *v6; // r14
  _EX_RUNDOWN_REF *i; // rcx
  __int64 *NextActiveHive; // rax
  _EX_RUNDOWN_REF *v9; // rdi
  _OWORD v11[3]; // [rsp+20h] [rbp-48h] BYREF

  memset(v11, 0, sizeof(v11));
  v0 = 0;
  if ( _InterlockedExchange(&CmpBootPageFilesCreated, 1) )
  {
    return (unsigned int)-1073741790;
  }
  else if ( CmpAcquireShutdownRundown() )
  {
    v3 = 0;
    v4 = 0;
    if ( CmpWellKnownVolumeList )
    {
      v5 = &CmpWellKnownVolumeList;
      do
      {
        v6 = (__int64 *)(v5 + 1);
        if ( (int)CmpVolumeManagerGetContextForFilePath(v1, (UNICODE_STRING *)*v5, v2, v5 + 1) >= 0
          && (int)CmpVolumeContextSendDeviceUsageNotification(*v6) >= 0 )
        {
          ++v3;
        }
        v5 = &(&CmpWellKnownVolumeList)[2 * (unsigned int)++v4];
      }
      while ( *v5 );
      if ( v3 )
      {
        CmpAttachToRegistryProcess((__int64)v11);
        for ( i = 0LL; ; i = v9 )
        {
          NextActiveHive = CmpGetNextActiveHive(i);
          v9 = (_EX_RUNDOWN_REF *)NextActiveHive;
          if ( !NextActiveHive )
          {
            break;
          }
          CmpRecheckHiveVolumePolicy((__int64)NextActiveHive);
        }
        CmpDetachFromRegistryProcess((__int64 *)v11);
      }
    }
    CmpReleaseShutdownRundown();
  }
  else
  {
    return (unsigned int)-1073741431;
  }
  return v0;
}
