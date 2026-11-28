/*
 * XREFs of _Microsoft::Diagnostics::SettingsManager::ParseSettingsPass_::_1_::dtor$81 @ 0x18031E160
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18006B1A0 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::SettingsManager::ParseSettingsPass_::_1_::dtor_81(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 104) & 0x800) != 0 )
  {
    *(_DWORD *)(a2 + 104) &= ~0x800u;
    std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>((char **)(a2 + 3888));
  }
}
