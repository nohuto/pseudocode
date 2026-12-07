/*
 * XREFs of WfpAleReleaseCredentialInformation
 * Callers:
 *     WfpAleProcessExplicitCredentialQuery
 *     WfpAlepSecureSocketDelete
 * Callees:
 *     WfpAcquireFastWriteLock
 *     WfpAleFreeCredentialInformation
 *     WfpReleaseFastWriteLock
 */

void __fastcall WfpAleReleaseCredentialInformation(char *Entry)
{
  _LOCK_STATE_EX v2; // [rsp+30h] [rbp+8h] BYREF

  *(_WORD *)&v2.OldIrql = 0;
  v2.Flags = 0;
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)Entry, 0xFFFFFFFF) == 1 )
  {
    WfpAcquireFastWriteLock(&gAleHashtableLock, &v2);
    if ( !*(_DWORD *)Entry )
    {
      RtlRemoveEntryHashTable(&gAleMasterHashTable, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(Entry + 64), 0LL);
      RtlRemoveEntryHashTable(&gAleMasterHashTable, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(Entry + 88), 0LL);
      WfpAleFreeCredentialInformation((void **)Entry);
    }
    WfpReleaseFastWriteLock(&gAleHashtableLock, &v2);
  }
}
