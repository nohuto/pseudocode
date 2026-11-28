/*
 * XREFs of ?erase@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceView@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceView@@@std@@@std@@@2@0@Z @ 0x18008411C
 * Callers:
 *     ?_OnViewDestroyed@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180083FF0 (-_OnViewDestroyed@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Int.c)
 * Callees:
 *     ??4ShellExperienceView@@QEAAAEAU0@$$QEAU0@@Z @ 0x1800704DC (--4ShellExperienceView@@QEAAAEAU0@$$QEAU0@@Z.c)
 *     ??1ShellExperienceView@@QEAA@XZ @ 0x180070740 (--1ShellExperienceView@@QEAA@XZ.c)
 */

__int64 *__fastcall std::vector<ShellExperienceView>::erase(HSTRING **a1, __int64 *a2, __int64 a3, __int64 a4)
{
  HSTRING *v4; // rbp
  __int64 v5; // rsi
  HSTRING *v9; // r14
  __int64 *result; // rax
  HSTRING *v11; // r14
  __int64 v12; // rbp
  HSTRING *v13; // r14
  HSTRING *i; // rsi

  v4 = *a1;
  v5 = a4;
  if ( (HSTRING *)a3 == *a1 && (v9 = a1[1], (HSTRING *)a4 == v9) )
  {
    while ( v4 != v9 )
    {
      ShellExperienceView::~ShellExperienceView(v4);
      v4 += 3;
    }
    a1[1] = *a1;
  }
  else if ( a3 != a4 )
  {
    v11 = a1[1];
    v12 = a3;
    if ( (HSTRING *)a4 != v11 )
    {
      do
      {
        ShellExperienceView::operator=(v12, v5);
        v12 += 24LL;
        v5 += 24LL;
      }
      while ( (HSTRING *)v5 != v11 );
    }
    v13 = a1[1];
    for ( i = (HSTRING *)v12; i != v13; i += 3 )
      ShellExperienceView::~ShellExperienceView(i);
    a1[1] = (HSTRING *)v12;
  }
  result = a2;
  *a2 = a3;
  return result;
}
