/*
 * XREFs of IsOnDemandRegistrationSupportedForExtensionCategory @ 0x180007C40
 * Callers:
 *     <none>
 * Callees:
 *     VerifyExtension @ 0x18000B2F4 (VerifyExtension.c)
 *     GetNormalizedExtensionCategory @ 0x18000B368 (GetNormalizedExtensionCategory.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall IsOnDemandRegistrationSupportedForExtensionCategory(__int64 a1, _DWORD *a2)
{
  int v2; // ebx
  const WCHAR *NormalizedExtensionCategory; // rax
  __int64 result; // rax
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = 0;
  if ( a2 )
  {
    NormalizedExtensionCategory = (const WCHAR *)GetNormalizedExtensionCategory();
    LOBYTE(v2) = (unsigned __int8)VerifyExtension(NormalizedExtensionCategory) == 1;
    result = 0LL;
    *a2 = v2;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x142,
      (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\extensions.cpp",
      (const char *)0x80070057LL,
      v6);
    return 2147942487LL;
  }
  return result;
}
