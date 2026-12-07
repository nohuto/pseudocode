/*
 * XREFs of _SystemSettings::DataModel::CNarratorAudioChannelSetting::GetValue_::_1_::dtor$3
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 */

void __fastcall SystemSettings::DataModel::CNarratorAudioChannelSetting::GetValue_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 2) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~2u;
    std::wstring::_Tidy_deallocate((void **)(a2 + 128));
  }
}
