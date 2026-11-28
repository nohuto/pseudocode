/*
 * XREFs of sub_18006F0F0 @ 0x18006F0F0
 * Callers:
 *     sub_18006EF34 @ 0x18006EF34 (sub_18006EF34.c)
 *     sub_18006F068 @ 0x18006F068 (sub_18006F068.c)
 * Callees:
 *     sub_180007940 @ 0x180007940 (sub_180007940.c)
 *     sub_18001C654 @ 0x18001C654 (sub_18001C654.c)
 *     sub_180152BD4 @ 0x180152BD4 (sub_180152BD4.c)
 */

__int64 __fastcall sub_18006F0F0(__int64 a1, __int64 a2, __int64 a3, int a4, _WORD *a5, unsigned int *a6)
{
  unsigned int v7; // edi
  __int64 result; // rax
  int v10; // eax
  __int64 v11; // r11
  int v12; // eax
  void *retaddr; // [rsp+48h] [rbp+0h]

  v7 = a4 + *(_DWORD *)(a2 + 8) + 1;
  if ( *a6 < (unsigned __int64)v7 )
  {
    result = 2147942522LL;
LABEL_3:
    *a6 = v7;
    return result;
  }
  *a6 = 0;
  v10 = sub_180007940(a5, v7, *(_QWORD *)a2);
  if ( v10 < 0 )
    return sub_180152BD4(
             retaddr,
             918LL,
             "onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
             (unsigned int)v10,
             "RtlStringCchCopyW %ws size %u",
             a3,
             a4);
  v12 = sub_18001C654(a5, v11, a3);
  if ( v12 >= 0 )
  {
    result = 0LL;
    goto LABEL_3;
  }
  return sub_180152BD4(
           retaddr,
           922LL,
           "onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
           (unsigned int)v12,
           "RtlStringCchCatW %ws size %u",
           a3,
           a4);
}
