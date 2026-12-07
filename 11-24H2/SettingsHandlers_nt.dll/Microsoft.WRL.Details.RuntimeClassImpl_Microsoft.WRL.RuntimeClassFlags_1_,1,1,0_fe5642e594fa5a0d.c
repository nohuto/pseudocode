/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIInspectable@@VFtmBase@23@@Details@WRL@Microsoft@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@ResourceMapCache@DataModel@SystemSettings@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,IInspectable,Microsoft::WRL::FtmBase>::QueryInterface(
        __int64 a1,
        struct _GUID *a2,
        SystemSettings::DataModel::ResourceMapCache **a3)
{
  return SystemSettings::DataModel::ResourceMapCache::QueryInterface(
           (SystemSettings::DataModel::ResourceMapCache *)(a1 - 8),
           a2,
           a3);
}
