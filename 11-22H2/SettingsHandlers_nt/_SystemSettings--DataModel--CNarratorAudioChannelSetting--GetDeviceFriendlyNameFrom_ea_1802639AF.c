/*
 * XREFs of _SystemSettings::DataModel::CNarratorAudioChannelSetting::GetDeviceFriendlyNameFromId_::_1_::dtor$1 @ 0x1802639AF
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_SP_DEVINFO_DATA@@@std@@QEAA@XZ @ 0x180024B50 (--1-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@U_SP_DEVINFO_DATA@@@std@.c)
 */

void __fastcall SystemSettings::DataModel::CNarratorAudioChannelSetting::GetDeviceFriendlyNameFromId_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 48) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 48) &= ~1u;
    std::pair<std::wstring,_SP_DEVINFO_DATA>::~pair<std::wstring,_SP_DEVINFO_DATA>(*(void **)(a2 + 80));
  }
}
