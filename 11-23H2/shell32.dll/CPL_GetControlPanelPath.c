/*
 * XREFs of ?CPL_GetControlPanelPath@@YAJW4CPVIEW@@PEAGI@Z
 * Callers:
 *     ?_GetPath@COpenControlPanel@@AEAAJPEBGPEAGI_N@Z
 *     ?_Navigate@CControlPanelNavModuleInner@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?_OnClickedViewByButton@CControlPanelCategoryModuleInner@@AEAAXPEAUtagPOINT@@@Z
 *     ?AdjustIDListToAllItemsView@COpenControlPanel@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z
 *     ?CreateFullPidlForApplet@@YAJPEAUIShellFolder2@@W4tagCPCAT@@PEBU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?EnsureLoaded@CControlPanelCategoryList@@UEAAJXZ
 *     ?GetDisplayNameOf@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z
 *     ?GetDisplayNameOf@CControlPanelFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z
 *     ?GetDisplayNameOf@CTasksFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 */

__int64 __fastcall CPL_GetControlPanelPath(enum CPVIEW a1, unsigned __int16 *a2)
{
  __int64 result; // rax
  const unsigned __int16 *v5; // r8
  _BYTE v6[80]; // [rsp+20h] [rbp-68h] BYREF

  result = SHStringFromGUIDW((__int64)&CLSID_ControlPanelCategory, (__int64)v6, 39LL);
  if ( (int)result >= 0 )
  {
    v5 = L"::%s\\0";
    if ( a1 )
    {
      v5 = L"::%s";
    }
    return StringCchPrintfW(a2, 260LL, v5, v6);
  }
  return result;
}
