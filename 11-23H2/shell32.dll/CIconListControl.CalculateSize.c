/*
 * XREFs of ?CalculateSize@CIconListControl@@AEAAXXZ
 * Callers:
 *     ?OnDPIChanged@CIconListControl@@UEAAJXZ
 *     ?v_DrawContent@CIconListControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z
 * Callees:
 *     ?SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z
 *     ?SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z
 */

void __fastcall CIconListControl::CalculateSize(HWND *this)
{
  int v2; // edx
  HWND v3; // rcx
  int v4; // eax
  int nNumerator; // [rsp+20h] [rbp-18h] BYREF
  int v6[5]; // [rsp+24h] [rbp-14h] BYREF

  SHLogicalToPhysicalDPIMetric(this[13], 0x31u, v6);
  SHLogicalToPhysicalDPIMetric(this[13], 0x32u, &nNumerator);
  v2 = *((_DWORD *)this + 101);
  v3 = this[13];
  v4 = v2;
  if ( !v2 )
  {
    v2 = nNumerator;
    v4 = v6[0];
  }
  *((_DWORD *)this + 96) = v2;
  *((_DWORD *)this + 95) = v4;
  SHComputeDPI(v3, &nNumerator, v6);
  *((_DWORD *)this + 97) = MulDiv(2, nNumerator, 96);
}
