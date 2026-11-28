/*
 * XREFs of ?_CacheIndexFromPropkey@CControlPanelFolder@@CAHAEBU_tagpropertykey@@@Z @ 0x1804B0860
 * Callers:
 *     ?_PropertyFromPidl@CControlPanelFolder@@AEAAJPEFBU_IDCONTROL@@AEBU_tagpropertykey@@_NPEAUtagVARIANT@@@Z @ 0x1804B2D88 (-_PropertyFromPidl@CControlPanelFolder@@AEAAJPEFBU_IDCONTROL@@AEBU_tagpropertykey@@_NPEAUtagVARI.c)
 * Callees:
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 */

__int64 __fastcall CControlPanelFolder::_CacheIndexFromPropkey(GUID *rguid1)
{
  unsigned int Data1; // r9d
  unsigned int v2; // r8d
  const GUID *v3; // r10
  int v4; // r9d

  Data1 = rguid1[1].Data1;
  v2 = -1;
  v3 = rguid1;
  if ( Data1 == 2 && IsEqualGUID(rguid1, &PKEY_ControlPanel_Category) )
  {
    return 0;
  }
  else if ( Data1 == 17 && IsEqualGUID(v3, &PKEY_Software_TasksFileUrl) )
  {
    return 1;
  }
  else if ( Data1 == 5 && IsEqualGUID(v3, &PKEY_Software_AppId) )
  {
    return 2;
  }
  else if ( Data1 == 3 && IsEqualGUID(v3, &PKEY_ControlPanel_EnableInSafeMode) )
  {
    return 3;
  }
  else if ( Data1 == 18 && IsEqualGUID(v3, &PKEY_ApplicationName.fmtid) )
  {
    return (unsigned int)(v4 - 14);
  }
  return v2;
}
