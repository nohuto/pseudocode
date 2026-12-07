/*
 * XREFs of TcglibOpenSession
 * Callers:
 *     RaidActivateTcgLocking
 *     RaidAssignTcgNamespaceLockingObject
 *     RaidAssignTcgRangeLockingObject
 *     RaidDeassignTcgLockingObject
 *     RaidEraseTcgLockingObject
 *     RaidFillTcgAuthKey
 *     RaidGetTcgLockingObject
 *     RaidGetTcgLockingObjectMetadata
 *     RaidGetTcgLockingObjects
 *     RaidRevertTcgConfiguration
 *     RaidSetTcgLockingObject
 *     RaidSetTcgLockingObjectAuthKey
 *     RaidSetTcgLockingObjectMetadata
 *     RaidSetTcgSpAuthorityKey
 * Callees:
 *     TcglibpOpenSessionWithRetry
 */

__int64 __fastcall TcglibOpenSession(__int64 a1, int a2, __int64 a3)
{
  __int64 result; // rax

  if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 8), 1, 0) == 1 )
  {
    return 2147483665LL;
  }
  result = TcglibpOpenSessionWithRetry(a1, a3, (a2 != 1) + 0x20500000001LL);
  if ( (int)result < 0 )
  {
    _InterlockedExchange((volatile __int32 *)(a1 + 8), 0);
  }
  return result;
}
