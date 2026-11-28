/*
 * XREFs of ?QueryString@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180007AE0
 * Callers:
 *     ?QueryString@CAssocApplicationElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180007A50 (-QueryString@CAssocApplicationElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?QueryString@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1800691C0 (-QueryString@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?QueryString@CAssocClientElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1802B2730 (-QueryString@CAssocClientElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?QueryString@CAssocFolderElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1802B27F0 (-QueryString@CAssocFolderElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?QueryString@CAssocStarElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1802B2830 (-QueryString@CAssocStarElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?_QueryStringFallback@CAssocProgidElement@@IEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1802B4D70 (-_QueryStringFallback@CAssocProgidElement@@IEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 * Callees:
 *     ??$_QueryVerb@V_lambda_282b8c5045a55a0adb39be012b05b2c3_@@@CAssocShellElement@@IEAAJW4ASSOCQUERY@@PEBGAEBV_lambda_282b8c5045a55a0adb39be012b05b2c3_@@@Z @ 0x180007B14 (--$_QueryVerb@V_lambda_282b8c5045a55a0adb39be012b05b2c3_@@@CAssocShellElement@@IEAAJW4ASSOCQUERY.c)
 */

__int64 __fastcall CAssocShellElement::QueryString(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _QWORD v5[3]; // [rsp+20h] [rbp-18h] BYREF

  if ( (a2 & 0x2000000) == 0 )
    return CAssocElement::QueryString();
  v5[0] = a4;
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD *))CAssocShellElement::_QueryVerb<_lambda_282b8c5045a55a0adb39be012b05b2c3_>)(
           a1 - 8,
           a2,
           a3,
           v5);
}
