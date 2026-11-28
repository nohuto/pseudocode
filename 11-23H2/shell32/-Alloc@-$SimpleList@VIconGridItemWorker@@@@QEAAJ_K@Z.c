/*
 * XREFs of ?Alloc@?$SimpleList@VIconGridItemWorker@@@@QEAAJ_K@Z @ 0x1800CF5E4
 * Callers:
 *     ?ReadIcons@WorkspaceData@@AEAAJPEAUIStream@@@Z @ 0x1800CF064 (-ReadIcons@WorkspaceData@@AEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     ?Clear@?$SimpleList@VIconGridItemWorker@@@@QEAAXXZ @ 0x18008389C (-Clear@-$SimpleList@VIconGridItemWorker@@@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF778 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     ??1?$ScopeExitFn@V_lambda_fe4c477b74a134c39e12a17cfd840b96_@@@details@wil@@QEAA@XZ @ 0x1806B85AC (--1-$ScopeExitFn@V_lambda_fe4c477b74a134c39e12a17cfd840b96_@@@details@wil@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SimpleList<IconGridItemWorker>::Alloc(_QWORD *a1, unsigned __int64 a2)
{
  void *v4; // rax
  __int64 v5; // rbx
  _QWORD *v6; // rax
  _QWORD *v7; // rcx
  int v9[2]; // [rsp+20h] [rbp-18h] BYREF
  char v10; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  SimpleList<IconGridItemWorker>::Clear((__int64)a1);
  v4 = CoTaskMemAlloc(8 * a2);
  *a1 = v4;
  if ( v4 )
  {
    memset_0(v4, 0, 8 * a2);
    *(_QWORD *)v9 = a1;
    v10 = 1;
    a1[1] = a2;
    a1[2] = a2;
    v5 = 0LL;
    if ( !a2 )
      return 0LL;
    while ( 1 )
    {
      v6 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
      v7 = v6;
      if ( v6 )
      {
        v6[1] = 0LL;
        *((_DWORD *)v6 + 4) = 0;
        v6[3] = 0LL;
        *((_DWORD *)v6 + 8) = 0;
        *v6 = &IconGridItemWorker::`vftable';
      }
      else
      {
        v7 = 0LL;
      }
      *(_QWORD *)(*a1 + 8 * v5) = v7;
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
      v9[0]);
    wil::details::ScopeExitFn<_lambda_fe4c477b74a134c39e12a17cfd840b96_>::~ScopeExitFn<_lambda_fe4c477b74a134c39e12a17cfd840b96_>(v9);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3C,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
      (const char *)0x8007000ELL,
      v9[0]);
  }
  return 2147942414LL;
}
