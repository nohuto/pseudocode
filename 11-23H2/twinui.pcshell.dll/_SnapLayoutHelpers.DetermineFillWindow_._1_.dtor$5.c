/*
 * XREFs of _SnapLayoutHelpers::DetermineFillWindow_::_1_::dtor$5
 * Callers:
 *     <none>
 * Callees:
 *     ??1FillCandidate@SnapLayoutHelpers@@QEAA@XZ
 */

void __fastcall SnapLayoutHelpers::DetermineFillWindow_::_1_::dtor_5(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 280) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 280) &= ~1u;
    SnapLayoutHelpers::FillCandidate::~FillCandidate((__int64 *)(a2 + 64));
  }
}
