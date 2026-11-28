/*
 * XREFs of ?Alloc@?$SimpleList@VDesktopData@@@@QEAAJ_K@Z @ 0x180058F88
 * Callers:
 *     ?ReadDesktops@DesktopDictionary@@AEAAJPEAUIStream@@@Z @ 0x180058E98 (-ReadDesktops@DesktopDictionary@@AEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Clear@?$SimpleList@VDesktopData@@@@QEAAXXZ @ 0x1800591A0 (-Clear@-$SimpleList@VDesktopData@@@@QEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SimpleList<DesktopData>::Alloc(_QWORD *a1, unsigned __int64 a2)
{
  void *v4; // rax
  char v5; // bp
  __int64 v6; // rbx
  _QWORD *v7; // rcx
  unsigned int v8; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  ((void (*)(void))SimpleList<DesktopData>::Clear)();
  v4 = CoTaskMemAlloc(8 * a2);
  *a1 = v4;
  if ( v4 )
  {
    memset_0(v4, 0, 8 * a2);
    v5 = 1;
    a1[1] = a2;
    a1[2] = a2;
    v6 = 0LL;
    if ( a2 )
    {
      while ( 1 )
      {
        v7 = operator new(0x68uLL, (const struct std::nothrow_t *)&std::nothrow);
        if ( v7 )
        {
          *v7 = &DesktopData::`vftable';
          v7[2] = 0LL;
          v7[3] = 0LL;
          v7[4] = 0LL;
          v7[5] = 0LL;
          v7[6] = 0LL;
          v7[7] = 0LL;
          v7[8] = 0LL;
          v7[9] = 0LL;
          *((_DWORD *)v7 + 20) = 0;
          *((_BYTE *)v7 + 84) = 0;
          v7[11] = 0LL;
          *((_DWORD *)v7 + 24) = 0;
          *((_BYTE *)v7 + 100) = 0;
        }
        else
        {
          v7 = 0LL;
        }
        *(_QWORD *)(*a1 + 8 * v6) = v7;
        if ( !*(_QWORD *)(*a1 + 8 * v6) )
          break;
        if ( ++v6 >= a2 )
          goto LABEL_7;
      }
      v8 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x48,
        (int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
        (const char *)0x8007000ELL);
    }
    else
    {
LABEL_7:
      v5 = 0;
      v8 = 0;
    }
    if ( v5 )
      SimpleList<DesktopData>::Clear(a1);
  }
  else
  {
    v8 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3C,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
      (const char *)0x8007000ELL);
  }
  return v8;
}
