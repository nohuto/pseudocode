/*
 * XREFs of sub_180015BBC @ 0x180015BBC
 * Callers:
 *     sub_18000A00C @ 0x18000A00C (sub_18000A00C.c)
 *     sub_18000A110 @ 0x18000A110 (sub_18000A110.c)
 *     sub_18000A4E0 @ 0x18000A4E0 (sub_18000A4E0.c)
 *     sub_18000ABB4 @ 0x18000ABB4 (sub_18000ABB4.c)
 *     sub_18000AE4C @ 0x18000AE4C (sub_18000AE4C.c)
 *     sub_18000E068 @ 0x18000E068 (sub_18000E068.c)
 *     sub_1800129F0 @ 0x1800129F0 (sub_1800129F0.c)
 *     sub_180012C00 @ 0x180012C00 (sub_180012C00.c)
 *     sub_180012CE8 @ 0x180012CE8 (sub_180012CE8.c)
 *     sub_1800AB920 @ 0x1800AB920 (sub_1800AB920.c)
 *     sub_1800B1790 @ 0x1800B1790 (sub_1800B1790.c)
 *     sub_1800EC8A0 @ 0x1800EC8A0 (sub_1800EC8A0.c)
 *     sub_1800ECB80 @ 0x1800ECB80 (sub_1800ECB80.c)
 *     sub_180152F78 @ 0x180152F78 (sub_180152F78.c)
 *     sub_180152FBC @ 0x180152FBC (sub_180152FBC.c)
 *     sub_1801530E8 @ 0x1801530E8 (sub_1801530E8.c)
 *     sub_1801657C8 @ 0x1801657C8 (sub_1801657C8.c)
 *     sub_180165808 @ 0x180165808 (sub_180165808.c)
 *     sub_1801659E8 @ 0x1801659E8 (sub_1801659E8.c)
 *     sub_180166070 @ 0x180166070 (sub_180166070.c)
 * Callees:
 *     GetCurrentThreadId @ 0x1800167E0 (GetCurrentThreadId.c)
 *     sub_180151A2C @ 0x180151A2C (sub_180151A2C.c)
 */

__int64 __fastcall sub_180015BBC(__int64 a1)
{
  __int64 *v2; // rcx
  __int64 result; // rax
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_DWORD *)(a1 + 24) != GetCurrentThreadId() )
    sub_180151A2C(retaddr, 945LL, "onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\result.h", 2147943068LL);
  *(_DWORD *)(a1 + 24) = 0;
  v2 = *(__int64 **)a1;
  while ( 1 )
  {
    result = *v2;
    if ( !*v2 )
      break;
    if ( result == a1 )
    {
      result = *(_QWORD *)(a1 + 16);
      *v2 = result;
      break;
    }
    v2 = (__int64 *)(result + 16);
    *(_QWORD *)a1 = result + 16;
  }
  *(_QWORD *)a1 = 0LL;
  return result;
}
