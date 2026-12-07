/*
 * XREFs of ?GetIids@?$implements@VMeetAndChatIris@implementation@Shell@Internal@Windows@winrt@@UIInspectable@@@winrt@@UEAAJPEAKPEAPEAU_GUID@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?NonDelegatingGetIids@?$root_implements@UTabProxyWindowFactory@implementation@Shell@Internal@Windows@winrt@@UITabProxyWindowFactoryInternal@345@@impl@winrt@@IEAAHPEAIPEAPEAUguid@3@@Z
 */

__int64 __fastcall winrt::implements<winrt::Windows::Internal::Shell::implementation::MeetAndChatIris,IInspectable>::GetIids(
        __int64 a1,
        unsigned int *a2,
        _QWORD *a3)
{
  return winrt::impl::root_implements<winrt::Windows::Internal::Shell::implementation::TabProxyWindowFactory,Windows::Internal::Shell::ITabProxyWindowFactoryInternal>::NonDelegatingGetIids(
           a1 + 8,
           a2,
           a3);
}
