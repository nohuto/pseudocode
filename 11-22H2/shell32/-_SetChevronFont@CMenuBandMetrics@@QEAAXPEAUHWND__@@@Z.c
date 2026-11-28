/*
 * XREFs of ?_SetChevronFont@CMenuBandMetrics@@QEAAXPEAUHWND__@@@Z @ 0x180049DC0
 * Callers:
 *     ?Init@CMenuBandMetrics@@QEAAXPEAUHWND__@@@Z @ 0x180048E14 (-Init@CMenuBandMetrics@@QEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     ?_CalcFont@CMenuBandMetrics@@QEAAPEAUHFONT__@@PEAUHWND__@@PEBGKGPEAH22HH@Z @ 0x180049ECC (-_CalcFont@CMenuBandMetrics@@QEAAPEAUHFONT__@@PEAUHWND__@@PEBGKGPEAH22HH@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

void __fastcall CMenuBandMetrics::_SetChevronFont(CMenuBandMetrics *this, HWND a2)
{
  unsigned __int16 v4; // [rsp+20h] [rbp-248h]
  int v5; // [rsp+48h] [rbp-220h]
  int pvParam[63]; // [rsp+50h] [rbp-218h] BYREF
  unsigned __int16 v7[130]; // [rsp+14Ch] [rbp-11Ch] BYREF

  pvParam[0] = 504;
  if ( SystemParametersInfoW(0x29u, 0x1F8u, pvParam, 0) )
    *((_QWORD *)this + 7) = CMenuBandMetrics::_CalcFont(
                              this,
                              a2,
                              v7,
                              1u,
                              v4,
                              (int *)this + 6,
                              (int *)this + 5,
                              (int *)this + 6,
                              -900,
                              v5);
}
