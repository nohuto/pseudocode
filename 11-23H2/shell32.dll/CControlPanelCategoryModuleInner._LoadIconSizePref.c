/*
 * XREFs of ?_LoadIconSizePref@CControlPanelCategoryModuleInner@@AEAA?AW4CPICONPREF_VAL@@XZ
 * Callers:
 *     ?_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z
 */

__int64 __fastcall CControlPanelCategoryModuleInner::_LoadIconSizePref(__int64 a1)
{
  int BOOLWithREGSAM; // eax
  unsigned int v2; // ecx
  __int64 v4; // [rsp+40h] [rbp+8h] BYREF

  v4 = a1;
  BOOLWithREGSAM = SHRegGetBOOLWithREGSAM(
                     HKEY_CURRENT_USER,
                     L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ControlPanel",
                     L"AllItemsIconView",
                     0,
                     (int *)&v4);
  v2 = 0;
  if ( BOOLWithREGSAM >= 0 )
  {
    return (_DWORD)v4 != 0;
  }
  return v2;
}
