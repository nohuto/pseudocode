/*
 * XREFs of ??0Data_t@_bstr_t@@QEAA@PEBG@Z @ 0x18019C080
 * Callers:
 *     ??0_bstr_t@@QEAA@PEBG@Z @ 0x18019C168 (--0_bstr_t@@QEAA@PEBG@Z.c)
 *     ?GetStringByNodePath@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAKPEAX@Z @ 0x18019E710 (-GetStringByNodePath@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAKPEAX@Z.c)
 * Callees:
 *     ?_com_issue_error@@YAXJ@Z @ 0x18024A340 (-_com_issue_error@@YAXJ@Z.c)
 */

_bstr_t::Data_t *__fastcall _bstr_t::Data_t::Data_t(_bstr_t::Data_t *this, const OLECHAR *a2)
{
  BSTR v4; // rax
  int v5; // ecx

  *((_QWORD *)this + 1) = 0LL;
  *((_DWORD *)this + 4) = 1;
  v4 = SysAllocString(a2);
  *(_QWORD *)this = v4;
  if ( !v4 && a2 )
    _com_issue_error(v5);
  return this;
}
