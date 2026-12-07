/*
 * XREFs of CmpTryAcquireIXLockWithRollbackPacket
 * Callers:
 *     CmpTryAcquireKcbIXLocks
 * Callees:
 *     CmpSnapshotTxOwnerArrayToRollbackPacket
 */

__int64 __fastcall CmpTryAcquireIXLockWithRollbackPacket(unsigned int *a1, char a2, unsigned int *a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  int v5; // eax

  v3 = *a1;
  v4 = 0;
  if ( a2 )
  {
    if ( !v3 )
    {
      return v4;
    }
  }
  else if ( v3 >= 0 )
  {
    return v4;
  }
  if ( a3 )
  {
    v5 = CmpSnapshotTxOwnerArrayToRollbackPacket(a1, a3);
    if ( v5 >= 0 )
    {
      return (unsigned int)-1073741267;
    }
    return (unsigned int)v5;
  }
  else
  {
    return (unsigned int)-1072103423;
  }
}
