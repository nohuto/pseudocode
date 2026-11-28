/*
 * XREFs of sub_18006D180 @ 0x18006D180
 * Callers:
 *     PathCchCanonicalizeEx_0 @ 0x180028AA0 (PathCchCanonicalizeEx_0.c)
 *     PathCchAddBackslashEx @ 0x18006D0C0 (PathCchAddBackslashEx.c)
 *     PathCchAddExtension @ 0x180084960 (PathCchAddExtension.c)
 *     PathCchRenameExtension @ 0x1801343C0 (PathCchRenameExtension.c)
 *     sub_180166918 @ 0x180166918 (sub_180166918.c)
 * Callees:
 *     sub_18006D284 @ 0x18006D284 (sub_18006D284.c)
 *     sub_1801342D0 @ 0x1801342D0 (sub_1801342D0.c)
 *     sub_1801342FC @ 0x1801342FC (sub_1801342FC.c)
 */

__int64 __fastcall sub_18006D180(
        _WORD *a1,
        unsigned __int64 a2,
        const WCHAR *a3,
        _QWORD *a4,
        unsigned __int64 *a5,
        unsigned int a6)
{
  int v8; // ebx
  _WORD *v9; // r15
  unsigned __int64 v10; // rsi
  int v11; // eax
  unsigned __int64 v12; // rcx
  const WCHAR *v14; // rax
  unsigned __int64 v15; // [rsp+30h] [rbp-20h] BYREF
  _WORD *v16; // [rsp+38h] [rbp-18h] BYREF
  _QWORD *v17; // [rsp+40h] [rbp-10h]

  v17 = a4;
  v8 = 0;
  if ( (a6 & 0x100) != 0 )
  {
    if ( !a1 && a2 || a2 > 0x7FFFFFFF )
      v8 = -2147024809;
  }
  else if ( a2 - 1 > 0x7FFFFFFE )
  {
    v8 = -2147024809;
  }
  if ( v8 < 0 )
  {
    if ( a2 )
      *a1 = 0;
  }
  else
  {
    v16 = a1;
    v9 = a1;
    v15 = a2;
    v10 = a2;
    if ( (a6 & 0x100) != 0 )
    {
      v14 = &localAppDataRelativePath;
      if ( a3 )
        v14 = a3;
      a3 = v14;
    }
    v8 = 0;
    if ( (a6 & 0xFFFFE000) != 0 )
    {
      v8 = -2147024809;
      if ( a2 )
        *a1 = 0;
    }
    else if ( a2 )
    {
      v15 = 0LL;
      v11 = sub_18006D284((_DWORD)a1, a2, (unsigned int)&v15, (_DWORD)a3, 2147483646LL);
      v12 = v15;
      v8 = v11;
      v10 = a2 - v15;
      v15 = a2 - v15;
      v9 = &a1[v12];
      v16 = v9;
      if ( v11 >= 0 )
      {
        if ( (a6 & 0x200) != 0 && v10 > 1 )
          sub_1801342D0(&a1[v12], 2 * v10, a6);
        goto LABEL_10;
      }
    }
    else
    {
      if ( !*a3 )
      {
LABEL_10:
        if ( v17 )
          *v17 = v9;
        if ( a5 )
          *a5 = v10;
        return (unsigned int)v8;
      }
      v8 = a1 != 0LL ? -2147024774 : -2147024809;
    }
    if ( (a6 & 0x1C00) != 0 && a2 )
    {
      sub_1801342FC(a1, 2 * a2, a3, &v16, &v15, a6);
      v9 = v16;
      v10 = v15;
    }
    if ( (int)(v8 + 0x80000000) < 0 || v8 == -2147024774 )
      goto LABEL_10;
  }
  return (unsigned int)v8;
}
