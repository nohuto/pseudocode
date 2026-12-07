/*
 * XREFs of _CUndockedSearchAppExperienceManagerConfig::GetSearchAppAUMID_::_1_::dtor$5
 * Callers:
 *     <none>
 * Callees:
 *     ??1hstring@winrt@@QEAA@XZ
 */

void __fastcall CUndockedSearchAppExperienceManagerConfig::GetSearchAppAUMID_::_1_::dtor_5(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 92) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 92) &= ~1u;
    winrt::hstring::~hstring((volatile signed __int32 **)(a2 + 112));
  }
}
