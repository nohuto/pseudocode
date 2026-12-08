/*
 * XREFs of RtlpHpLfhContextCompact
 * Callers:
 *     RtlpHpHeapCompact
 * Callees:
 *     RtlAcquireSRWLockShared
 *     RtlpHpLfhOwnerCompact
 *     RtlReleaseSRWLockShared
 */

void __fastcall RtlpHpLfhContextCompact(_RTL_SRWLOCK *a1, char a2)
{
  int v4; // esi
  _RTL_SRWLOCK *v5; // rdi
  __int64 v6; // rbp

  v4 = a2 & 1;
  if ( (a2 & 1) == 0 )
  {
    RtlAcquireSRWLockShared(a1 + 9);
  }
  v5 = a1 + 16;
  v6 = 129LL;
  do
  {
    if ( (v5->Value & 1) == 0 )
    {
      RtlpHpLfhOwnerCompact((__int64)a1, v5->Value, a2 | 1);
    }
    ++v5;
    --v6;
  }
  while ( v6 );
  if ( !v4 )
  {
    RtlReleaseSRWLockShared(a1 + 9);
  }
}
