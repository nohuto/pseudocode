/*
 * XREFs of ?IsMSRC122568_Enabled@@YAHXZ
 * Callers:
 *     XLATEOBJ_iXlate
 * Callees:
 *     Feature_1869841720__private_IsEnabledDeviceUsage
 */

__int64 IsMSRC122568_Enabled(void)
{
  unsigned int v0; // ebx
  bool v1; // zf
  bool v2; // sf

  v0 = 0;
  v1 = dword_1C0360190 == 0;
  v2 = dword_1C0360190 < 0;
  if ( dword_1C0360190 < 0 )
  {
    _InterlockedCompareExchange(&dword_1C0360190, Feature_1869841720__private_IsEnabledDeviceUsage() != 0, -1);
    v1 = dword_1C0360190 == 0;
    v2 = dword_1C0360190 < 0;
  }
  LOBYTE(v0) = !v2 && !v1;
  return v0;
}
