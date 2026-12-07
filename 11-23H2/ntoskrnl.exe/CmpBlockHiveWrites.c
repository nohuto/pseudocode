/*
 * XREFs of CmpBlockHiveWrites
 * Callers:
 *     CmpVEExecuteOpenLogic
 *     CmpVEExecuteRealStoreParseLogic
 *     CmpVEExecuteVirtualStoreParseLogic
 * Callees:
 *     CmpDeleteHive
 *     CmpGetNextHive
 *     CmpReferenceHive
 *     HvLockHiveFlusherExclusive
 */

__int64 __fastcall CmpBlockHiveWrites(__int64 *a1, int a2, __int64 *a3)
{
  volatile signed __int32 *i; // rcx
  __int64 *NextHive; // rax
  __int64 v8; // rbx

  for ( i = 0LL; ; i = (volatile signed __int32 *)v8 )
  {
    NextHive = CmpGetNextHive(i);
    v8 = (__int64)NextHive;
    if ( !NextHive )
    {
      return a1 != 0LL ? 0xC0000034 : 0;
    }
    if ( a1 == NextHive || !a1 )
    {
      if ( !a2 || (a2 & (_DWORD)NextHive[514]) == a2 || NextHive == (__int64 *)CmpMasterHive )
      {
        CmpReferenceHive((__int64)NextHive);
        if ( a3 )
        {
          *a3 = v8;
        }
        HvLockHiveFlusherExclusive(v8);
      }
      if ( a1 == (__int64 *)v8 )
      {
        break;
      }
    }
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v8 + 4232), 0xFFFFFFFF) == 1 )
  {
    CmpDeleteHive((_QWORD *)v8);
  }
  return 0LL;
}
