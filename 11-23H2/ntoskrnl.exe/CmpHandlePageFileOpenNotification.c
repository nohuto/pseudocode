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

__int64 __fastcall CmpHandlePageFileOpenNotification(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  __int64 v4; // rcx
  __int64 v5; // r8
  int v6; // edi
  int v7; // esi
  __int64 **v8; // rax
  __int64 *v9; // r14
  _EX_RUNDOWN_REF *i; // rcx
  __int64 *NextActiveHive; // rax
  _EX_RUNDOWN_REF *v12; // rdi
  _OWORD v14[3]; // [rsp+20h] [rbp-48h] BYREF

  memset(v14, 0, sizeof(v14));
  v3 = 0;
  if ( _InterlockedExchange(&CmpBootPageFilesCreated, 1) )
  {
    return (unsigned int)-1073741790;
  }
  else if ( (unsigned __int8)CmpAcquireShutdownRundown(a1, a2, a3) )
  {
    v6 = 0;
    v7 = 0;
    if ( CmpWellKnownVolumeList )
    {
      v8 = &CmpWellKnownVolumeList;
      do
      {
        v9 = (__int64 *)(v8 + 1);
        if ( (int)CmpVolumeManagerGetContextForFilePath(v4, (UNICODE_STRING *)*v8, v5, v8 + 1) >= 0
          && (int)CmpVolumeContextSendDeviceUsageNotification(*v9) >= 0 )
        {
          ++v6;
        }
        v8 = &(&CmpWellKnownVolumeList)[2 * (unsigned int)++v7];
      }
      while ( *v8 );
      if ( v6 )
      {
        CmpAttachToRegistryProcess((__int64)v14);
        for ( i = 0LL; ; i = v12 )
        {
          NextActiveHive = CmpGetNextActiveHive(i);
          v12 = (_EX_RUNDOWN_REF *)NextActiveHive;
          if ( !NextActiveHive )
          {
            break;
          }
          CmpRecheckHiveVolumePolicy((__int64)NextActiveHive);
        }
        CmpDetachFromRegistryProcess((__int64 *)v14);
      }
    }
    CmpReleaseShutdownRundown();
  }
  else
  {
    return (unsigned int)-1073741431;
  }
  return v3;
}
