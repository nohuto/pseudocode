/*
 * XREFs of ?_GetItem@CRegistryVerbsContextMenu@@AEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x18002F660
 * Callers:
 *     ?_AddToRecentDocs@CRegistryVerbsContextMenu@@AEAAXI@Z @ 0x18002F314 (-_AddToRecentDocs@CRegistryVerbsContextMenu@@AEAAXI@Z.c)
 *     ?_GetTypeOfItem@CRegistryVerbsContextMenu@@AEAAJIPEAGI@Z @ 0x18016A9E6 (-_GetTypeOfItem@CRegistryVerbsContextMenu@@AEAAJIPEAGI@Z.c)
 *     ?_CompareItemToCommandArray@CRegistryVerbsContextMenu@@AEAAJIIPEAVCMenuMatchCommand@@@Z @ 0x18036A818 (-_CompareItemToCommandArray@CRegistryVerbsContextMenu@@AEAAJIIPEAVCMenuMatchCommand@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180002B10 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?IShellItemArray_GetItemAt@@YAJPEAUIShellItemArray@@KAEBU_GUID@@PEAPEAX@Z @ 0x18002F6D8 (-IShellItemArray_GetItemAt@@YAJPEAUIShellItemArray@@KAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetShellItemArray@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIShellItemArray@@_N@Z @ 0x1800D3E68 (-_GetShellItemArray@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIShellItemArray@@_N@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CRegistryVerbsContextMenu::_GetItem(
        CRegistryVerbsContextMenu *this,
        unsigned int a2,
        const struct _GUID *a3,
        void **a4)
{
  int ShellItemArray; // ebx
  struct IShellItemArray *v9; // [rsp+20h] [rbp-38h] BYREF

  v9 = 0LL;
  ShellItemArray = CRegistryVerbsContextMenu::_GetShellItemArray(this, &v9, 0);
  if ( ShellItemArray >= 0 )
    ShellItemArray = IShellItemArray_GetItemAt(v9, a2, a3, a4);
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v9);
  return (unsigned int)ShellItemArray;
}
