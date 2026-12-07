/*
 * XREFs of ?ActivateInstance@?$StaIfSupportedThreadPoolActivationFactory@VCCachedFileUpdateManager@@$0A@VNil@Details@WRL@Microsoft@@@@UEAAJPEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_CreateObject@?$StaIfSupportedThreadPoolFactoryBase@VCCachedFileUpdateManager@@$0A@@@IEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall StaIfSupportedThreadPoolActivationFactory<CCachedFileUpdateManager,0,Microsoft::WRL::Details::Nil>::ActivateInstance(
        __int64 a1,
        void **a2,
        __int64 a3)
{
  return StaIfSupportedThreadPoolFactoryBase<CCachedFileUpdateManager,0>::_CreateObject(a1 - 8, (__int64)a2, a3, a2);
}
