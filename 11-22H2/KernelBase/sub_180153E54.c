/*
 * XREFs of sub_180153E54 @ 0x180153E54
 * Callers:
 *     sub_180151610 @ 0x180151610 (sub_180151610.c)
 * Callees:
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 *     sub_18001AAA0 @ 0x18001AAA0 (sub_18001AAA0.c)
 *     sub_180152BD4 @ 0x180152BD4 (sub_180152BD4.c)
 *     sub_1801540B4 @ 0x1801540B4 (sub_1801540B4.c)
 */

__int64 __fastcall sub_180153E54(__int64 a1, wchar_t *a2, _DWORD *a3)
{
  int v5; // ebx
  __int64 result; // rax
  _QWORD *v7; // r9
  unsigned __int64 v8; // rbx
  int v9; // eax
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v11; // [rsp+48h] [rbp+10h] BYREF

  v11 = 0LL;
  v5 = sub_1801540B4(a1, &v11);
  if ( v5 < 0 )
  {
    sub_180015A00(
      (int)retaddr,
      550,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      v5,
      "GetSystemMetadataPathForPackageFamily");
    return (unsigned int)v5;
  }
  v7 = (_QWORD *)v11;
  v8 = *(unsigned int *)(v11 + 8) + 13LL;
  if ( (unsigned int)*a3 >= v8 )
  {
    *a3 = 0;
    v9 = sub_18001AAA0(a2, v8, L"%s%s", *v7, L"\\SharedLocal");
    if ( v9 < 0 )
      return sub_180152BD4(
               (int)retaddr,
               0x23Cu,
               (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
               (unsigned int)v9,
               "RtlStringCchPrintfW %u",
               v8);
    result = 0LL;
  }
  else
  {
    result = 2147942522LL;
  }
  *a3 = v8;
  return result;
}
