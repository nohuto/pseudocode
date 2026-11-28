/*
 * XREFs of WfpAleReleaseCredentialInformation @ 0x1C00BEED0
 * Callers:
 *     WfpAlepSecureSocketDelete @ 0x1C00BEE80 (WfpAlepSecureSocketDelete.c)
 *     WfpAleProcessExplicitCredentialQuery @ 0x1C0172744 (WfpAleProcessExplicitCredentialQuery.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0056AF0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0068DB0 (WfpAcquireFastWriteLock.c)
 *     WfpAleFreeCredentialInformation @ 0x1C0171BD4 (WfpAleFreeCredentialInformation.c)
 */

void __fastcall WfpAleReleaseCredentialInformation(char *Entry)
{
  struct _LOCK_STATE_EX v2; // [rsp+30h] [rbp+8h] BYREF

  *(_WORD *)&v2.OldIrql = 0;
  v2.Flags = 0;
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)Entry, 0xFFFFFFFF) == 1 )
  {
    WfpAcquireFastWriteLock(&gAleHashtableLock, &v2);
    if ( !*(_DWORD *)Entry )
    {
      RtlRemoveEntryHashTable(&gAleMasterHashTable, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(Entry + 64), 0LL);
      RtlRemoveEntryHashTable(&gAleMasterHashTable, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(Entry + 88), 0LL);
      WfpAleFreeCredentialInformation(Entry);
    }
    WfpReleaseFastWriteLock(&gAleHashtableLock, &v2);
  }
}
