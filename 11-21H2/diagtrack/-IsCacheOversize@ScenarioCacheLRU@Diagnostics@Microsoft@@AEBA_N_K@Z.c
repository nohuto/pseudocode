/*
 * XREFs of ?IsCacheOversize@ScenarioCacheLRU@Diagnostics@Microsoft@@AEBA_N_K@Z @ 0x180127738
 * Callers:
 *     ?RemoveExpiredEntries@ScenarioCacheLRU@Diagnostics@Microsoft@@AEAAXXZ @ 0x180127520 (-RemoveExpiredEntries@ScenarioCacheLRU@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::Diagnostics::ScenarioCacheLRU::IsCacheOversize(
        Microsoft::Diagnostics::ScenarioCacheLRU *this,
        __int64 a2)
{
  return *((_QWORD *)this + 12) > (unsigned __int64)*((unsigned int *)this + 79)
      && a2 - *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 11) + 8LL) + 32LL) > (unsigned __int64)*((unsigned int *)this
                                                                                                + 78);
}
