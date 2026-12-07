/*
 * XREFs of ??1SaDeviceParams@@QEAA@XZ
 * Callers:
 *     ??_GSaDeviceParams@@QEAAPEAXI@Z
 * Callees:
 *     <none>
 */

void __fastcall SaDeviceParams::~SaDeviceParams(LPVOID *this)
{
  CoTaskMemFree(this[3]);
  this[3] = 0LL;
  CoTaskMemFree(this[2]);
  this[2] = 0LL;
  CoTaskMemFree(*this);
  *this = 0LL;
}
