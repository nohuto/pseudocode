/*
 * XREFs of ?Invoke@CToggleShellSettingCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18033F100
 * Callers:
 *     <none>
 * Callees:
 *     SHGetSetSettings @ 0x1800C4010 (SHGetSetSettings.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?_GetAndToggleSpecifiedField@CToggleShellSettingCommand@@AEAAXPEAUSHELLSTATEW@@@Z @ 0x18033F2BC (-_GetAndToggleSpecifiedField@CToggleShellSettingCommand@@AEAAXPEAUSHELLSTATEW@@@Z.c)
 */

__int64 __fastcall CToggleShellSettingCommand::Invoke(
        CToggleShellSettingCommand *this,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  struct $D321FDA48A4D82B6F6ABB6499405B63E v5; // [rsp+20h] [rbp-38h] BYREF

  memset(&v5, 0, sizeof(v5));
  CToggleShellSettingCommand::_GetAndToggleSpecifiedField((CToggleShellSettingCommand *)((char *)this - 16), &v5);
  SHGetSetSettings(&v5, *((_DWORD *)this + 16), 1);
  return 0LL;
}
