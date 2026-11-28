/*
 * XREFs of NlsProcessInitialize @ 0x1800EAC94
 * Callers:
 *     BaseNlsDllInitialize @ 0x1800EAC10 (BaseNlsDllInitialize.c)
 * Callees:
 *     MakeLocHashNode @ 0x18000E084 (MakeLocHashNode.c)
 *     AllocTables @ 0x1800EAD74 (AllocTables.c)
 *     SetupMainNlsFiles @ 0x1800EAE30 (SetupMainNlsFiles.c)
 *     SetupAnsiOemCodeHashNodes @ 0x1800EB0FC (SetupAnsiOemCodeHashNodes.c)
 *     NlsDestroyTables @ 0x1800EB1DC (NlsDestroyTables.c)
 */

__int64 NlsProcessInitialize()
{
  unsigned int v0; // ebx

  v0 = 0;
  if ( !IsNlsProcessInitialized )
  {
    v0 = AllocTables();
    if ( !v0 )
    {
      gSystemInstallLang = 0;
      v0 = SetupMainNlsFiles();
      if ( !v0 )
      {
        SetupAnsiOemCodeHashNodes();
        if ( !BasepIsSecureProcess )
        {
          RtlAcquireSRWLockExclusive(&gTblPtrsLock);
          gpInvLocHashN = MakeLocHashNode(127LL);
          if ( !gpInvLocHashN )
          {
            RtlReleaseSRWLockExclusive(&gTblPtrsLock);
            NlsDestroyTables();
            return 87;
          }
          RtlReleaseSRWLockExclusive(&gTblPtrsLock);
        }
        gNlsProcessLocalCache = 0LL;
        qword_1803B4ED0 = 0LL;
        word_1803B5554 = 0;
        word_1803B5556 = 1;
        Event = 0LL;
        IsNlsProcessInitialized = 1;
      }
    }
  }
  return v0;
}
