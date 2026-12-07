/*
 * XREFs of ?Alloc@?$SimpleList@VGridWorkspaceWorker@@@@QEAAJ_K@Z
 * Callers:
 *     ?FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42@Z
 *     ?Serialize@DesktopData@@UEAAJPEAUIStream@@PEAG@Z
 * Callees:
 *     ??1?$ScopeExitFn@V_lambda_2d244b0278302c256aa771d3d156fa63_@@@details@wil@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??3@YAXPEAX_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     memset_0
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
        operator delete(v11);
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
    {
      return 0LL;
    }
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
      {
        break;
      }
      if ( ++v6 >= a2 )
      {
        return 0LL;
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      72LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
      (const char *)0x8007000ELL);
    wil::details::ScopeExitFn<_lambda_2d244b0278302c256aa771d3d156fa63_>::~ScopeExitFn<_lambda_2d244b0278302c256aa771d3d156fa63_>((__int64)v12);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      60LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
      (const char *)0x8007000ELL);
  }
  return 2147942414LL;
}
