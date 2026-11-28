/*
 * XREFs of ?RuntimeClassInitialize@?$CVariableCurveChangeHandler@V_lambda_466f052378d1758faf07b0052541d127_@@@CDCompAbstractThumbnail@@QEAAJXZ @ 0x18020DE50
 * Callers:
 *     ??$_InitializeVariable@V_lambda_2af34bda962d482dce883167c0ea6ef8_@@@CDCompAbstractThumbnail@@AEAAJQEANHPEAPEAUIUIAnimationVariable2@@PEAPEAUIUIAnimationVariableOffset@@V_lambda_2af34bda962d482dce883167c0ea6ef8_@@@Z @ 0x180208508 (--$_InitializeVariable@V_lambda_2af34bda962d482dce883167c0ea6ef8_@@@CDCompAbstractThumbnail@@AEA.c)
 *     ??$_InitializeVariable@V_lambda_42a319d466c03f646eff84ae9c7edd7a_@@@CDCompAbstractThumbnail@@AEAAJQEANHPEAPEAUIUIAnimationVariable2@@PEAPEAUIUIAnimationVariableOffset@@V_lambda_42a319d466c03f646eff84ae9c7edd7a_@@@Z @ 0x180208650 (--$_InitializeVariable@V_lambda_42a319d466c03f646eff84ae9c7edd7a_@@@CDCompAbstractThumbnail@@AEA.c)
 *     ??$_InitializeVariable@V_lambda_466f052378d1758faf07b0052541d127_@@@CDCompAbstractThumbnail@@AEAAJQEANHPEAPEAUIUIAnimationVariable2@@PEAPEAUIUIAnimationVariableOffset@@V_lambda_466f052378d1758faf07b0052541d127_@@@Z @ 0x1802087E4 (--$_InitializeVariable@V_lambda_466f052378d1758faf07b0052541d127_@@@CDCompAbstractThumbnail@@AEA.c)
 *     ??$_InitializeVariable@V_lambda_6dabd317431f8a5177b7aa81ab62f33c_@@@CDCompAbstractThumbnail@@AEAAJQEANHPEAPEAUIUIAnimationVariable2@@PEAPEAUIUIAnimationVariableOffset@@V_lambda_6dabd317431f8a5177b7aa81ab62f33c_@@@Z @ 0x18020892C (--$_InitializeVariable@V_lambda_6dabd317431f8a5177b7aa81ab62f33c_@@@CDCompAbstractThumbnail@@AEA.c)
 *     ??$_InitializeVariable@V_lambda_be1421953861fa59c07c910f580b8104_@@@CDCompAbstractThumbnail@@AEAAJQEANHPEAPEAUIUIAnimationVariable2@@PEAPEAUIUIAnimationVariableOffset@@V_lambda_be1421953861fa59c07c910f580b8104_@@@Z @ 0x180208AC0 (--$_InitializeVariable@V_lambda_be1421953861fa59c07c910f580b8104_@@@CDCompAbstractThumbnail@@AEA.c)
 *     ??$_InitializeVariable@V_lambda_e5575181439bb1ee68c2355887a77cb6_@@@CDCompAbstractThumbnail@@AEAAJQEANHPEAPEAUIUIAnimationVariable2@@PEAPEAUIUIAnimationVariableOffset@@V_lambda_e5575181439bb1ee68c2355887a77cb6_@@@Z @ 0x180208C54 (--$_InitializeVariable@V_lambda_e5575181439bb1ee68c2355887a77cb6_@@@CDCompAbstractThumbnail@@AEA.c)
 * Callees:
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C6A4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_466f052378d1758faf07b0052541d127_>::RuntimeClassInitialize(
        __int64 a1)
{
  unsigned __int64 v1; // rdx
  size_t v3; // rax
  void *v4; // rax
  void *v5; // rcx
  unsigned int v6; // edi
  void *v7; // rbx
  int v8; // ecx
  __int64 v9; // rdx

  v1 = *(int *)(a1 + 32);
  v3 = 4 * v1;
  if ( !is_mul_ok(v1, 4uLL) )
    v3 = -1LL;
  v4 = operator new[](v3, (const struct std::nothrow_t *)&std::nothrow);
  v5 = *(void **)(a1 + 24);
  v6 = 0;
  *(_QWORD *)(a1 + 24) = 0LL;
  v7 = v4;
  operator delete[](v5);
  *(_QWORD *)(a1 + 24) = v7;
  if ( v7 )
  {
    v8 = 0;
    if ( *(int *)(a1 + 32) > 0 )
    {
      v9 = 0LL;
      do
      {
        ++v8;
        *(_DWORD *)(v9 + *(_QWORD *)(a1 + 24)) = 0;
        v9 += 4LL;
      }
      while ( v8 < *(_DWORD *)(a1 + 32) );
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
