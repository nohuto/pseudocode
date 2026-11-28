/*
 * XREFs of sub_18006B224 @ 0x18006B224
 * Callers:
 *     ResolveLocaleName @ 0x18006AD30 (ResolveLocaleName.c)
 *     sub_18006AE9C @ 0x18006AE9C (sub_18006AE9C.c)
 * Callees:
 *     sub_1800333D8 @ 0x1800333D8 (sub_1800333D8.c)
 *     sub_180040294 @ 0x180040294 (sub_180040294.c)
 */

__int64 __fastcall sub_18006B224(__int64 a1, int a2)
{
  __int64 result; // rax
  __int64 v5; // rbx

  result = sub_1800333D8();
  if ( !result )
  {
    if ( !a2 && (RtlAcquireSRWLockExclusive(&SRWLock), (v5 = sub_1800333D8()) != 0) || (v5 = sub_180040294(a1, 1), !a2) )
      RtlReleaseSRWLockExclusive(&SRWLock);
    return v5;
  }
  return result;
}
