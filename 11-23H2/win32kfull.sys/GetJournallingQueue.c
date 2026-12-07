/*
 * XREFs of GetJournallingQueue
 * Callers:
 *     <none>
 * Callees:
 *     ?LockRefactorStagingAssertAny@@YAXAEBUtagDomLock@@@Z
 *     PhkNextValid
 */

__int64 __fastcall GetJournallingQueue(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  __int64 v4; // rdx
  __int64 Valid; // rcx
  __int64 v6; // rdx

  if ( (*(_DWORD *)(a1 + 496) & 0x80u) != 0 )
  {
    return 0LL;
  }
  v3 = 0LL;
  if ( !*(_QWORD *)(a1 + 464) )
  {
    return 0LL;
  }
  LockRefactorStagingAssertAny((PERESOURCE *)gDomainHookLock, a2);
  Valid = *(_QWORD *)(*(_QWORD *)(a1 + 472) + 56LL);
  if ( Valid )
  {
    if ( (*(_DWORD *)(Valid + 64) & 0x80u) != 0 )
    {
      Valid = PhkNextValid(Valid, v4);
    }
    if ( Valid )
    {
      return *(_QWORD *)(*(_QWORD *)(Valid + 16) + 440LL);
    }
  }
  LockRefactorStagingAssertAny((PERESOURCE *)gDomainHookLock, v4);
  Valid = *(_QWORD *)(*(_QWORD *)(a1 + 472) + 48LL);
  if ( Valid )
  {
    if ( (*(_DWORD *)(Valid + 64) & 0x80u) != 0 )
    {
      Valid = PhkNextValid(Valid, v6);
    }
    if ( Valid )
    {
      return *(_QWORD *)(*(_QWORD *)(Valid + 16) + 440LL);
    }
  }
  return v3;
}
