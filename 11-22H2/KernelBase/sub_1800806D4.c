/*
 * XREFs of sub_1800806D4 @ 0x1800806D4
 * Callers:
 *     GetPublisherRootFolder @ 0x180080630 (GetPublisherRootFolder.c)
 * Callees:
 *     sub_180007940 @ 0x180007940 (sub_180007940.c)
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 *     sub_180080754 @ 0x180080754 (sub_180080754.c)
 *     sub_180152BD4 @ 0x180152BD4 (sub_180152BD4.c)
 */

__int64 __fastcall sub_1800806D4(__int64 a1, _WORD *a2, unsigned int *a3)
{
  int v5; // edi
  unsigned int v6; // r11d
  unsigned __int64 v7; // rdx
  int v8; // eax
  __int64 result; // rax
  void *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v11; // [rsp+58h] [rbp+20h] BYREF

  v11 = 0LL;
  v5 = sub_180080754(a1, &v11);
  if ( v5 < 0 )
  {
    sub_180015A00(
      (int)retaddr,
      761,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      v5,
      "GetPublisherRootPath");
    return (unsigned int)v5;
  }
  else
  {
    v6 = *(_DWORD *)(v11 + 8) + 1;
    if ( !a2 || (v7 = *a3, v7 < v6) )
    {
      result = 2147942522LL;
      goto LABEL_6;
    }
    v8 = sub_180007940(a2, v7, *(_QWORD *)v11);
    if ( v8 >= 0 )
    {
      result = 0LL;
LABEL_6:
      *a3 = v6;
      return result;
    }
    return sub_180152BD4(
             retaddr,
             772LL,
             "onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
             (unsigned int)v8,
             "RtlStringCchCopyW");
  }
}
