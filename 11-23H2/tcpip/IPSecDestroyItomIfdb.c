/*
 * XREFs of IPSecDestroyItomIfdb @ 0x1C0264438
 * Callers:
 *     IPSecUnInitAllModules @ 0x1C025C040 (IPSecUnInitAllModules.c)
 * Callees:
 *     IPSecDeRefItomIf @ 0x1C009E82C (IPSecDeRefItomIf.c)
 *     IPSecSetOffloadInterfaceParams @ 0x1C009E944 (IPSecSetOffloadInterfaceParams.c)
 *     WfpDestroyFastRWLock @ 0x1C017D608 (WfpDestroyFastRWLock.c)
 *     IPSecAcquireWriteLockItomIfdb @ 0x1C01A8344 (IPSecAcquireWriteLockItomIfdb.c)
 *     IPSecReleaseWriteLockItomIfdb @ 0x1C01A83B4 (IPSecReleaseWriteLockItomIfdb.c)
 *     IPSecRemoveEntryFromItomIfdb @ 0x1C01A83D4 (IPSecRemoveEntryFromItomIfdb.c)
 */

void IPSecDestroyItomIfdb()
{
  __int64 v0; // rbx
  __int64 v1; // rcx
  __int64 v2; // rcx
  struct _LOCK_STATE_EX v3; // [rsp+60h] [rbp+8h] BYREF
  __int64 v4; // [rsp+68h] [rbp+10h] BYREF

  *(_WORD *)&v3.OldIrql = 0;
  v3.Flags = 0;
  if ( gItomIfdbInitialized )
  {
    IPSecAcquireWriteLockItomIfdb(&v3);
    ++gIPSecIfdbEpoch;
    IPSecReleaseWriteLockItomIfdb(&v3);
    while ( 1 )
    {
      IPSecAcquireWriteLockItomIfdb(&v3);
      v0 = gIPSecItomIfDb;
      if ( (__int64 *)gIPSecItomIfDb == &gIPSecItomIfDb )
        break;
      v4 = gIPSecItomIfDb;
      IPSecRemoveEntryFromItomIfdb((_QWORD *)gIPSecItomIfDb);
      ++gIPSecIfdbEpoch;
      IPSecReleaseWriteLockItomIfdb(&v3);
      IPSecSetOffloadInterfaceParams(v1, 2, 0LL, 0LL, 0, 0, 0, 0LL, v0);
      IPSecDeRefItomIf(v2, (__int64)&v4);
    }
    gItomIfdbInitialized = 0;
    IPSecReleaseWriteLockItomIfdb(&v3);
    if ( gItomIfdbLock )
      WfpDestroyFastRWLock((PNDIS_RW_LOCK_EX *)&gItomIfdbLock);
  }
}
