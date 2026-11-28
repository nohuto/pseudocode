/*
 * XREFs of ?QueryInterface@ResourceMapCache@DataModel@SystemSettings@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180157460
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::ResourceMapCache::QueryInterface(
        __int64 a1,
        const struct _GUID *a2,
        SystemSettings::DataModel::ResourceMapCache **a3)
{
  return SystemSettings::DataModel::ResourceMapCache::QueryInterface(
           (SystemSettings::DataModel::ResourceMapCache *)(a1 - 16),
           a2,
           a3);
}
