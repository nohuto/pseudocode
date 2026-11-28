/*
 * XREFs of ?IsInfoTipAPropertyList@CInfoTip@@AEAA_NXZ @ 0x1802DEA44
 * Callers:
 *     ?GetInfoTip@CInfoTip@@UEAAJKPEAPEAG@Z @ 0x1802DE6E0 (-GetInfoTip@CInfoTip@@UEAAJKPEAPEAG@Z.c)
 *     ?_GetPropertyDescriptionListAndStore@CInfoTip@@AEAAJPEAPEAUIPropertyDescriptionList@@PEAPEAUIPropertyStore@@@Z @ 0x1802DED48 (-_GetPropertyDescriptionListAndStore@CInfoTip@@AEAAJPEAPEAUIPropertyDescriptionList@@PEAPEAUIPro.c)
 * Callees:
 *     <none>
 */

bool __fastcall CInfoTip::IsInfoTipAPropertyList(const WCHAR *this)
{
  return StrCmpNICW(this + 110, L"prop:", 5) == 0;
}
