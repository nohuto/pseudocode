/*
 * XREFs of RtlpHpLfhContextLockUnlock
 * Callers:
 *     RtlLockHeapManagerForCloning
 *     RtlpHpUnlockHeapForCloning
 * Callees:
 *     RtlpHpLfhOwnerLockUnlock
 */

void __fastcall RtlpHpLfhContextLockUnlock(__int64 a1, unsigned int a2)
{
  __int64 *v3; // rbx
  __int64 v5; // rsi
  __int64 v6; // rcx
  __int64 i; // r8

  v3 = (__int64 *)(a1 + 128);
  v5 = 129LL;
  do
  {
    if ( (*v3 & 1) == 0 )
    {
      v6 = *v3;
      if ( (a2 & 2) != 0 )
      {
        for ( i = 0LL; (unsigned int)i < *(unsigned __int8 *)(a1 + 56); i = (unsigned int)(i + 1) )
        {
          *(_BYTE *)(i + *(_QWORD *)(v6 + 88)) = 0;
        }
      }
      RtlpHpLfhOwnerLockUnlock(v6, a2);
    }
    ++v3;
    --v5;
  }
  while ( v5 );
}
