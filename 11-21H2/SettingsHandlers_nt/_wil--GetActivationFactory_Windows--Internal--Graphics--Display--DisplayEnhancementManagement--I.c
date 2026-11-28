/*
 * XREFs of _wil::GetActivationFactory_Windows::Internal::Graphics::Display::DisplayEnhancementManagement::IDisplayEnhancementManagementStatics__::_1_::dtor$0 @ 0x180239DDE
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIConnectionProfile@Connectivity@Networking@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18005C1C4 (--1-$com_ptr_t@UIConnectionProfile@Connectivity@Networking@Windows@@Uerr_exception_policy@wil@@@.c)
 */

__int64 __fastcall wil::GetActivationFactory_Windows::Internal::Graphics::Display::DisplayEnhancementManagement::IDisplayEnhancementManagementStatics__::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return wil::com_ptr_t<Windows::Networking::Connectivity::IConnectionProfile,wil::err_exception_policy>::~com_ptr_t<Windows::Networking::Connectivity::IConnectionProfile,wil::err_exception_policy>(*(__int64 **)(a2 + 64));
  }
  return result;
}
