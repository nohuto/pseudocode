/*
 * XREFs of ?_com_issue_error@@YAXJ@Z @ 0x18024A340
 * Callers:
 *     ??0Data_t@_bstr_t@@QEAA@PEBG@Z @ 0x18019C080 (--0Data_t@_bstr_t@@QEAA@PEBG@Z.c)
 *     ??0_bstr_t@@QEAA@PEBG@Z @ 0x18019C168 (--0_bstr_t@@QEAA@PEBG@Z.c)
 * Callees:
 *     ?_com_raise_error@@YAXJPEAUIErrorInfo@@@Z @ 0x18024A44C (-_com_raise_error@@YAXJPEAUIErrorInfo@@@Z.c)
 */

void __fastcall __noreturn _com_issue_error()
{
  _com_raise_error(-2147024882, 0LL);
}
