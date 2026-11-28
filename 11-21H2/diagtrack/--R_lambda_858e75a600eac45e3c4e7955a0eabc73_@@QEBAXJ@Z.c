/*
 * XREFs of ??R_lambda_858e75a600eac45e3c4e7955a0eabc73_@@QEBAXJ@Z @ 0x1801B770C
 * Callers:
 *     ?LoadFromRegistry@SettingsEndpoint@Diagnostics@Microsoft@@QEAAJVSettingsCreationType@23@K@Z @ 0x1801195B4 (-LoadFromRegistry@SettingsEndpoint@Diagnostics@Microsoft@@QEAAJVSettingsCreationType@23@K@Z.c)
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18003F20C (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

_WORD *__fastcall _lambda_858e75a600eac45e3c4e7955a0eabc73_::operator()(_QWORD *a1, int a2)
{
  _WORD *result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 < 0 )
  {
    result = (_WORD *)*a1;
    if ( *(_WORD *)*a1 || a2 != -2147024894 )
      return (_WORD *)wil::details::in1diag3::Log_Hr(
                        retaddr,
                        (void *)0x11E,
                        (int)"onecore\\Base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
                        (const char *)(unsigned int)a2);
  }
  return result;
}
