/*
 * XREFs of wil::details::ScopeExitFn__lambda_065e4b30b5ad540c439a4c8f519e778e___::_ScopeExitFn__lambda_065e4b30b5ad540c439a4c8f519e778e___ @ 0x1801F6810
 * Callers:
 *     _SystemSettings::WorkplaceHandlers::CEnrollmentHelper::GetStringByNodePath_::_1_::dtor$9 @ 0x1802C6300 (_SystemSettings--WorkplaceHandlers--CEnrollmentHelper--GetStringByNodePath_--_1_--dtor$9.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::ScopeExitFn__lambda_065e4b30b5ad540c439a4c8f519e778e___::_ScopeExitFn__lambda_065e4b30b5ad540c439a4c8f519e778e___(
        __int64 a1)
{
  OLECHAR *v2; // rbx
  OLECHAR ***v3; // rax

  v2 = 0LL;
  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    VariantClear(*(VARIANTARG **)a1);
    v3 = *(OLECHAR ****)(a1 + 8);
    if ( *v3 )
      v2 = **v3;
    SysFreeString(v2);
  }
}
