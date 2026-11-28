/*
 * XREFs of ?erase@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceView@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceView@@@std@@@std@@@2@0@Z @ 0x18000D91C
 * Callers:
 *     ?_OnViewDestroyed@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18000D858 (-_OnViewDestroyed@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Int.c)
 * Callees:
 *     ??1ShellExperienceView@@QEAA@XZ @ 0x180049BA4 (--1ShellExperienceView@@QEAA@XZ.c)
 *     ??4ShellExperienceView@@QEAAAEAU0@$$QEAU0@@Z @ 0x180049C68 (--4ShellExperienceView@@QEAAAEAU0@$$QEAU0@@Z.c)
 */

ShellExperienceView **__fastcall std::vector<ShellExperienceView>::erase(
        ShellExperienceView **a1,
        ShellExperienceView **a2,
        ShellExperienceView *a3,
        ShellExperienceView *a4)
{
  ShellExperienceView *v4; // rdi
  ShellExperienceView *v5; // rbp
  ShellExperienceView *v9; // r14
  ShellExperienceView **result; // rax
  ShellExperienceView *v11; // r14
  ShellExperienceView *i; // rbp

  v4 = *a1;
  v5 = a4;
  if ( a3 == *a1 && (v9 = a1[1], a4 == v9) )
  {
    if ( v4 != v9 )
    {
      do
      {
        ShellExperienceView::~ShellExperienceView(v4);
        v4 = (ShellExperienceView *)((char *)v4 + 24);
      }
      while ( v4 != v9 );
      v4 = *a1;
    }
  }
  else
  {
    if ( a3 == a4 )
      goto LABEL_7;
    v11 = a1[1];
    v4 = a3;
    if ( a4 != v11 )
    {
      do
      {
        ShellExperienceView::operator=(v4, v5);
        v4 = (ShellExperienceView *)((char *)v4 + 24);
        v5 = (ShellExperienceView *)((char *)v5 + 24);
      }
      while ( v5 != v11 );
      v11 = a1[1];
    }
    for ( i = v4; i != v11; i = (ShellExperienceView *)((char *)i + 24) )
      ShellExperienceView::~ShellExperienceView(i);
  }
  a1[1] = v4;
LABEL_7:
  result = a2;
  *a2 = a3;
  return result;
}
