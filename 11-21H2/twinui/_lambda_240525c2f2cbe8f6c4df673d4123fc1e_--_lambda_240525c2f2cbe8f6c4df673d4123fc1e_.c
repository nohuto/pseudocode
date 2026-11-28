/*
 * XREFs of _lambda_240525c2f2cbe8f6c4df673d4123fc1e_::_lambda_240525c2f2cbe8f6c4df673d4123fc1e_ @ 0x180149CBC
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_240525c2f2cbe8f6c4df673d4123fc1e___ @ 0x180148CA0 (Windows--Internal--ComTaskPool--QueueTask__lambda_240525c2f2cbe8f6c4df673d4123fc1e___.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_240525c2f2cbe8f6c4df673d4123fc1e_::_lambda_240525c2f2cbe8f6c4df673d4123fc1e_(
        __int64 a1,
        __int64 a2)
{
  _QWORD *v2; // r8
  _QWORD *v3; // r9
  _QWORD *v4; // r9
  _QWORD *v5; // r9
  _QWORD *v6; // r9
  _QWORD *v7; // r9

  *(_QWORD *)a1 = *(_QWORD *)a2;
  v2 = (_QWORD *)(a2 + 8);
  *(_QWORD *)(a1 + 8) = 0LL;
  if ( a1 + 8 != a2 + 8 )
  {
    *(_QWORD *)(a1 + 8) = *v2;
    *v2 = 0LL;
  }
  *(_DWORD *)(a1 + 16) = *(_DWORD *)(a2 + 16);
  v3 = (_QWORD *)(a2 + 24);
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  if ( a1 + 24 != a2 + 24 )
  {
    *(_QWORD *)(a1 + 32) = *(_QWORD *)(a2 + 32);
    *(_QWORD *)(a1 + 24) = *v3;
    *(_QWORD *)(a2 + 32) = 0LL;
    *v3 = 0LL;
  }
  v4 = (_QWORD *)(a2 + 40);
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  if ( a1 + 40 != a2 + 40 )
  {
    *(_QWORD *)(a1 + 48) = *(_QWORD *)(a2 + 48);
    *(_QWORD *)(a1 + 40) = *v4;
    *(_QWORD *)(a2 + 48) = 0LL;
    *v4 = 0LL;
  }
  v5 = (_QWORD *)(a2 + 56);
  *(_QWORD *)(a1 + 56) = 0LL;
  if ( a1 + 56 != a2 + 56 )
  {
    *(_QWORD *)(a1 + 56) = *v5;
    *v5 = 0LL;
  }
  v6 = (_QWORD *)(a2 + 64);
  *(_QWORD *)(a1 + 64) = 0LL;
  if ( a1 + 64 != a2 + 64 )
  {
    *(_QWORD *)(a1 + 64) = *v6;
    *v6 = 0LL;
  }
  v7 = (_QWORD *)(a2 + 72);
  *(_QWORD *)(a1 + 72) = 0LL;
  if ( a1 + 72 != a2 + 72 )
  {
    *(_QWORD *)(a1 + 72) = *v7;
    *v7 = 0LL;
  }
  *(_QWORD *)(a1 + 80) = *(_QWORD *)(a2 + 80);
  *(_QWORD *)(a1 + 88) = *(_QWORD *)(a2 + 88);
  *(_BYTE *)(a1 + 96) = *(_BYTE *)(a2 + 96);
  return a1;
}
