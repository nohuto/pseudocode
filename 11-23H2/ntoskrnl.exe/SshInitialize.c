/*
 * XREFs of SshInitialize
 * Callers:
 *     PoInitSystem
 * Callees:
 *     CmSiRWLockInitialize
 *     ExUnsubscribeWnfStateChange
 *     SleepstudyHelperDestroyLibrary
 *     SshpAlpcInitialize
 *     SshpSessionManagerInitialize
 *     SshpSubscribeCallbacks
 *     SSHSupportEtwRegister
 *     SSHSupportEtwUnregister
 *     SSHSupportUnregisterPowerSettingCallback
 */

__int64 __fastcall SshInitialize(int a1)
{
  int v1; // ebx
  _RTL_RUN_ONCE *v2; // rax
  _RTL_RUN_ONCE *v3; // rax
  __int64 v4; // rdx

  switch ( a1 )
  {
    case 0:
      CmSiRWLockInitialize(&SshpLibraryListLock);
      qword_140C38BD8 = (__int64)&SshpLibraryList;
      v2 = (_RTL_RUN_ONCE *)&unk_140C38C10;
      SshpLibraryList = (__int64)&SshpLibraryList;
      do
      {
        CmSiRWLockInitialize(v2 - 2);
        v3[1].Value = (unsigned __int64)v3;
        v3->Value = (unsigned __int64)v3;
        v2 = v3 + 4;
      }
      while ( v4 != 1 );
      SshpSessionId = 0LL;
      SshpSessionGuid = 0LL;
      SshpInitialized = 1;
      return 0;
    case 1:
      v1 = SshpAlpcInitialize();
      if ( v1 >= 0 )
      {
        SshpSessionManagerInitialize();
        return (unsigned int)v1;
      }
      goto LABEL_15;
    case 3:
      v1 = SSHSupportEtwRegister();
      if ( v1 < 0 )
      {
        goto LABEL_15;
      }
      SshpTraceHandleRegistered = 1;
      v1 = SshpSubscribeCallbacks();
      if ( v1 < 0 )
      {
        goto LABEL_15;
      }
      return 0;
  }
  v1 = -1073741811;
LABEL_15:
  if ( SshpPowerSettingHandleInitialized )
  {
    SSHSupportUnregisterPowerSettingCallback();
    SshpPowerSettingHandleInitialized = 0;
  }
  if ( SshpWnfSubscriptionInitialized )
  {
    ExUnsubscribeWnfStateChange((_EX_RUNDOWN_REF *)SshpWnfSubscription);
    SshpWnfSubscriptionInitialized = 0;
  }
  if ( SshpTraceHandleRegistered )
  {
    SSHSupportEtwUnregister();
    SshpTraceHandleRegistered = 0;
  }
  while ( (__int64 *)SshpLibraryList != &SshpLibraryList )
  {
    SleepstudyHelperDestroyLibrary((ULONG *)SshpLibraryList);
  }
  SshpInitialized = 0;
  return (unsigned int)v1;
}
