/*
 * XREFs of ??R_lambda_b40c6c487cef35f1a7187ccf79e6fb86_@@QEBA@J@Z @ 0x1801BCE48
 * Callers:
 *     ?LoadFromRegistry@SettingsEndpoint@Diagnostics@Microsoft@@QEAAJVSettingsCreationType@23@K@Z @ 0x1801251C8 (-LoadFromRegistry@SettingsEndpoint@Diagnostics@Microsoft@@QEAAJVSettingsCreationType@23@K@Z.c)
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180020474 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

_WORD *__fastcall _lambda_b40c6c487cef35f1a7187ccf79e6fb86_::operator()(_QWORD *a1, int a2)
{
  _WORD *result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 < 0 )
  {
    result = (_WORD *)*a1;
    if ( *(_WORD *)*a1 || a2 != -2147024894 )
      return (_WORD *)wil::details::in1diag3::Log_Hr(
                        retaddr,
                        (void *)0x11F,
                        (int)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsEndpoint.h",
                        (const char *)(unsigned int)a2);
  }
  return result;
}
