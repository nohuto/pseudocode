/*
 * XREFs of ACPIThermalTMPCallback
 * Callers:
 *     ACPIThermalLoopEx
 * Callees:
 *     ACPIThermalLoop
 *     ACPIThermalUpdateTemperature
 *     FreeDataBuffs
 */

__int64 __fastcall ACPIThermalTMPCallback(__int64 a1, int a2, __int64 a3, _QWORD *a4)
{
  char v4; // bl
  void *v6; // r8

  v4 = (char)a4;
  if ( a2 >= 0 )
  {
    ACPIThermalUpdateTemperature(a4, *(_DWORD *)(a3 + 16));
    dword_1C006F938 = 0;
    pszDest = 0;
    FreeDataBuffs(a3, 1LL, v6);
  }
  return ACPIThermalLoop(v4, 0x40000000LL);
}
