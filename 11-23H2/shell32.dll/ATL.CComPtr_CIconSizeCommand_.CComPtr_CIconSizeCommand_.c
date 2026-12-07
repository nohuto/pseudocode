/*
 * XREFs of ??0?$CComPtr@VCIconSizeCommand@@@ATL@@QEAA@PEAVCIconSizeCommand@@@Z
 * Callers:
 *     CreateInstance_CIconSizeCommand_
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

_QWORD *__fastcall ATL::CComPtr<CIconSizeCommand>::CComPtr<CIconSizeCommand>(_QWORD *a1, __int64 a2)
{
  *a1 = a2;
  if ( a2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  }
  return a1;
}
