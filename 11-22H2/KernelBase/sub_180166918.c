/*
 * XREFs of sub_180166918 @ 0x180166918
 * Callers:
 *     sub_180166A64 @ 0x180166A64 (sub_180166A64.c)
 * Callees:
 *     sub_180002F2C @ 0x180002F2C (sub_180002F2C.c)
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_1800158D8 @ 0x1800158D8 (sub_1800158D8.c)
 *     LocalFree @ 0x180021F90 (LocalFree.c)
 *     sub_180024FB8 @ 0x180024FB8 (sub_180024FB8.c)
 *     sub_18006D180 @ 0x18006D180 (sub_18006D180.c)
 */

__int64 __fastcall sub_180166918(void **a1, const WCHAR **a2, void *a3)
{
  const WCHAR **v3; // rbp
  __int64 v4; // rsi
  const WCHAR **v5; // rdi
  __int64 v7; // rax
  int v8; // eax
  unsigned int v9; // ebx
  HLOCAL v10; // rbx
  char *v11; // rcx
  char *v12; // r15
  int v13; // eax
  int v14; // esi
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]
  char *v17; // [rsp+68h] [rbp+10h] BYREF
  HLOCAL hMem; // [rsp+70h] [rbp+18h] BYREF

  hMem = a3;
  v3 = a2 + 3;
  v4 = 0LL;
  v5 = a2;
  while ( a2 != v3 )
  {
    if ( *a2 )
    {
      v7 = -1LL;
      do
        ++v7;
      while ( (*a2)[v7] );
    }
    else
    {
      v7 = 0LL;
    }
    v4 += v7;
    ++a2;
  }
  hMem = 0LL;
  v8 = sub_180002F2C(&hMem, 0LL, v4);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v10 = hMem;
    v11 = (char *)hMem;
    v17 = (char *)hMem;
    v12 = (char *)hMem + 2 * v4 + 2;
    while ( v5 != v3 )
    {
      if ( *v5 )
      {
        v13 = sub_18006D180(v11, (v12 - v11) >> 1, *v5, &v17, 0LL, 0x100u);
        v14 = v13;
        if ( v13 < 0 )
        {
          sub_180013598((int)retaddr, 1733, (int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h", v13);
          v9 = v14;
          goto LABEL_20;
        }
        v11 = v17;
      }
      ++v5;
    }
    if ( a1 == &hMem )
    {
      if ( v10 )
        LocalFree(v10);
    }
    else
    {
      sub_180024FB8(a1, v10);
    }
    return 0LL;
  }
  else
  {
    sub_180013598((int)retaddr, 1725, (int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h", v8);
LABEL_20:
    sub_1800158D8(&hMem);
    return v9;
  }
}
