/*
 * XREFs of ?IsInfoTipAPropertyList@CInfoTip@@AEAA_NXZ
 * Callers:
 *     ?_GetPropertyDescriptionListAndStore@CInfoTip@@AEAAJPEAPEAUIPropertyDescriptionList@@PEAPEAUIPropertyStore@@@Z
 *     ?GetInfoTip@CInfoTip@@UEAAJKPEAPEAG@Z
 * Callees:
 *     <none>
 */

bool __fastcall CInfoTip::IsInfoTipAPropertyList(const WCHAR *this)
{
  return StrCmpNICW(this + 110, L"prop:", 5) == 0;
}
