/*
 * XREFs of ?CancelDirectForVolume@CAutoPlayDirect@@UEAAJXZ @ 0x18035AAF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CAutoPlayDirect::CancelDirectForVolume(CAutoPlayDirect *this)
{
  return CAutoPlayParams::ClearDirectVolume();
}
