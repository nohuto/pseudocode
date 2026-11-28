/*
 * XREFs of wil::details::lambda_call__lambda_5d9ac97a5d67a7b4e3075df11d9659c7___::_lambda_call__lambda_5d9ac97a5d67a7b4e3075df11d9659c7___ @ 0x180176644
 * Callers:
 *     _Microsoft::Diagnostics::Tracer::SaveTraceToFile_::_1_::dtor$1 @ 0x18030F64E (_Microsoft--Diagnostics--Tracer--SaveTraceToFile_--_1_--dtor$1.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall wil::details::lambda_call__lambda_5d9ac97a5d67a7b4e3075df11d9659c7___::_lambda_call__lambda_5d9ac97a5d67a7b4e3075df11d9659c7___(
        __int64 a1)
{
  _QWORD *result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    result = *(_QWORD **)a1;
    if ( **(_QWORD **)a1 )
      return (_QWORD *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)(a1 + 8) + 184LL) + 136LL))(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 184LL));
  }
  return result;
}
