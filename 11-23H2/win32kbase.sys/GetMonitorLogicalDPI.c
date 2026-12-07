/*
 * XREFs of ?GetMonitorLogicalDPI@@YAGPEAUHDEV__@@@Z
 * Callers:
 *     ?SetMonitorData@@YAPEAUtagMONITOR@@PEAU1@K@Z
 * Callees:
 *     DrvGetCurrentDpiInfoFromHDev
 *     memset
 */

__int64 __fastcall GetMonitorLogicalDPI(__int64 a1)
{
  int CurrentDpiInfoFromHDev; // eax
  int v3; // ecx
  _DWORD v5[26]; // [rsp+20h] [rbp-68h] BYREF

  memset(v5, 0, 0x60uLL);
  CurrentDpiInfoFromHDev = DrvGetCurrentDpiInfoFromHDev(a1, (__int64)v5);
  v3 = v5[2];
  if ( CurrentDpiInfoFromHDev < 0 )
  {
    v3 = 100;
  }
  return (unsigned __int16)((96 * v3 + 50) / 0x64u);
}
