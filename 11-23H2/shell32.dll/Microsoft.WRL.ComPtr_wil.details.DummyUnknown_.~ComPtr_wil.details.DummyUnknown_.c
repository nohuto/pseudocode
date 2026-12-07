/*
 * XREFs of ??1?$ComPtr@VDummyUnknown@details@wil@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     _wil::ShellBindContextHelper::SetNamedBoolean_::_1_::dtor$0
 *     _wil::ShellBindContextHelper::SetWindow_::_1_::dtor$0
 * Callees:
 *     ?InternalRelease@?$ComPtr@VDummyUnknown@details@wil@@@WRL@Microsoft@@IEAAKXZ
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<wil::details::DummyUnknown>::~ComPtr<wil::details::DummyUnknown>(
        volatile int **a1)
{
  return Microsoft::WRL::ComPtr<wil::details::DummyUnknown>::InternalRelease(a1);
}
