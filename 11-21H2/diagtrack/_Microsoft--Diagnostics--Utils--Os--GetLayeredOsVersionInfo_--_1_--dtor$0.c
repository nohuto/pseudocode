/*
 * XREFs of _Microsoft::Diagnostics::Utils::Os::GetLayeredOsVersionInfo_::_1_::dtor$0 @ 0x18031B259
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@std@@QEAA@XZ @ 0x180192990 (--1-$vector@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V12@@std@@V.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Os::GetLayeredOsVersionInfo_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return std::vector<std::pair<std::wstring,std::wstring>>::~vector<std::pair<std::wstring,std::wstring>>();
  }
  return result;
}
