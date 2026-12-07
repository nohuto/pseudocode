/*
 * XREFs of ?_IsRegisteredCPLApplet@CControlPanelFolder@@AEAA_NPEBG@Z
 * Callers:
 *     ?_GetPidlFromAppletId@CControlPanelFolder@@AEAAJPEBGPEAPEAU_ITEMID_CHILD@@@Z
 *     ?GetUIObjectOf@CControlPanelFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z
 * Callees:
 *     ?CPLD_Destroy@@YAXPEAUControlData@@@Z
 *     ?CPLD_GetModules@@YAHPEAUControlData@@@Z
 *     ?IsRegisteredCPLApplet@@YA_NPEBGPEBUControlData@@@Z
 *     ?SHHasTimeoutElapsed@@YAHKK@Z
 */

char __fastcall CControlPanelFolder::_IsRegisteredCPLApplet(CControlPanelFolder *this, const unsigned __int16 *a2)
{
  const struct ControlData *v3; // rdi
  char v5; // bl

  v3 = (CControlPanelFolder *)((char *)this + 144);
  v5 = 0;
  if ( !SHHasTimeoutElapsed(*((_DWORD *)this + 34), 0x7530u) && *(_QWORD *)v3 )
  {
    return IsRegisteredCPLApplet(a2, v3);
  }
  CPLD_Destroy(v3);
  if ( (unsigned int)CPLD_GetModules(v3) )
  {
    *((_DWORD *)this + 34) = GetTickCount();
    return IsRegisteredCPLApplet(a2, v3);
  }
  return v5;
}
