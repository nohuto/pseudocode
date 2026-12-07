/*
 * XREFs of CmpBlockTwoHiveWrites
 * Callers:
 *     CmpVirtualBranchIsReplicated
 *     CmpVirtualPathPresent
 *     CmSaveMergedKeys
 * Callees:
 *     CmpDeleteHive
 *     CmpGetNextActiveHive
 *     CmpReferenceHive
 *     ExReleaseRundownProtection_0
 *     HvLockHiveFlusherExclusive
 *     HvUnlockHiveFlusherExclusive
 */

__int64 __fastcall CmpBlockTwoHiveWrites(volatile signed __int32 *P, __int64 a2, char a3)
{
  char v3; // r14
  char v4; // bp
  _EX_RUNDOWN_REF *i; // rcx
  __int64 *NextActiveHive; // rax
  _EX_RUNDOWN_REF *v10; // rsi
  _QWORD *v11; // rcx

  v3 = 0;
  v4 = 0;
  for ( i = 0LL; ; i = v10 )
  {
    NextActiveHive = CmpGetNextActiveHive(i);
    v10 = (_EX_RUNDOWN_REF *)NextActiveHive;
    if ( !NextActiveHive )
    {
      break;
    }
    if ( P == (volatile signed __int32 *)NextActiveHive || (__int64 *)a2 == NextActiveHive )
    {
      if ( a3 )
      {
        CmpReferenceHive((__int64)NextActiveHive);
      }
      HvLockHiveFlusherExclusive((__int64)v10);
      if ( P == (volatile signed __int32 *)v10 )
      {
        v3 = 1;
      }
      else
      {
        v4 = 1;
      }
      if ( (!P || v3 == 1) && (!a2 || v4 == 1) )
      {
        ExReleaseRundownProtection_0(v10 + 205);
        break;
      }
    }
  }
  if ( P && !v3 )
  {
    if ( v4 != 1 )
    {
      return 3221225524LL;
    }
    HvUnlockHiveFlusherExclusive(a2);
    if ( !a3 || _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 4232), 0xFFFFFFFF) != 1 )
    {
      return 3221225524LL;
    }
    v11 = (_QWORD *)a2;
LABEL_29:
    CmpDeleteHive(v11);
    return 3221225524LL;
  }
  if ( a2 && !v4 )
  {
    if ( v3 != 1 )
    {
      return 3221225524LL;
    }
    HvUnlockHiveFlusherExclusive((__int64)P);
    if ( !a3 || _InterlockedExchangeAdd(P + 1058, 0xFFFFFFFF) != 1 )
    {
      return 3221225524LL;
    }
    v11 = P;
    goto LABEL_29;
  }
  return 0LL;
}
