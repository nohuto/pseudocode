/*
 * XREFs of ?_Calculate_r0@CUACount@@IEAAMXZ @ 0x1800258E0
 * Callers:
 *     ?QueryEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z @ 0x180040270 (-QueryEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z.c)
 *     ?Snap_r0_Value@CUACount@@QEAAXXZ @ 0x1805700C4 (-Snap_r0_Value@CUACount@@QEAAXXZ.c)
 * Callees:
 *     ?_CalculateN@@YANIIKPEAVIUASession@@@Z @ 0x1800259B0 (-_CalculateN@@YANIIKPEAVIUASession@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

float __fastcall CUACount::_Calculate_r0(CUACount *this)
{
  float v2; // xmm6_4
  double v3; // xmm7_8
  double v4; // xmm0_8
  unsigned int v6[136]; // [rsp+20h] [rbp-258h] BYREF

  v2 = 0.0;
  v3 = _CalculateN(
         *((_DWORD *)this + 1),
         *((_DWORD *)this + 2),
         *((_DWORD *)this + 3),
         *((struct IUASession **)this + 9));
  if ( (*(int (__fastcall **)(_QWORD, __int64, unsigned int *))(**((_QWORD **)this + 9) + 80LL))(
         *((_QWORD *)this + 9),
         2LL,
         v6) >= 0 )
  {
    v4 = _CalculateN(v6[0], v6[1], v6[2], *((struct IUASession **)this + 9));
    if ( v4 != 0.0 )
      v2 = v3 / v4;
  }
  return fminf(v2, 1.0);
}
