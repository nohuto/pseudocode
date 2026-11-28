/*
 * XREFs of NlsProcessInitialize @ 0x1800410B8
 * Callers:
 *     BaseNlsDllInitialize @ 0x18004162C (BaseNlsDllInitialize.c)
 * Callees:
 *     MakeLocHashNode @ 0x180040FAC (MakeLocHashNode.c)
 *     AllocTables @ 0x180041184 (AllocTables.c)
 *     SetupAnsiOemCodeHashNodes @ 0x180041218 (SetupAnsiOemCodeHashNodes.c)
 *     SetupMainNlsFiles @ 0x18004169C (SetupMainNlsFiles.c)
 *     NlsDestroyTables @ 0x18013E460 (NlsDestroyTables.c)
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
        qword_180377D90 = 0LL;
        word_180378414 = 0;
        word_180378416 = 1;
        Event = 0LL;
        IsNlsProcessInitialized = 1;
      }
    }
  }
  return v0;
}
