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
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
      && WPP_GLOBAL_Control->Level >= 5u )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0x43u, (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids);
    }
    v3 = (void *)*((_QWORD *)this + 18);
  }
  return TestTokenPrivilege(v3, a2);
}
