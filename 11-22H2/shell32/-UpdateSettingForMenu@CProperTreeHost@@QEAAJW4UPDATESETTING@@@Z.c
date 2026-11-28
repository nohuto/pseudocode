/*
 * XREFs of ?UpdateSettingForMenu@CProperTreeHost@@QEAAJW4UPDATESETTING@@@Z @ 0x18052DF2C
 * Callers:
 *     ?InvokeCommand@CNullSpaceContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180525BA0 (-InvokeCommand@CNullSpaceContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?_IsInCFD@CProperTreeHost@@AEAA_NXZ @ 0x1800613CC (-_IsInCFD@CProperTreeHost@@AEAA_NXZ.c)
 *     ?UpdateSetting@CProperTreeHost@@UEAAJW4UPDATESETTING@@@Z @ 0x18052DE90 (-UpdateSetting@CProperTreeHost@@UEAAJW4UPDATESETTING@@@Z.c)
 */

__int64 __fastcall CProperTreeHost::UpdateSettingForMenu(IUnknown **a1, int a2)
{
  bool v4; // al
  unsigned int v5; // r8d

  v4 = CProperTreeHost::_IsInCFD(a1);
  v5 = 0;
  if ( v4 )
    return (unsigned int)CProperTreeHost::UpdateSetting((__int64)(a1 + 48), a2);
  return v5;
}
