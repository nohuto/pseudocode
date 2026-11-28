/*
 * XREFs of ??1?$ComPtr@VDummyUnknown@details@wil@@@WRL@Microsoft@@QEAA@XZ @ 0x18027E14C
 * Callers:
 *     _wil::ShellBindContextHelper::SetNamedBoolean_::_1_::dtor$0 @ 0x1801878D6 (_wil--ShellBindContextHelper--SetNamedBoolean_--_1_--dtor$0.c)
 *     _wil::ShellBindContextHelper::SetWindow_::_1_::dtor$0 @ 0x1802859D9 (_wil--ShellBindContextHelper--SetWindow_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<wil::details::DummyUnknown>::~ComPtr<wil::details::DummyUnknown>(__int64 *a1)
{
  return Microsoft::WRL::ComPtr<wil::details::DummyUnknown>::InternalRelease(a1);
}
