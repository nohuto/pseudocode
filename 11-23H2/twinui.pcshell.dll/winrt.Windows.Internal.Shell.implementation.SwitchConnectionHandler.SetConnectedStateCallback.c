/*
 * XREFs of ?SetConnectedStateCallback@SwitchConnectionHandler@implementation@Shell@Internal@Windows@winrt@@UEAAXAEBV?$function@$$A6AXAEBUguid@winrt@@@Z@std@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$function@$$A6AXXZ@std@@QEAAAEAV01@AEBV01@@Z
 */

__int64 __fastcall winrt::Windows::Internal::Shell::implementation::SwitchConnectionHandler::SetConnectedStateCallback(
        __int64 a1,
        __int64 a2)
{
  return std::function<void (void)>::operator=(*(_QWORD *)(a1 + 88) + 40LL, a2);
}
