/*
 * XREFs of TcglibSetSidPin
 * Callers:
 *     RaidSetTcgSpAuthorityKey
 * Callees:
 *     __security_check_cookie
 *     TcglibpAuthenticateSession
 *     TcglibpCheckContext
 *     TcglibpCheckError
 *     TcglibpGetTableColumnData
 *     TcglibpSetPin
 */

__int64 __fastcall TcglibSetSidPin(int **a1, volatile __int32 *a2, __int64 a3, int *a4)
{
  __int64 result; // rax
  __int64 v8; // rdx
  _DWORD *v9; // r10
  _OWORD v10[2]; // [rsp+40h] [rbp-58h] BYREF
  int v11; // [rsp+60h] [rbp-38h]

  v11 = 0;
  memset(v10, 0, sizeof(v10));
  if ( !a4 )
  {
    return 3221225485LL;
  }
  result = TcglibpCheckContext((__int64)a1, (__int64)a2);
  if ( !(_DWORD)result )
  {
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(v8 + 28), 1, 0) == 1 )
    {
      return 2147483665LL;
    }
    else
    {
      if ( !v9
        && (LODWORD(result) = TcglibpGetTableColumnData(a1, v8, 0xB00008402LL, 3u, (__int64)v10 + 4, 32, v10),
            v9 = v10,
            (int)result < 0)
        || (LODWORD(result) = TcglibpAuthenticateSession(a1, (__int64)a2, 0x900000006LL, v9), (int)result < 0)
        || (result = TcglibpSetPin(a1, (__int64)a2, 0xB00000001LL, a4), (int)result < 0) )
      {
        result = TcglibpCheckError(a1, a2, result);
      }
      _InterlockedExchange(a2 + 7, 0);
    }
  }
  return result;
}
