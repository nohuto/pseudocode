/*
 * XREFs of ?SetEdpStringFromEdpContext@CImmersiveOpenWithUI@@AEAAJPEAUEDP_CONTEXT@@PEAVElement@DirectUI@@@Z
 * Callers:
 *     ?SetEdpStringFromAppId@CImmersiveOpenWithUI@@AEAAJPEBGPEAUIAssocHandler@@PEAVElement@DirectUI@@@Z
 *     ?SetEdpStringFromAppPath@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAVElement@DirectUI@@@Z
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetTileDescriptionText@CImmersiveOpenWithUI@@AEAAJHPEAVElement@DirectUI@@_N@Z
 */

__int64 __fastcall CImmersiveOpenWithUI::SetEdpStringFromEdpContext(
        CImmersiveOpenWithUI *this,
        struct EDP_CONTEXT *a2,
        struct DirectUI::Element *a3)
{
  int v3; // eax
  int v4; // ebx
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = *(_DWORD *)a2;
  if ( *(_DWORD *)a2 )
  {
    if ( (v3 & 2) != 0 )
    {
      v4 = CImmersiveOpenWithUI::SetTileDescriptionText(this, 0xC94u, a3, 0);
      if ( v4 < 0 )
      {
        v5 = 2390LL;
        goto LABEL_4;
      }
    }
    else if ( (v3 & 4) != 0 )
    {
      v4 = CImmersiveOpenWithUI::SetTileDescriptionText(this, 0xC95u, a3, 0);
      if ( v4 < 0 )
      {
        v5 = 2394LL;
        goto LABEL_4;
      }
    }
  }
  else
  {
    v4 = CImmersiveOpenWithUI::SetTileDescriptionText(this, 0xC96u, a3, 0);
    if ( v4 < 0 )
    {
      v5 = 2386LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v5,
        (__int64)"shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
        (const char *)(unsigned int)v4);
      return (unsigned int)v4;
    }
  }
  return 0LL;
}
