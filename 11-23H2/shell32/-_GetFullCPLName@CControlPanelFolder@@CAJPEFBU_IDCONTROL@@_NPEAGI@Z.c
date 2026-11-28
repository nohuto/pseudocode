/*
 * XREFs of ?_GetFullCPLName@CControlPanelFolder@@CAJPEFBU_IDCONTROL@@_NPEAGI@Z @ 0x1804B0B50
 * Callers:
 *     ?GetDetailsEx@CControlPanelFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x1804AEAB0 (-GetDetailsEx@CControlPanelFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@.c)
 *     ?_GetTemporaryAppIdForApplet@CControlPanelFolder@@AEAAJPEFBU_IDCONTROL@@PEAGI@Z @ 0x1804B0E84 (-_GetTemporaryAppIdForApplet@CControlPanelFolder@@AEAAJPEFBU_IDCONTROL@@PEAGI@Z.c)
 *     ?_PropertyFromPidl@CControlPanelFolder@@AEAAJPEFBU_IDCONTROL@@AEBU_tagpropertykey@@_NPEAUtagVARIANT@@@Z @ 0x1804B26F8 (-_PropertyFromPidl@CControlPanelFolder@@AEAAJPEFBU_IDCONTROL@@AEBU_tagpropertykey@@_NPEAUtagVARI.c)
 * Callees:
 *     ?GetExecName@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@_NPEAGI@Z @ 0x1804AF018 (-GetExecName@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@_NPEAGI@Z.c)
 */

__int64 __fastcall CControlPanelFolder::_GetFullCPLName(
        const struct _IDCONTROL *a1,
        bool a2,
        unsigned __int16 *a3,
        unsigned int a4)
{
  unsigned __int16 *v4; // rbx
  int ExecName; // r8d
  unsigned __int16 *v6; // rcx
  int v7; // edx

  v4 = a3;
  ExecName = CControlPanelFolder::GetExecName(a1, a2, a3, a4);
  if ( ExecName >= 0 && *v4 == 34 )
  {
    v6 = v4;
    v7 = 2;
    do
    {
      if ( v7 > 0 && *v6 == 34 )
        --v7;
      else
        *v4++ = *v6;
      ++v6;
    }
    while ( *v6 );
    *v4 = 0;
  }
  return (unsigned int)ExecName;
}
