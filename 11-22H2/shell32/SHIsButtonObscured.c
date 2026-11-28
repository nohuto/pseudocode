/*
 * XREFs of SHIsButtonObscured @ 0x180649814
 * Callers:
 *     ?_IsPidlVisible@CISFBand@@IEAAJPEFBU_ITEMID_CHILD@@@Z @ 0x180667478 (-_IsPidlVisible@CISFBand@@IEAAJPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_OnHotItemChange@CToolbarBand@@IEAA_JPEAUtagNMTBHOTITEM@@@Z @ 0x180667818 (-_OnHotItemChange@CToolbarBand@@IEAA_JPEAUtagNMTBHOTITEM@@@Z.c)
 *     ?CallbackSM@CShellMenuCallbackWrapper@@UEAAJPEAUtagSMDATA@@I_K_J@Z @ 0x18066AFB0 (-CallbackSM@CShellMenuCallbackWrapper@@UEAAJPEAUtagSMDATA@@I_K_J@Z.c)
 *     ?_HandleObscuredItem@CMenuToolbarBase@@IEAAHH@Z @ 0x18067BE58 (-_HandleObscuredItem@CMenuToolbarBase@@IEAAHH@Z.c)
 *     ?_FillToolbar@CToolbarMenu@@IEAAXXZ @ 0x180686AE0 (-_FillToolbar@CToolbarMenu@@IEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

__int64 __fastcall SHIsButtonObscured(HWND a1, const RECT *a2, WPARAM a3)
{
  unsigned int v4; // edi
  RECT lParam; // [rsp+20h] [rbp-38h] BYREF
  tagRECT rcDst; // [rsp+30h] [rbp-28h] BYREF

  v4 = 0;
  SendMessageW(a1, 0x41Du, a3, (LPARAM)&lParam);
  if ( IntersectRect(&rcDst, a2, &lParam) )
  {
    if ( lParam.top != rcDst.top )
      v4 = 4;
    if ( lParam.bottom != rcDst.bottom )
      v4 |= 8u;
    if ( lParam.left != rcDst.left )
      v4 |= 1u;
    if ( lParam.right != rcDst.right )
      v4 |= 2u;
  }
  else
  {
    return 15;
  }
  return v4;
}
