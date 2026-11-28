/*
 * XREFs of ?Add@?$SimpleList@VDesktopData@@@@QEAAJPEAPEAVDesktopData@@@Z @ 0x1800590BC
 * Callers:
 *     ?AddDesktop@DesktopDictionary@@QEAAJPEAPEAVDesktopData@@@Z @ 0x180059094 (-AddDesktop@DesktopDictionary@@QEAAJPEAPEAVDesktopData@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall SimpleList<DesktopData>::Add(void **a1, _QWORD *a2)
{
  _QWORD *v4; // r8
  char *v5; // rcx
  char *v6; // rdx
  void *v7; // rcx
  void *v8; // rdx
  LPVOID v9; // rax
  __int64 v11; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = operator new(0x68uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    *v4 = &DesktopData::`vftable';
    v4[2] = 0LL;
    v4[3] = 0LL;
    v4[4] = 0LL;
    v4[5] = 0LL;
    v4[6] = 0LL;
    v4[7] = 0LL;
    v4[8] = 0LL;
    v4[9] = 0LL;
    *((_DWORD *)v4 + 20) = 0;
    *((_BYTE *)v4 + 84) = 0;
    v4[11] = 0LL;
    *((_DWORD *)v4 + 24) = 0;
    *((_BYTE *)v4 + 100) = 0;
  }
  else
  {
    v4 = 0LL;
  }
  *a2 = v4;
  if ( v4 )
  {
    v5 = (char *)a1[1];
    v6 = (char *)a1[2];
    if ( v5 != v6 )
    {
LABEL_7:
      *((_QWORD *)*a1 + (_QWORD)v5) = v4;
      a1[1] = (char *)a1[1] + 1;
      return 0LL;
    }
    v7 = *a1;
    v8 = v6 + 1;
    a1[2] = v8;
    v9 = CoTaskMemRealloc(v7, 8LL * (_QWORD)v8);
    *a1 = v9;
    if ( v9 )
    {
      v5 = (char *)a1[1];
      v4 = (_QWORD *)*a2;
      goto LABEL_7;
    }
    v11 = 46LL;
  }
  else
  {
    v11 = 41LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
    (const char *)0x8007000ELL);
  return 2147942414LL;
}
