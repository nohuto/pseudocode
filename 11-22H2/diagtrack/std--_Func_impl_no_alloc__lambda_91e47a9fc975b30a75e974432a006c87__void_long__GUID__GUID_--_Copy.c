/*
 * XREFs of std::_Func_impl_no_alloc__lambda_91e47a9fc975b30a75e974432a006c87__void_long__GUID__GUID_::_Copy @ 0x1802094E0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180023B20 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 */

__int64 __fastcall std::_Func_impl_no_alloc__lambda_91e47a9fc975b30a75e974432a006c87__void_long__GUID__GUID_::_Copy(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8

  *a2 = off_180378278;
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
    a2 + 1,
    (_QWORD *)(a1 + 8));
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
    (_QWORD *)(v3 + 16),
    (_QWORD *)(v2 + 16));
  return v4;
}
