/*
 * XREFs of ExfReleasePushLockExclusive
 * Callers:
 *     ExfAcquireReleasePushLockExclusive
 *     ExfReleasePushLock
 * Callees:
 *     ExpWakePushLock
 */

void __fastcall ExfReleasePushLockExclusive(volatile signed __int64 *a1)
{
  signed __int64 v1; // rax
  signed __int64 v2; // r8
  __int64 v3; // rdx
  signed __int64 v4; // rdx
  signed __int64 v5; // rtt

  v1 = _InterlockedCompareExchange64(a1, 0LL, 1LL);
  if ( v1 != 1 )
  {
    do
    {
      v2 = v1 & 6;
      v3 = 3LL;
      if ( v2 != 2 )
      {
        v3 = -1LL;
      }
      v4 = v1 + v3;
      v5 = v1;
      v1 = _InterlockedCompareExchange64(a1, v4, v1);
    }
    while ( v5 != v1 );
    if ( v2 == 2 )
    {
      ExpWakePushLock(a1, v4);
    }
  }
}
