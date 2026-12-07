/*
 * XREFs of ?_GetFullCPLName@CControlPanelFolder@@CAJPEFBU_IDCONTROL@@_NPEAGI@Z
 * Callers:
 *     ?_GetTemporaryAppIdForApplet@CControlPanelFolder@@AEAAJPEFBU_IDCONTROL@@PEAGI@Z
 *     ?_PropertyFromPidl@CControlPanelFolder@@AEAAJPEFBU_IDCONTROL@@AEBU_tagpropertykey@@_NPEAUtagVARIANT@@@Z
 *     ?GetDetailsEx@CControlPanelFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z
 * Callees:
 *     ?GetExecName@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@_NPEAGI@Z
 */

__int64 __fastcall CControlPanelFolder::_GetFullCPLName(
        const struct _IDCONTROL *a1,
        char a2,
        unsigned __int16 *a3,
        __int64 a4)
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
      {
        --v7;
      }
      else
      {
        *v4++ = *v6;
      }
      ++v6;
    }
    while ( *v6 );
    *v4 = 0;
  }
  return (unsigned int)ExecName;
}
