/*
 * XREFs of RtlEmptyAtomTable
 * Callers:
 *     <none>
 * Callees:
 *     RtlFreeHeap
 *     RtlpFreeHandleForAtom
 *     RtlpLockAtomTable
 *     RtlReleaseSRWLockExclusive
 */

NTSTATUS RtlEmptyAtomTable(PVOID AtomTableHandle, BOOLEAN IncludePinnedAtoms)
{
  unsigned int v4; // ebp
  __int64 *i; // r14
  __int64 *v6; // rsi
  _BYTE *v7; // rbx
  __int64 v9; // rdx

  if ( !RtlpLockAtomTable((_RTL_SRWLOCK *)AtomTableHandle) )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v4 = 0;
  for ( i = (__int64 *)((char *)AtomTableHandle + 72); v4 < *((_DWORD *)AtomTableHandle + 16); ++v4 )
  {
    v6 = i++;
    while ( 1 )
    {
      v7 = (_BYTE *)*v6;
      if ( !*v6 )
      {
        break;
      }
      if ( IncludePinnedAtoms || (v7[14] & 1) == 0 )
      {
        v9 = *v6;
        *v6 = *(_QWORD *)v7;
        *(_QWORD *)v7 = 0LL;
        RtlpFreeHandleForAtom((__int64)AtomTableHandle, v9);
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
      }
      else
      {
        v6 = (__int64 *)*v6;
      }
    }
  }
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)AtomTableHandle + 1);
  return 0;
}
