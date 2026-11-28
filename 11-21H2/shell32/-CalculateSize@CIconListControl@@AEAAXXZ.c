/*
 * XREFs of ?CalculateSize@CIconListControl@@AEAAXXZ @ 0x18035CB0C
 * Callers:
 *     ?OnDPIChanged@CIconListControl@@UEAAJXZ @ 0x18035D600 (-OnDPIChanged@CIconListControl@@UEAAJXZ.c)
 * Callees:
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x180060308 (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     ?SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z @ 0x1800D5FB8 (-SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

void __fastcall CIconListControl::CalculateSize(HWND *this)
{
  int v2; // edx
  int v3; // eax
  HWND v4; // rcx
  int v5; // [rsp+20h] [rbp-28h] BYREF
  int v6; // [rsp+28h] [rbp-20h] BYREF

  SHLogicalToPhysicalDPIMetric(this[13], 0x31u, &v6);
  SHLogicalToPhysicalDPIMetric(this[13], 0x32u, &v5);
  v2 = *((_DWORD *)this + 101);
  v3 = v2;
  v4 = this[13];
  if ( !v2 )
  {
    v2 = v5;
    v3 = v6;
  }
  *((_DWORD *)this + 96) = v2;
  *((_DWORD *)this + 95) = v3;
  v6 = 2;
  SHLogicalToPhysicalDPI(v4, &v6, 0LL);
  *((_DWORD *)this + 97) = v6;
}
