/*
 * XREFs of ??1?$_Temporary_owner@VScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180162AE0
 * Callers:
 *     _std::shared_ptr_Microsoft::Diagnostics::ScenarioDef_::shared_ptr_Microsoft::Diagnostics::ScenarioDef__Microsoft::Diagnostics::ScenarioDef_0__::_1_::dtor$0 @ 0x180310E49 (_std--shared_ptr_Microsoft--Diagnostics--ScenarioDef_--shared_ptr_Microsoft--Diagnostics--Scenar.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Temporary_owner<Microsoft::Diagnostics::ScenarioDef>::~_Temporary_owner<Microsoft::Diagnostics::ScenarioDef>(
        __int64 *a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v1 + 64LL))(v1, 1LL);
  return result;
}
