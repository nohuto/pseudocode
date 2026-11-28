/*
 * XREFs of ?_IsRegisteredCPLApplet@CControlPanelFolder@@AEAA_NPEBG@Z @ 0x18042C418
 * Callers:
 *     ?GetUIObjectOf@CControlPanelFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x18042A5B0 (-GetUIObjectOf@CControlPanelFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAP.c)
 *     ?_GetPidlFromAppletId@CControlPanelFolder@@AEAAJPEBGPEAPEAU_ITEMID_CHILD@@@Z @ 0x18042BA48 (-_GetPidlFromAppletId@CControlPanelFolder@@AEAAJPEBGPEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?CPLD_Destroy@@YAXPEAUControlData@@@Z @ 0x18009E2FC (-CPLD_Destroy@@YAXPEAUControlData@@@Z.c)
 *     ?CPLD_GetModules@@YAHPEAUControlData@@@Z @ 0x180103BEC (-CPLD_GetModules@@YAHPEAUControlData@@@Z.c)
 *     ?SHHasTimeoutElapsed@@YAHKK@Z @ 0x1802D019C (-SHHasTimeoutElapsed@@YAHKK@Z.c)
 *     ?IsRegisteredCPLApplet@@YA_NPEBGPEBUControlData@@@Z @ 0x18042ABCC (-IsRegisteredCPLApplet@@YA_NPEBGPEBUControlData@@@Z.c)
 */

char __fastcall CControlPanelFolder::_IsRegisteredCPLApplet(CControlPanelFolder *this, const unsigned __int16 *a2)
{
  const struct ControlData *v3; // rdi
  char v5; // bl

  v3 = (CControlPanelFolder *)((char *)this + 144);
  v5 = 0;
  if ( !SHHasTimeoutElapsed(*((_DWORD *)this + 34), 0x7530u) && *(_QWORD *)v3 )
    return IsRegisteredCPLApplet(a2, v3);
  CPLD_Destroy((struct _DSA **)v3);
  if ( (unsigned int)CPLD_GetModules(v3) )
  {
    *((_DWORD *)this + 34) = GetTickCount();
    return IsRegisteredCPLApplet(a2, v3);
  }
  return v5;
}
