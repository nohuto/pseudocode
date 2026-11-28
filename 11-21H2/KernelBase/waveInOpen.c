/*
 * XREFs of waveInOpen @ 0x18017C2A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

MMRESULT __stdcall waveInOpen(
        LPHWAVEIN phwi,
        UINT uDeviceID,
        LPCWAVEFORMATEX pwfx,
        DWORD_PTR dwCallback,
        DWORD_PTR dwInstance,
        DWORD fdwOpen)
{
  MMRESULT result; // eax

  result = 1;
  if ( (fdwOpen & 1) == 0 )
  {
    if ( phwi )
      *phwi = 0LL;
    else
      return 11;
  }
  return result;
}
