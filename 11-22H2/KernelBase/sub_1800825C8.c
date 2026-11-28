/*
 * XREFs of sub_1800825C8 @ 0x1800825C8
 * Callers:
 *     GetStateRootFolderBase @ 0x180082520 (GetStateRootFolderBase.c)
 * Callees:
 *     sub_180007940 @ 0x180007940 (sub_180007940.c)
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 *     sub_18001BFA4 @ 0x18001BFA4 (sub_18001BFA4.c)
 *     sub_18001BFF8 @ 0x18001BFF8 (sub_18001BFF8.c)
 *     sub_180152BD4 @ 0x180152BD4 (sub_180152BD4.c)
 */

__int64 __fastcall sub_1800825C8(__int64 a1, _WORD *a2, unsigned int *a3)
{
  int v5; // ebx
  __int64 v6; // rbx
  unsigned int v7; // r11d
  unsigned __int64 v8; // rdx
  int v9; // eax
  __int64 result; // rax
  int v11; // esi
  void *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v13; // [rsp+40h] [rbp+8h] BYREF

  v13 = 0LL;
  if ( *(_DWORD *)a1 )
  {
    v6 = a1 + 120;
    if ( !*(_QWORD *)(a1 + 120) )
    {
      v11 = sub_18001BFF8(a1, 0, a1 + 120);
      if ( v11 < 0 )
      {
        sub_180015A00(
          (int)retaddr,
          1611,
          (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
          v11,
          "GetStateRootPathInternal");
        sub_180015A00(
          (int)retaddr,
          736,
          (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
          v11,
          "GetStateRootPathBase");
        return (unsigned int)v11;
      }
    }
  }
  else
  {
    v5 = sub_18001BFA4(a1, &v13);
    if ( v5 < 0 )
    {
      sub_180015A00(
        (int)retaddr,
        732,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
        v5,
        "GetStateRootPath");
      return (unsigned int)v5;
    }
    v6 = v13;
  }
  v7 = *(_DWORD *)(v6 + 8) + 1;
  if ( !a2 || (v8 = *a3, v8 < v7) )
  {
    result = 2147942522LL;
    goto LABEL_8;
  }
  v9 = sub_180007940(a2, v8, *(_QWORD *)v6);
  if ( v9 >= 0 )
  {
    result = 0LL;
LABEL_8:
    *a3 = v7;
    return result;
  }
  return sub_180152BD4(
           retaddr,
           748LL,
           "onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
           (unsigned int)v9,
           "RtlStringCchCopyW");
}
