/*
 * XREFs of _UndockedSearchAppExperienceManager::GetKeyValueFromArgs_::_1_::dtor$1
 * Callers:
 *     <none>
 * Callees:
 *     ??1hstring@winrt@@QEAA@XZ
 */

void __fastcall UndockedSearchAppExperienceManager::GetKeyValueFromArgs_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    winrt::hstring::~hstring((volatile signed __int32 **)(a2 + 40));
  }
}
