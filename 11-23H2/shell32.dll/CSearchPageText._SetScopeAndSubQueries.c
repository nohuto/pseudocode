/*
 * XREFs of ?_SetScopeAndSubQueries@CSearchPageText@@AEAAJPEAUIScope@@PEAUIShellItemArray@@@Z
 * Callers:
 *     ?LayoutInitialized@CSearchPageText@@UEAAJXZ
 * Callees:
 *     ?_CheckSingleSubQuery@CSearchPageText@@AEAAJPEAUIScope@@PEAUIShellItemArray@@H@Z
 *     DPA_DestroyCallback
 */

__int64 __fastcall CSearchPageText::_SetScopeAndSubQueries(
        CSearchPageText *this,
        struct IScope *a2,
        struct IShellItemArray *a3)
{
  struct _DPA *v5; // rcx

  v5 = (struct _DPA *)*((_QWORD *)this + 29);
  if ( v5 )
  {
    DPA_DestroyCallback(v5, (PFNDAENUMCALLBACK)DPA_ReleaseCB<IShellItem>, 0LL);
    *((_QWORD *)this + 29) = 0LL;
  }
  return CSearchPageText::_CheckSingleSubQuery(this, a2, a3, 1);
}
