/*
 * XREFs of ?Invoke@CSettingBase@DataModel@SystemSettings@@UEAAJPEAUICoreWindow@Core@UI@Windows@@URect@Foundation@7@@Z @ 0x18006CC00
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E120 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 SystemSettings::DataModel::CSettingBase::Invoke()
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x338,
    (__int64)"onecoreuap\\internal\\shell\\inc\\SettingHandlersBaseCore.h",
    (const char *)0x80004001LL);
  return 2147500033LL;
}
