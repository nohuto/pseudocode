/*
 * XREFs of ClearKeyboardToggleStates
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall ClearKeyboardToggleStates(__int64 a1)
{
  unsigned int v1; // edi
  __int64 v2; // rbx
  __int64 v3; // rax
  __int64 i; // rbx
  __int64 result; // rax
  unsigned int v6; // esi
  __int64 v7; // rdi
  int v8; // ebx
  _BYTE v9[16]; // [rsp+20h] [rbp-28h]

  v1 = 0;
  v2 = 0LL;
  do
  {
    v3 = SGDGetUserSessionState(a1);
    ++v1;
    a1 = 2 * (byte_1C0243FB8[v2] & 3u) + 1;
    v9[v2] = *(_BYTE *)(((unsigned __int64)(unsigned __int8)byte_1C0243FB8[v2] >> 2) + v3 + 13992) & (1 << (2 * (byte_1C0243FB8[v2] & 3) + 1));
    ++v2;
  }
  while ( v1 < 0xE );
  for ( i = 0LL; i < 64; ++i )
  {
    result = SGDGetUserSessionState(a1);
    *(_BYTE *)(result + i + 13992) &= 0x55u;
  }
  v6 = 0;
  v7 = 0LL;
  do
  {
    if ( v9[v7] )
    {
      v8 = 1 << (2 * (byte_1C0243FB8[v7] & 3) + 1);
      result = SGDGetUserSessionState(2 * (byte_1C0243FB8[v7] & 3u) + 1);
      *(_BYTE *)(result + ((unsigned __int64)(unsigned __int8)byte_1C0243FB8[v7] >> 2) + 13992) |= v8;
    }
    ++v6;
    ++v7;
  }
  while ( v6 < 0xE );
  return result;
}
