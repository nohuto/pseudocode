/*
 * XREFs of ?Alloc@?$SimpleList@VGridWorkspaceWorker@@@@QEAAJ_K@Z @ 0x180095740
 * Callers:
 *     ?FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42@Z @ 0x18005C4E0 (-FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42.c)
 *     ?Serialize@DesktopData@@UEAAJPEAUIStream@@PEAG@Z @ 0x180068AA0 (-Serialize@DesktopData@@UEAAJPEAUIStream@@PEAG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Clear@?$SimpleList@VGridWorkspaceWorker@@@@QEAAXXZ @ 0x180095C0C (-Clear@-$SimpleList@VGridWorkspaceWorker@@@@QEAAXXZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SimpleList<GridWorkspaceWorker>::Alloc(__int64 a1, unsigned __int64 a2)
{
  void *v4; // rcx
  char v5; // si
  void *v6; // rax
  __int64 v7; // rdi
  _QWORD *v8; // rax
  _QWORD *v9; // rcx
  unsigned int v10; // edi
  unsigned __int64 i; // rdi
  _QWORD *v13; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = *(void **)a1;
  v5 = 1;
  if ( v4 )
  {
    for ( i = 0LL; i < *(_QWORD *)(a1 + 16); ++i )
    {
      v4 = *(void **)a1;
      v13 = *(_QWORD **)(*(_QWORD *)a1 + 8 * i);
      if ( v13 )
      {
        *v13 = &GridWorkspaceWorker::`vftable';
        operator delete(v13, 0x28uLL);
        v4 = *(void **)a1;
      }
    }
    CoTaskMemFree(v4);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
  v6 = CoTaskMemAlloc(8 * a2);
  *(_QWORD *)a1 = v6;
  if ( v6 )
  {
    memset_0(v6, 0, 8 * a2);
    *(_QWORD *)(a1 + 8) = a2;
    *(_QWORD *)(a1 + 16) = a2;
    v7 = 0LL;
    if ( a2 )
    {
      while ( 1 )
      {
        v8 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
        v9 = v8;
        if ( v8 )
        {
          *v8 = &GridWorkspaceWorker::`vftable';
          v8[4] = L"%02d:(%03dx%03d)";
          *((_DWORD *)v8 + 4) = 0;
          *((_DWORD *)v8 + 5) = 0;
        }
        else
        {
          v9 = 0LL;
        }
        *(_QWORD *)(*(_QWORD *)a1 + 8 * v7) = v9;
        if ( !*(_QWORD *)(*(_QWORD *)a1 + 8 * v7) )
          break;
        if ( ++v7 >= a2 )
          goto LABEL_8;
      }
      v10 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x48,
        (int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
        (const char *)0x8007000ELL);
    }
    else
    {
LABEL_8:
      v5 = 0;
      v10 = 0;
    }
    if ( v5 )
      SimpleList<GridWorkspaceWorker>::Clear(a1);
  }
  else
  {
    v10 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3C,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
      (const char *)0x8007000ELL);
  }
  return v10;
}
