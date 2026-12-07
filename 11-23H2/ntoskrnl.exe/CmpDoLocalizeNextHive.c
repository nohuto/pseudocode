/*
 * XREFs of CmpDoLocalizeNextHive
 * Callers:
 *     <none>
 * Callees:
 *     CmpAcquireShutdownRundown
 *     CmpGetNextActiveHive
 *     CmpLockRegistry
 *     CmpReleaseShutdownRundown
 *     CmpUnlockRegistry
 *     ExReleaseRundownProtection_0
 *     HvHiveConvertLockedPagesToCowByPolicy
 */

char __fastcall CmpDoLocalizeNextHive(_BYTE *a1, __int64 *a2)
{
  char v2; // di
  __int64 v3; // r8
  _EX_RUNDOWN_REF *i; // rcx
  _EX_RUNDOWN_REF *NextActiveHive; // rsi
  int locked; // ebx

  v2 = 0;
  v3 = 10000000LL * (unsigned int)dword_140C020C4;
  *a2 = v3;
  *a1 = 0;
  if ( !(unsigned __int8)CmpAcquireShutdownRundown(a1, a2, v3) )
  {
    return 1;
  }
  for ( i = 0LL; ; i = NextActiveHive )
  {
    NextActiveHive = (_EX_RUNDOWN_REF *)CmpGetNextActiveHive(i);
    if ( !NextActiveHive )
    {
      break;
    }
    CmpLockRegistry();
    locked = HvHiveConvertLockedPagesToCowByPolicy((__int64)NextActiveHive);
    CmpUnlockRegistry();
    if ( locked < 0 )
    {
      ExReleaseRundownProtection_0(NextActiveHive + 205);
      v2 = 1;
      break;
    }
  }
  CmpReleaseShutdownRundown();
  return v2;
}
