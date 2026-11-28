/*
 * XREFs of ??0?$CComPtr@VCIconSizeCommand@@@ATL@@QEAA@PEAVCIconSizeCommand@@@Z @ 0x18004B10C
 * Callers:
 *     CreateInstance_CIconSizeCommand_ @ 0x18004A064 (CreateInstance_CIconSizeCommand_.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

_QWORD *__fastcall ATL::CComPtr<CIconSizeCommand>::CComPtr<CIconSizeCommand>(_QWORD *a1, __int64 a2)
{
  *a1 = a2;
  if ( a2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  return a1;
}
