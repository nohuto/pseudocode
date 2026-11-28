/*
 * XREFs of WfpAleReleaseCredentialInformation @ 0x1C00BF800
 * Callers:
 *     WfpAlepSecureSocketDelete @ 0x1C00BF7B0 (WfpAlepSecureSocketDelete.c)
 *     WfpAleProcessExplicitCredentialQuery @ 0x1C01733B4 (WfpAleProcessExplicitCredentialQuery.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0057280 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0069630 (WfpAcquireFastWriteLock.c)
 *     WfpAleFreeCredentialInformation @ 0x1C0172844 (WfpAleFreeCredentialInformation.c)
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
