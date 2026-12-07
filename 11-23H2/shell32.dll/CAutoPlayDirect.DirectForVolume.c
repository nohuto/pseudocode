/*
 * XREFs of ?DirectForVolume@CAutoPlayDirect@@UEAAJPEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SetDirectVolume@CAutoPlayParams@@SAJPEBG@Z
 */

__int64 __fastcall CAutoPlayDirect::DirectForVolume(CAutoPlayDirect *this, const unsigned __int16 *a2)
{
  return CAutoPlayParams::SetDirectVolume(a2, (__int64)a2);
}
