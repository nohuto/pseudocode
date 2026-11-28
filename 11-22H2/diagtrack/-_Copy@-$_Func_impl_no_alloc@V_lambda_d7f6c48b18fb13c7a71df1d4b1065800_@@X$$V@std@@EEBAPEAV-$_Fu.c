/*
 * XREFs of ?_Copy@?$_Func_impl_no_alloc@V_lambda_d7f6c48b18fb13c7a71df1d4b1065800_@@X$$V@std@@EEBAPEAV?$_Func_base@X$$V@2@PEAX@Z @ 0x180209520
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180023B20 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 */

__int64 __fastcall std::_Func_impl_no_alloc<_lambda_d7f6c48b18fb13c7a71df1d4b1065800_,void,>::_Copy(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v2; // r8

  *a2 = &std::_Func_impl_no_alloc<_lambda_d7f6c48b18fb13c7a71df1d4b1065800_,void,>::`vftable';
  a2[1] = *(_QWORD *)(a1 + 8);
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
    a2 + 2,
    (_QWORD *)(a1 + 16));
  return v2;
}
