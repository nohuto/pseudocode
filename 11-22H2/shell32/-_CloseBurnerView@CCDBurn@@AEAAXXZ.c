/*
 * XREFs of ?_CloseBurnerView@CCDBurn@@AEAAXXZ @ 0x180262B4C
 * Callers:
 *     ?_BurnThread@CCDBurn@@CAKPEAX@Z @ 0x180262110 (-_BurnThread@CCDBurn@@CAKPEAX@Z.c)
 *     ?_EraseThread@CCDBurn@@CAKPEAX@Z @ 0x180265480 (-_EraseThread@CCDBurn@@CAKPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?_GetIDListForVolumeName@CCDBurn@@CAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802672A0 (-_GetIDListForVolumeName@CCDBurn@@CAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     EnumShellBrowsers @ 0x1806478D8 (EnumShellBrowsers.c)
 */

void __fastcall CCDBurn::_CloseBurnerView(CCDBurn *this)
{
  _QWORD v1[2]; // [rsp+20h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+30h] [rbp-28h] BYREF
  LPVOID v3; // [rsp+38h] [rbp-20h] BYREF
  char v4; // [rsp+40h] [rbp-18h]

  if ( (int)CCDBurn::_GetIDListForVolumeName((const unsigned __int16 *)this + 66, (struct _ITEMIDLIST_ABSOLUTE **)&pv) >= 0 )
  {
    v3 = pv;
    v4 = 0;
    v1[0] = _EnumProcCloseFolder;
    v1[1] = &v3;
    EnumShellBrowsers(RunWindowCallback, v1);
    CoTaskMemFree(pv);
  }
}
