/*
 * XREFs of ?TestPrivilege@CUser@@QEAAHKH@Z @ 0x14009C924
 * Callers:
 *     ?HandlePowerRequestFromLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@IW4LogonUIPowerButtonSource@@PEAH@Z @ 0x1400A02C0 (-HandlePowerRequestFromLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@IW4LogonUIPowerButtonSource@@PEAH@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x14001B780 (WPP_SF_.c)
 */

__int64 __fastcall CUser::TestPrivilege(CUser *this, unsigned int a2)
{
  void *v3; // rcx

  v3 = (void *)*((_QWORD *)this + 17);
  if ( *((_QWORD *)this + 18) )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 67LL, (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids);
    }
    v3 = (void *)*((_QWORD *)this + 18);
  }
  return TestTokenPrivilege(v3, a2);
}
