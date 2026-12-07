/*
 * XREFs of TcglibGetLockingObject
 * Callers:
 *     RaidGetTcgLockingObject
 * Callees:
 *     TcglibpCheckContext
 *     TcglibpCheckError
 *     TcglibpGetLockingObjectInfo
 */

__int64 __fastcall TcglibGetLockingObject(_DWORD **a1, volatile __int32 *a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax
  __int64 v7; // rdx
  __int64 v8; // r10
  unsigned int v9; // r11d

  if ( !a4 )
  {
    return 3221225485LL;
  }
  result = TcglibpCheckContext((__int64)a1, (__int64)a2);
  if ( !(_DWORD)result )
  {
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(v7 + 28), 1, 0) == 1 )
    {
      return 2147483665LL;
    }
    else
    {
      result = TcglibpGetLockingObjectInfo((__int64)a1, v7, v9, v8);
      if ( (int)result < 0 )
      {
        result = TcglibpCheckError(a1, a2, result);
      }
      _InterlockedExchange(a2 + 7, 0);
    }
  }
  return result;
}
