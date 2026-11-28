/*
 * XREFs of ??0_bstr_t@@QEAA@PEBG@Z @ 0x18019C168
 * Callers:
 *     ?GetProperty@CAccountEnthusiast@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18019C760 (-GetProperty@CAccountEnthusiast@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIIn.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000D3A4 (--2@YAPEAX_K@Z.c)
 *     ??0Data_t@_bstr_t@@QEAA@PEBG@Z @ 0x18019C080 (--0Data_t@_bstr_t@@QEAA@PEBG@Z.c)
 *     ?_com_issue_error@@YAXJ@Z @ 0x18024A340 (-_com_issue_error@@YAXJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
_bstr_t *__fastcall _bstr_t::_bstr_t(_bstr_t *this, const OLECHAR *a2)
{
  _bstr_t::Data_t *v4; // rax
  int v5; // ecx
  _bstr_t::Data_t *v7; // [rsp+30h] [rbp+8h]

  v7 = (_bstr_t::Data_t *)operator new(0x18uLL);
  v4 = _bstr_t::Data_t::Data_t(v7, a2);
  *(_QWORD *)this = v4;
  if ( !v4 )
    _com_issue_error(v5);
  return this;
}
