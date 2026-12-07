/*
 * XREFs of ??$SHCoFreeArray@G@@YAXPEAPEAG_K@Z
 * Callers:
 *     ?AddContactServiceInformationToMap@@YAJPEAUIPropertyStore@@PEAV?$AgileHashMap@PEAUHSTRING__@@PEAUIInspectable@@U?$DefaultHash@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PEAUIInspectable@@@4567@$0A@@Internal@Collections@Foundation@Windows@@@Z
 *     ?ProtectFile@CFilePickerController@@AEAAJPEAUIShellItem@@@Z
 *     wil::details::ScopeExitFn__lambda_0a170b62c5d9513c2169ddbcff631c1a___::_ScopeExitFn__lambda_0a170b62c5d9513c2169ddbcff631c1a___
 * Callees:
 *     <none>
 */

void __fastcall SHCoFreeArray<unsigned short>(LPVOID *a1, unsigned __int64 a2)
{
  unsigned __int64 i; // rbx

  for ( i = 0LL; i < a2; ++i )
  {
    CoTaskMemFree(a1[i]);
  }
  CoTaskMemFree(a1);
}
