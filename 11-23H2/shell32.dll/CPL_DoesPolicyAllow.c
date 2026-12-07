/*
 * XREFs of ?CPL_DoesPolicyAllow@@YA_NPEBG00@Z
 * Callers:
 *     ?_CanEnumerateApplet@CControlPanelEnum@@AEAA_NPEBUCPLMODULE@@PEBUCPLITEM@@PEAPEAU_ITEMID_CHILD@@@Z
 *     ?_GetAppletPathAndPrimaryCategory@COpenControlPanel@@AEAAJPEBG_NPEAUIShellFolder2@@PEAUIEnumIDList@@PEAGI4IPEAW4tagCPCAT@@PEA_N@Z
 *     ?_IsClassicItemGroupPolicyAllowed@CPCSettingsEnum@@AEAA_NU_GUID@@PEAUIShellItem2@@@Z
 *     ?_NextCachedCpl@CControlPanelEnum@@AEAA_NPEAPEAU_ITEMID_CHILD@@@Z
 *     ?_NextCachedWowCpl@CControlPanelEnum@@AEAA_NPEAPEAU_ITEMID_CHILD@@@Z
 * Callees:
 *     ?CPL_IsLegacyCanonicalNameListedUnderKey@@YA_NPEBG0@Z
 */

char __fastcall CPL_DoesPolicyAllow(const unsigned __int16 *a1, const unsigned __int16 *a2, const unsigned __int16 *a3)
{
  char v6; // si

  v6 = 1;
  if ( (unsigned int)SHWindowsPolicy((__int64)&POLID_DisallowCpl) )
  {
    if ( a1
      && (unsigned int)IsNameListedUnderKey(
                         (__int64)a1,
                         (__int64)L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Explorer\\DisallowCpl")
      || a3
      && ((unsigned int)IsNameListedUnderKey(
                          (__int64)a3,
                          (__int64)L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Explorer\\DisallowCpl")
       || CPL_IsLegacyCanonicalNameListedUnderKey(
            a3,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Explorer\\DisallowCpl"))
      || a2
      && (unsigned int)IsNameListedUnderKey(
                         (__int64)a2,
                         (__int64)L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Explorer\\DisallowCpl") )
    {
      return 0;
    }
  }
  else if ( (unsigned int)SHWindowsPolicy((__int64)&POLID_RestrictCpl)
         && (!a1
          || !(unsigned int)IsNameListedUnderKey(
                              (__int64)a1,
                              (__int64)L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Explorer\\RestrictCpl"))
         && (!a3
          || !(unsigned int)IsNameListedUnderKey(
                              (__int64)a3,
                              (__int64)L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Explorer\\RestrictCpl")
          && !CPL_IsLegacyCanonicalNameListedUnderKey(
                a3,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Explorer\\RestrictCpl"))
         && (!a2
          || !(unsigned int)IsNameListedUnderKey(
                              (__int64)a2,
                              (__int64)L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Explorer\\RestrictCpl")) )
  {
    return 0;
  }
  return v6;
}
