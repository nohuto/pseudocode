/*
 * XREFs of IsOnDemandRegistrationSupportedForExtensionCategory @ 0x1801280B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     GetNormalizedExtensionCategory @ 0x180127258 (GetNormalizedExtensionCategory.c)
 *     VerifyExtension @ 0x180127298 (VerifyExtension.c)
 */

__int64 __fastcall IsOnDemandRegistrationSupportedForExtensionCategory(const WCHAR *a1, _DWORD *a2)
{
  int v2; // ebx
  __int64 result; // rax
  const WCHAR *NormalizedExtensionCategory; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = 0;
  if ( a2 )
  {
    NormalizedExtensionCategory = GetNormalizedExtensionCategory(a1);
    LOBYTE(v2) = VerifyExtension(NormalizedExtensionCategory) == 1;
    result = 0LL;
    *a2 = v2;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x142,
      (int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  return result;
}
