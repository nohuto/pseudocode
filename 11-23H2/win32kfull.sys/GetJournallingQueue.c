/*
 * XREFs of GetJournallingQueue
 * Callers:
 *     <none>
 * Callees:
 *     ?LockRefactorStagingAssertAny@@YAXAEBUtagDomLock@@@Z
 *     PhkNextValid
 */

__int64 __fastcall GetJournallingQueue(__int64 a1)
{
  __int64 v2; // rbx
  __int64 Valid; // rcx

  if ( (*(_DWORD *)(a1 + 496) & 0x80u) != 0 )
  {
    return 0LL;
  }
  v2 = 0LL;
  if ( !*(_QWORD *)(a1 + 464) )
  {
    return 0LL;
  }
  LockRefactorStagingAssertAny((PERESOURCE *)gDomainHookLock);
  Valid = *(_QWORD *)(*(_QWORD *)(a1 + 472) + 56LL);
  if ( Valid )
  {
    if ( (*(_DWORD *)(Valid + 64) & 0x80u) != 0 )
    {
      Valid = PhkNextValid(Valid);
    }
    if ( Valid )
    {
      return *(_QWORD *)(*(_QWORD *)(Valid + 16) + 440LL);
    }
  }
  LockRefactorStagingAssertAny((PERESOURCE *)gDomainHookLock);
  Valid = *(_QWORD *)(*(_QWORD *)(a1 + 472) + 48LL);
  if ( Valid )
  {
    if ( (*(_DWORD *)(Valid + 64) & 0x80u) != 0 )
    {
      Valid = PhkNextValid(Valid);
    }
    if ( Valid )
    {
      return *(_QWORD *)(*(_QWORD *)(Valid + 16) + 440LL);
    }
  }
  return v2;
}
