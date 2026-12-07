/*
 * XREFs of ?IsFolderOptionsSingleClickSettingEnabled@@YA?B_NXZ
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z
 *     ?_OnSelectionChange@CListViewHost@@AEAAXHII@Z
 * Callees:
 *     __security_check_cookie
 *     SHGetSetSettings
 */

__int64 IsFolderOptionsSingleClickSettingEnabled(void)
{
  struct $D321FDA48A4D82B6F6ABB6499405B63E v1; // [rsp+20h] [rbp-38h] BYREF

  memset(&v1, 0, sizeof(v1));
  SHGetSetSettings(&v1, 0x80u, 0);
  return (unsigned __int8)(~*(_BYTE *)&v1 & 0x20) >> 5;
}
