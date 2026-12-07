/*
 * XREFs of SHIsButtonObscured
 * Callers:
 *     ?_FillToolbar@CToolbarMenu@@IEAAXXZ
 *     ?_HandleObscuredItem@CMenuToolbarBase@@IEAAHH@Z
 *     ?_IsPidlVisible@CISFBand@@IEAAJPEFBU_ITEMID_CHILD@@@Z
 *     ?_OnHotItemChange@CToolbarBand@@IEAA_JPEAUtagNMTBHOTITEM@@@Z
 *     ?CallbackSM@CShellMenuCallbackWrapper@@UEAAJPEAUtagSMDATA@@I_K_J@Z
 * Callees:
 *     __security_check_cookie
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
    {
      v4 = 4;
    }
    if ( lParam.bottom != rcDst.bottom )
    {
      v4 |= 8u;
    }
    if ( lParam.left != rcDst.left )
    {
      v4 |= 1u;
    }
    if ( lParam.right != rcDst.right )
    {
      v4 |= 2u;
    }
  }
  else
  {
    return 15;
  }
  return v4;
}
