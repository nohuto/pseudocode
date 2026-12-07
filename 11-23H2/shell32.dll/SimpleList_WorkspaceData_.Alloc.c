/*
 * XREFs of ?Alloc@?$SimpleList@VWorkspaceData@@@@QEAAJ_K@Z
 * Callers:
 *     ?Init@DesktopData@@QEAAJPEBUGridWorkspace@@_K@Z
 *     ?ReadWorkspaces@DesktopData@@AEAAJPEAUIStream@@@Z
 * Callees:
 *     ??1?$ScopeExitFn@V_lambda_88059128bb1281d8063078a8b7bb505f_@@@details@wil@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Clear@?$SimpleList@VWorkspaceData@@@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SimpleList<WorkspaceData>::Alloc(_QWORD *a1, unsigned __int64 a2)
{
  void *v4; // rax
  __int64 v5; // rdi
  _QWORD *v6; // rax
  _QWORD *v7; // rcx
  int v9[2]; // [rsp+20h] [rbp-18h] BYREF
  char v10; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  SimpleList<WorkspaceData>::Clear((__int64)a1);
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
    {
      return 0LL;
    }
    while ( 1 )
    {
      v6 = operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
      v7 = v6;
      if ( v6 )
      {
        *v6 = &WorkspaceData::`vftable';
        v6[2] = &GridWorkspaceWorker::`vftable';
        v6[6] = L"%02d:(%03dx%03d)";
        v6[4] = 0LL;
        *((_DWORD *)v6 + 14) = 0;
        *((_DWORD *)v6 + 15) = 0;
        v6[8] = 0LL;
        v6[9] = 0LL;
        v6[10] = 0LL;
      }
      else
      {
        v7 = 0LL;
      }
      *(_QWORD *)(*a1 + 8 * v5) = v7;
      if ( !*(_QWORD *)(*a1 + 8 * v5) )
      {
        break;
      }
      if ( ++v5 >= a2 )
      {
        return 0LL;
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      72LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
      (const char *)0x8007000ELL);
    wil::details::ScopeExitFn<_lambda_88059128bb1281d8063078a8b7bb505f_>::~ScopeExitFn<_lambda_88059128bb1281d8063078a8b7bb505f_>((__int64)v9);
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
