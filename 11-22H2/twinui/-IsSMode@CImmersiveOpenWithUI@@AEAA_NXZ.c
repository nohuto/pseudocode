/*
 * XREFs of ?IsSMode@CImmersiveOpenWithUI@@AEAA_NXZ @ 0x18027F040
 * Callers:
 *     ?_MakeDefault@CImmersiveOpenWithUI@@AEAAXPEAVElement@DirectUI@@@Z @ 0x180285288 (-_MakeDefault@CImmersiveOpenWithUI@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?_OnFindInPC@CImmersiveOpenWithUI@@AEAAXXZ @ 0x180285CD4 (-_OnFindInPC@CImmersiveOpenWithUI@@AEAAXXZ.c)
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
