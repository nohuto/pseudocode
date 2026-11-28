/*
 * XREFs of ?IsSMode@CImmersiveOpenWithUI@@AEAA_NXZ @ 0x18026764C
 * Callers:
 *     ?_MakeDefault@CImmersiveOpenWithUI@@AEAAXPEAVElement@DirectUI@@@Z @ 0x18026D70C (-_MakeDefault@CImmersiveOpenWithUI@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?_OnFindInPC@CImmersiveOpenWithUI@@AEAAXXZ @ 0x18026E158 (-_OnFindInPC@CImmersiveOpenWithUI@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

char __fastcall CImmersiveOpenWithUI::IsSMode(CImmersiveOpenWithUI *this)
{
  int WindowsLockdownMode; // eax
  char v2; // cl
  CImmersiveOpenWithUI *v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = this;
  WindowsLockdownMode = WldpQueryWindowsLockdownMode((enum WLDP_WINDOWS_LOCKDOWN_MODE *)&v4);
  v2 = 0;
  if ( WindowsLockdownMode >= 0 )
    return (_DWORD)v4 != 0;
  return v2;
}
