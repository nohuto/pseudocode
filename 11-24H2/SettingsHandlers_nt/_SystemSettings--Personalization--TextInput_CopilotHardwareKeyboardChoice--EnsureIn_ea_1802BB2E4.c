/*
 * XREFs of _SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice::EnsureInitialized_::_1_::dtor$0 @ 0x1802BB2E4
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LSTATUS __fastcall SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice::EnsureInitialized_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  return wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>((HKEY *)(a2 + 96));
}
