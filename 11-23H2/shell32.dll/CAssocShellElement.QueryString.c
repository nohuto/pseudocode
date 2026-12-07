/*
 * XREFs of ?QueryString@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z
 * Callers:
 *     ?_QueryStringFallback@CAssocProgidElement@@IEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z
 *     ?QueryString@CAssocApplicationElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z
 *     ?QueryString@CAssocClientElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z
 *     ?QueryString@CAssocFolderElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z
 *     ?QueryString@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z
 *     ?QueryString@CAssocStarElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z
 * Callees:
 *     ??$_QueryVerb@V_lambda_282b8c5045a55a0adb39be012b05b2c3_@@@CAssocShellElement@@IEAAJW4ASSOCQUERY@@PEBGAEBV_lambda_282b8c5045a55a0adb39be012b05b2c3_@@@Z
 *     ?QueryString@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z
 */

__int64 __fastcall CAssocShellElement::QueryString(__int64 a1, unsigned int a2, const WCHAR *a3, PCWSTR *a4)
{
  _QWORD v5[3]; // [rsp+20h] [rbp-18h] BYREF

  if ( (a2 & 0x2000000) != 0 )
  {
    return CAssocShellElement::_QueryVerb<_lambda_282b8c5045a55a0adb39be012b05b2c3_>(
             a1 - 8,
             a2,
             (__int64)a3,
             v5,
             (__int64)a4);
  }
  else
  {
    return CAssocElement::QueryString(a1, a2, a3, a4);
  }
}
