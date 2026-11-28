/*
 * XREFs of ?Alloc@?$SimpleList@VWorkspaceData@@@@QEAAJ_K@Z @ 0x18005ACDC
 * Callers:
 *     ?Init@DesktopData@@QEAAJPEBUGridWorkspace@@_K@Z @ 0x180059538 (-Init@DesktopData@@QEAAJPEBUGridWorkspace@@_K@Z.c)
 *     ?ReadWorkspaces@DesktopData@@AEAAJPEAUIStream@@@Z @ 0x18005AE6C (-ReadWorkspaces@DesktopData@@AEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Clear@?$SimpleList@VWorkspaceData@@@@QEAAXXZ @ 0x18005AE0C (-Clear@-$SimpleList@VWorkspaceData@@@@QEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SimpleList<WorkspaceData>::Alloc(_QWORD *a1, unsigned __int64 a2)
{
  void *v4; // rax
  char v5; // bp
  __int64 v6; // rbx
  _QWORD *v7; // rax
  _QWORD *v8; // rcx
  unsigned int v9; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  ((void (*)(void))SimpleList<WorkspaceData>::Clear)();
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
        v7 = operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
        v8 = v7;
        if ( v7 )
        {
          *v7 = &WorkspaceData::`vftable';
          v7[2] = &GridWorkspaceWorker::`vftable';
          v7[6] = L"%02d:(%03dx%03d)";
          *((_DWORD *)v7 + 8) = 0;
          *((_DWORD *)v7 + 9) = 0;
          *((_DWORD *)v7 + 14) = 0;
          *((_DWORD *)v7 + 15) = 0;
          v7[8] = 0LL;
          v7[9] = 0LL;
          v7[10] = 0LL;
        }
        else
        {
          v8 = 0LL;
        }
        *(_QWORD *)(*a1 + 8 * v6) = v8;
        if ( !*(_QWORD *)(*a1 + 8 * v6) )
          break;
        if ( ++v6 >= a2 )
          goto LABEL_7;
      }
      v9 = -2147024882;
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
      v9 = 0;
    }
    if ( v5 )
      SimpleList<WorkspaceData>::Clear(a1);
  }
  else
  {
    v9 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3C,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
      (const char *)0x8007000ELL);
  }
  return v9;
}
