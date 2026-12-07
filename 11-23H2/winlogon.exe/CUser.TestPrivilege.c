/*
 * XREFs of ?TestPrivilege@CUser@@QEAAHKH@Z
 * Callers:
 *     ?HandlePowerRequestFromLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@IW4LogonUIPowerButtonSource@@PEAH@Z
 * Callees:
 *     ?TestTokenPrivilege@@YAHPEAXK@Z
 *     WPP_SF_
 */

__int64 __fastcall CUser::TestPrivilege(CUser *this, ULONG a2)
{
  void *v3; // rcx

  v3 = (void *)*((_QWORD *)this + 17);
  if ( *((_QWORD *)this + 18) )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x43u, (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids);
    }
    v3 = (void *)*((_QWORD *)this + 18);
  }
  return TestTokenPrivilege(v3, a2);
}
