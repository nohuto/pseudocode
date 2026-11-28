/*
 * XREFs of ??1Iterator@?$ObjectArrayAdapterImpl@UIGlobalRudeWindowNotifications@@V?$ComPtr@UIGlobalRudeWindowNotifications@@@WRL@Microsoft@@@details@@QEAA@XZ @ 0x18035737C
 * Callers:
 *     __lambda_398fb67699395cd942e813120536bcb8_::operator()_::_1_::dtor$1 @ 0x1803574D4 (__lambda_398fb67699395cd942e813120536bcb8_--operator()_--_1_--dtor$1.c)
 *     __lambda_398fb67699395cd942e813120536bcb8_::operator()_::_1_::dtor$2 @ 0x1803574E0 (__lambda_398fb67699395cd942e813120536bcb8_--operator()_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall details::ObjectArrayAdapterImpl<IGlobalRudeWindowNotifications,Microsoft::WRL::ComPtr<IGlobalRudeWindowNotifications>>::Iterator::~Iterator(
        __int64 a1)
{
  return Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)(a1 + 8));
}
