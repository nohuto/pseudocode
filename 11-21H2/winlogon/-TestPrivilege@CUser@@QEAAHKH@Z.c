/*
 * XREFs of ?TestPrivilege@CUser@@QEAAHKH@Z @ 0x140085F04
 * Callers:
 *     ?HandlePowerRequestFromLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@IW4LogonUIPowerButtonSource@@PEAH@Z @ 0x140089BB8 (-HandlePowerRequestFromLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@IW4LogonUIPowerButtonSource@@PEAH@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x14000F060 (WPP_SF_.c)
 */

__int64 __fastcall CUser::TestPrivilege(CUser *this)
{
  void *v2; // rcx
  __int64 v3; // rdx

  v2 = (void *)*((_QWORD *)this + 17);
  v3 = *((_QWORD *)this + 18);
  if ( v3 )
  {
    v2 = (void *)*((_QWORD *)this + 18);
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 67LL, &WPP_4ca580da0384367cf4fffbfdad6f9d74_Traceguids);
      v2 = (void *)*((_QWORD *)this + 18);
    }
  }
  return TestTokenPrivilege(v2, v3);
}
