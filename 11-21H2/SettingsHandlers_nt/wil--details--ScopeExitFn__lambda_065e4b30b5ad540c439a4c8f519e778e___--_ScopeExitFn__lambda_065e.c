/*
 * XREFs of wil::details::ScopeExitFn__lambda_065e4b30b5ad540c439a4c8f519e778e___::_ScopeExitFn__lambda_065e4b30b5ad540c439a4c8f519e778e___ @ 0x18016C8A0
 * Callers:
 *     _SystemSettings::WorkplaceHandlers::CEnrollmentHelper::GetStringByNodePath_::_1_::dtor$9 @ 0x180245C2F (_SystemSettings--WorkplaceHandlers--CEnrollmentHelper--GetStringByNodePath_--_1_--dtor$9.c)
 * Callees:
 *     <none>
 */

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
