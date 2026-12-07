/*
 * XREFs of ?DisconnectCallback@ServiceModule@Internal@Windows@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?UnregisterObjects@Details@WRL@Microsoft@@YAJPEAVModuleBase@123@PEBG@Z
 */

HRESULT __fastcall Windows::Internal::ServiceModule::DisconnectCallback(
        const struct Microsoft::WRL::Details::CreatorMap ***this,
        __int64 a2,
        const unsigned __int16 *a3)
{
  Microsoft::WRL::Details::UnregisterObjects((Microsoft::WRL::Details *)(this + 5), this[4], a3);
  return CoDisconnectContext(0xFFFFFFFF);
}
