/*
 * XREFs of ?Unmarshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?s_CreateMTVManager@CMultitaskingViewServiceProvider@@CAJPEAUINIT_THREAD_DATA@1@@Z
 * Callees:
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z
 */

__int64 __fastcall CMarshaledInterface::Unmarshal(CMarshaledInterface *this, const struct _GUID *a2, void **a3)
{
  return CMarshaledInterface::_Unmarshal(this, a2, a3, 0);
}
