/*
 * XREFs of sub_180004920 @ 0x180004920
 * Callers:
 *     CreateProcessInternalW @ 0x1800451E0 (CreateProcessInternalW.c)
 * Callees:
 *     sub_180085AC4 @ 0x180085AC4 (sub_180085AC4.c)
 */

__int64 __fastcall sub_180004920(int a1, _DWORD *a2)
{
  __int64 result; // rax
  int v4; // [rsp+50h] [rbp+18h] BYREF
  char v5; // [rsp+58h] [rbp+20h] BYREF

  result = (unsigned int)sub_180085AC4(a1, 11, (_DWORD)a2, (unsigned int)&v4, (__int64)&v5) | 0x10000000;
  if ( (int)result >= 0 )
  {
    if ( *a2 == 720896 && (v4 & 0x24) == 0x24 )
      *a2 = 720898;
    return 0LL;
  }
  return result;
}
