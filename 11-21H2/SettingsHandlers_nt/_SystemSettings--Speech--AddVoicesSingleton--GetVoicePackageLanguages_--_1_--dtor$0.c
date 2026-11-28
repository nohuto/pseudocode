/*
 * XREFs of _SystemSettings::Speech::AddVoicesSingleton::GetVoicePackageLanguages_::_1_::dtor$0 @ 0x18023FF2C
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA@XZ @ 0x18002D668 (--1-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$basic_.c)
 */

void __fastcall SystemSettings::Speech::AddVoicesSingleton::GetVoicePackageLanguages_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    std::vector<std::wstring>::~vector<std::wstring>(*(_QWORD *)(a2 + 72));
  }
}
