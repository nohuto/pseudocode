/*
 * XREFs of ?Alloc@?$SimpleList@VDesktopData@@@@QEAAJ_K@Z @ 0x1800CF6BC
 * Callers:
 *     ?ReadDesktops@DesktopDictionary@@AEAAJPEAUIStream@@@Z @ 0x1800CE6E0 (-ReadDesktops@DesktopDictionary@@AEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     ?Clear@?$SimpleList@VDesktopData@@@@QEAAXXZ @ 0x1800CFAAC (-Clear@-$SimpleList@VDesktopData@@@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF778 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     ??1?$ScopeExitFn@V_lambda_d04f220ffd83276046a97a711c8bcb6f_@@@details@wil@@QEAA@XZ @ 0x1806B8338 (--1-$ScopeExitFn@V_lambda_d04f220ffd83276046a97a711c8bcb6f_@@@details@wil@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SimpleList<DesktopData>::Alloc(_QWORD *a1, unsigned __int64 a2)
{
  void *v4; // rax
  __int64 v5; // rbx
  _QWORD *v6; // rcx
  int v8[2]; // [rsp+20h] [rbp-18h] BYREF
  char v9; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  SimpleList<DesktopData>::Clear(a1);
  v4 = CoTaskMemAlloc(8 * a2);
  *a1 = v4;
  if ( v4 )
  {
    memset_0(v4, 0, 8 * a2);
    *(_QWORD *)v8 = a1;
    v9 = 1;
    a1[1] = a2;
    a1[2] = a2;
    v5 = 0LL;
    if ( !a2 )
      return 0LL;
    while ( 1 )
    {
      v6 = operator new(0x68uLL, (const struct std::nothrow_t *)&std::nothrow);
      if ( v6 )
      {
        *v6 = &DesktopData::`vftable';
        v6[2] = 0LL;
        v6[3] = 0LL;
        v6[4] = 0LL;
        v6[5] = 0LL;
        v6[6] = 0LL;
        v6[7] = 0LL;
        v6[8] = 0LL;
        v6[9] = 0LL;
        *((_DWORD *)v6 + 20) = 0;
        *((_BYTE *)v6 + 84) = 0;
        v6[11] = 0LL;
        *((_DWORD *)v6 + 24) = 0;
        *((_BYTE *)v6 + 100) = 0;
      }
      else
      {
        v6 = 0LL;
      }
      *(_QWORD *)(*a1 + 8 * v5) = v6;
      if ( !*(_QWORD *)(*a1 + 8 * v5) )
        break;
      if ( ++v5 >= a2 )
        return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x48,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
      (const char *)0x8007000ELL,
      v8[0]);
    wil::details::ScopeExitFn<_lambda_d04f220ffd83276046a97a711c8bcb6f_>::~ScopeExitFn<_lambda_d04f220ffd83276046a97a711c8bcb6f_>(v8);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3C,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
      (const char *)0x8007000ELL,
      v8[0]);
  }
  return 2147942414LL;
}
