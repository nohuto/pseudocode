/*
 * XREFs of ?CPL_GetPreferredView@@YA?AW4CPVIEW@@XZ @ 0x1803B1A74
 * Callers:
 *     ?AdjustIDListToAllItemsView@COpenControlPanel@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x1803B0FC0 (-AdjustIDListToAllItemsView@COpenControlPanel@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     ?GetCurrentView@COpenControlPanel@@UEAAJPEAW4CPVIEW@@@Z @ 0x1803B2F60 (-GetCurrentView@COpenControlPanel@@UEAAJPEAW4CPVIEW@@@Z.c)
 *     ?_GetPath@COpenControlPanel@@AEAAJPEBGPEAGI_N@Z @ 0x1803BBE9C (-_GetPath@COpenControlPanel@@AEAAJPEBGPEAGI_N@Z.c)
 *     ?_Navigate@CControlPanelNavModuleInner@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180417104 (-_Navigate@CControlPanelNavModuleInner@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_ExecuteApplet@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUHWND__@@@Z @ 0x18047F500 (-_ExecuteApplet@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUHWND__@@@Z.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800CE870 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 */

__int64 CPL_GetPreferredView(void)
{
  unsigned int v0; // ebx
  int v1; // eax
  bool v2; // zf
  int v4; // [rsp+40h] [rbp+8h] BYREF

  v0 = 0;
  if ( GetSystemMetrics(67) <= 0 )
  {
    v1 = SHWindowsPolicy(&POLID_ForceClassicControlPanel);
    if ( v1 == -1 )
    {
      if ( (int)SHRegGetBOOLWithREGSAM(
                  HKEY_CURRENT_USER,
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ControlPanel",
                  L"StartupPage",
                  0,
                  &v4) < 0 )
        return 1;
      v2 = v4 == 0;
    }
    else
    {
      v2 = v1 == 0;
    }
    LOBYTE(v0) = v2;
  }
  return v0;
}
