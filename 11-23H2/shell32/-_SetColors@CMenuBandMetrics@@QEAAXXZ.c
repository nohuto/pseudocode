/*
 * XREFs of ?_SetColors@CMenuBandMetrics@@QEAAXXZ @ 0x180045288
 * Callers:
 *     ?Init@CMenuBandMetrics@@QEAAXPEAUHWND__@@@Z @ 0x180044434 (-Init@CMenuBandMetrics@@QEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     ?GetLumColor@@YAKHH@Z @ 0x1800452E0 (-GetLumColor@@YAKHH@Z.c)
 */

void __fastcall CMenuBandMetrics::_SetColors(CMenuBandMetrics *this)
{
  int v2; // ecx
  int v3; // ecx

  *((_DWORD *)this + 22) = GetSysColor(4);
  *((_DWORD *)this + 24) = GetSysColor(7);
  *((_DWORD *)this + 23) = GetLumColor(v2, 20);
  *((_DWORD *)this + 25) = GetLumColor(v3, -20);
}
