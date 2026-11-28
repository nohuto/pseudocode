/*
 * XREFs of sub_180153CFC @ 0x180153CFC
 * Callers:
 *     sub_180151880 @ 0x180151880 (sub_180151880.c)
 * Callees:
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 *     sub_180018824 @ 0x180018824 (sub_180018824.c)
 *     sub_18001AAA0 @ 0x18001AAA0 (sub_18001AAA0.c)
 *     sub_18001C654 @ 0x18001C654 (sub_18001C654.c)
 *     sub_180080754 @ 0x180080754 (sub_180080754.c)
 *     sub_180152BD4 @ 0x180152BD4 (sub_180152BD4.c)
 */

__int64 __fastcall sub_180153CFC(__int64 a1, _WORD *a2, wchar_t *a3, _DWORD *a4)
{
  int v7; // ebx
  __int64 result; // rax
  int v9; // eax
  PVOID *v10; // r9
  unsigned __int64 v11; // rbx
  int v12; // eax
  int v13; // eax
  int v14; // [rsp+30h] [rbp-28h]
  int v15; // [rsp+30h] [rbp-28h]
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]
  PVOID *v17; // [rsp+68h] [rbp+10h] BYREF
  __int64 v18; // [rsp+70h] [rbp+18h] BYREF

  v17 = 0LL;
  v7 = sub_180080754(a1, &v17);
  if ( v7 < 0 )
  {
    sub_180015A00(
      (int)retaddr,
      501,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      v7,
      "GetPublisherRootPath %ws",
      a2);
    return (unsigned int)v7;
  }
  v9 = sub_180018824(a2, 0x7FFFFFFFLL, &v18);
  if ( v9 < 0 )
    return sub_180152BD4(
             (int)retaddr,
             0x1FBu,
             (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
             (unsigned int)v9,
             "RtlStringCchLengthW %ws",
             a2);
  v10 = v17;
  v11 = *((unsigned int *)v17 + 2) + v18 + 2;
  if ( (unsigned int)*a4 < v11 )
  {
    result = 2147942522LL;
LABEL_13:
    *a4 = v11;
    return result;
  }
  *a4 = 0;
  v12 = sub_18001AAA0(a3, v11, L"%s\\", *v10);
  if ( v12 >= 0 )
  {
    v13 = sub_18001C654(a3, v11, (__int64)a2);
    if ( v13 < 0 )
    {
      v15 = v11;
      return sub_180152BD4(
               (int)retaddr,
               0x214u,
               (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
               (unsigned int)v13,
               "RtlStringCchCatW %ws size %u",
               a2,
               v15);
    }
    result = 0LL;
    goto LABEL_13;
  }
  v14 = v11;
  return sub_180152BD4(
           (int)retaddr,
           0x210u,
           (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
           (unsigned int)v12,
           "RtlStringCchPrintfW %ws size %u",
           a2,
           v14);
}
