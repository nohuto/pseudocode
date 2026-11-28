/*
 * XREFs of NlsProcessInitialize @ 0x180035C8C
 * Callers:
 *     BaseNlsDllInitialize @ 0x1800354B4 (BaseNlsDllInitialize.c)
 * Callees:
 *     AllocTables @ 0x180035524 (AllocTables.c)
 *     SetupMainNlsFiles @ 0x1800355B8 (SetupMainNlsFiles.c)
 *     SetupAnsiOemCodeHashNodes @ 0x180035874 (SetupAnsiOemCodeHashNodes.c)
 *     MakeLocHashNode @ 0x180035D58 (MakeLocHashNode.c)
 *     NlsDestroyTables @ 0x18010B67C (NlsDestroyTables.c)
 */

__int64 NlsProcessInitialize()
{
  unsigned int v0; // ebx
  __int64 v1; // rdx
  void *v2; // rcx
  __int64 v3; // r8
  ULONG *v4; // r9

  v0 = 0;
  if ( !IsNlsProcessInitialized )
  {
    v0 = AllocTables();
    if ( !v0 )
    {
      gSystemInstallLang = 0;
      v0 = SetupMainNlsFiles(v2, v1, v3, v4);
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
        qword_180339CF0 = 0LL;
        word_18033A374 = 0;
        word_18033A376 = 1;
        Event = 0LL;
        IsNlsProcessInitialized = 1;
      }
    }
  }
  return v0;
}
