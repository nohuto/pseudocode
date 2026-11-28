/*
 * XREFs of ?Alloc@?$SimpleList@VGridWorkspaceWorker@@@@QEAAJ_K@Z @ 0x180094F64
 * Callers:
 *     ?Serialize@DesktopData@@UEAAJPEAUIStream@@PEAG@Z @ 0x18008CE60 (-Serialize@DesktopData@@UEAAJPEAUIStream@@PEAG@Z.c)
 *     ?FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42@Z @ 0x1800CEB04 (-FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF778 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     ??1?$ScopeExitFn@V_lambda_2d244b0278302c256aa771d3d156fa63_@@@details@wil@@QEAA@XZ @ 0x1806B8ED4 (--1-$ScopeExitFn@V_lambda_2d244b0278302c256aa771d3d156fa63_@@@details@wil@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SimpleList<GridWorkspaceWorker>::Alloc(__int64 a1, unsigned __int64 a2)
{
  _QWORD *v4; // rcx
  void *v5; // rax
  __int64 v6; // rdi
  _QWORD *v7; // rax
  _QWORD *v8; // rcx
  unsigned __int64 i; // rdi
  _QWORD *v11; // rax
  int v12[2]; // [rsp+20h] [rbp-18h] BYREF
  char v13; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = *(_QWORD **)a1;
  if ( v4 )
  {
    for ( i = 0LL; i < *(_QWORD *)(a1 + 16); ++i )
    {
      v11 = (_QWORD *)v4[i];
      if ( v11 )
      {
        *v11 = &GridWorkspaceWorker::`vftable';
        operator delete(v11, 0x28uLL);
        v4 = *(_QWORD **)a1;
      }
    }
    CoTaskMemFree(v4);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
  v5 = CoTaskMemAlloc(8 * a2);
  *(_QWORD *)a1 = v5;
  if ( v5 )
  {
    memset_0(v5, 0, 8 * a2);
    *(_QWORD *)v12 = a1;
    v13 = 1;
    *(_QWORD *)(a1 + 8) = a2;
    *(_QWORD *)(a1 + 16) = a2;
    v6 = 0LL;
    if ( !a2 )
      return 0LL;
    while ( 1 )
    {
      v7 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
      v8 = v7;
      if ( v7 )
      {
        *v7 = &GridWorkspaceWorker::`vftable';
        v7[4] = L"%02d:(%03dx%03d)";
        v7[2] = 0LL;
      }
      else
      {
        v8 = 0LL;
      }
      *(_QWORD *)(*(_QWORD *)a1 + 8 * v6) = v8;
      if ( !*(_QWORD *)(*(_QWORD *)a1 + 8 * v6) )
        break;
      if ( ++v6 >= a2 )
        return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x48,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
      (const char *)0x8007000ELL,
      v12[0]);
    wil::details::ScopeExitFn<_lambda_2d244b0278302c256aa771d3d156fa63_>::~ScopeExitFn<_lambda_2d244b0278302c256aa771d3d156fa63_>(v12);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3C,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
      (const char *)0x8007000ELL,
      v12[0]);
  }
  return 2147942414LL;
}
