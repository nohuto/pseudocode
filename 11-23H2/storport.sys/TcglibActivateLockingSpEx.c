/*
 * XREFs of TcglibActivateLockingSpEx
 * Callers:
 *     RaidActivateTcgLocking
 * Callees:
 *     __security_check_cookie
 *     TcglibpActivateLockingSp
 *     TcglibpAuthenticateSession
 *     TcglibpCheckContext
 *     TcglibpCheckError
 *     TcglibpGetTableColumnData
 *     TcglibpSetTableColumnData
 */

__int64 __fastcall TcglibActivateLockingSpEx(__int64 a1, volatile __int32 *a2, unsigned int a3)
{
  __int64 result; // rax
  __int64 v7; // rdx
  int **v8; // rcx
  _DWORD *v9; // r10
  int TableColumnData; // eax
  char v11[8]; // [rsp+40h] [rbp-68h] BYREF
  _OWORD v12[2]; // [rsp+48h] [rbp-60h] BYREF
  int v13; // [rsp+68h] [rbp-40h]

  if ( *(_DWORD *)(a1 + 32) != 512 || a3 > 1 )
  {
    return 3221225659LL;
  }
  result = TcglibpCheckContext(a1, (__int64)a2);
  if ( !(_DWORD)result )
  {
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(v7 + 28), 1, 0) == 1 )
    {
      return 2147483665LL;
    }
    else
    {
      v13 = 0;
      memset(v12, 0, sizeof(v12));
      if ( (v9
         || (TableColumnData = TcglibpGetTableColumnData(v8, v7, 0xB00008402LL, 3u, (__int64)v12 + 4, 32, v12),
             v9 = v12,
             TableColumnData >= 0))
        && (TableColumnData = TcglibpAuthenticateSession((int **)a1, (__int64)a2, 0x900000006LL, v9),
            TableColumnData >= 0)
        && (TableColumnData = TcglibpActivateLockingSp((int **)a1, (__int64)a2, a3), TableColumnData >= 0)
        || (result = TcglibpCheckError((_DWORD **)a1, a2, TableColumnData), (int)result >= 0) )
      {
        v11[0] = 1;
        result = TcglibpSetTableColumnData((int **)a1, (__int64)a2, 0x20100030001LL, 8u, (__int64)v11, 1, 8);
      }
      _InterlockedExchange(a2 + 7, 0);
    }
  }
  return result;
}
