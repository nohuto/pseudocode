/*
 * XREFs of _wil::wait_for_completion_Windows::Foundation::Collections::IVectorView_Windows::Security::Credentials::WebAccount______Microsoft::WRL::ComPtr_Windows::Foundation::Collections::IVectorView_Windows::Security::Credentials::WebAccount________::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ??1WeakRef@WRL@Microsoft@@QEAA@XZ
 */

void __fastcall wil::wait_for_completion_Windows::Foundation::Collections::IVectorView_Windows::Security::Credentials::WebAccount______Microsoft::WRL::ComPtr_Windows::Foundation::Collections::IVectorView_Windows::Security::Credentials::WebAccount________::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    Microsoft::WRL::WeakRef::~WeakRef(*(Microsoft::WRL::WeakRef **)(a2 + 64));
  }
}
