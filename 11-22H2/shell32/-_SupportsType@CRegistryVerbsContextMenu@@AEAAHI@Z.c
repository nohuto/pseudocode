/*
 * XREFs of ?_SupportsType@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x1803F2CDC
 * Callers:
 *     ?_ShouldRemoveVerb@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x1803F2790 (-_ShouldRemoveVerb@CRegistryVerbsContextMenu@@AEAAHI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x18000640C (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?_IsValuePresent@CRegistryVerbsContextMenu@@AEAAHIPEBG@Z @ 0x180066414 (-_IsValuePresent@CRegistryVerbsContextMenu@@AEAAHIPEBG@Z.c)
 *     DSA_GetItemPtr @ 0x180097AB0 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetTypeOfItem@CRegistryVerbsContextMenu@@AEAAJIPEAGI@Z @ 0x1801B7152 (-_GetTypeOfItem@CRegistryVerbsContextMenu@@AEAAJIPEAGI@Z.c)
 *     ?_GetAppSource@CRegistryVerbsContextMenu@@AEAAJPEBGPEAPEAUIQuerySource@@@Z @ 0x1803F1D94 (-_GetAppSource@CRegistryVerbsContextMenu@@AEAAJPEBGPEAPEAUIQuerySource@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
_BOOL8 __fastcall CRegistryVerbsContextMenu::_SupportsType(HDSA *this, int i)
{
  BOOL v4; // edi
  const unsigned __int16 *ItemPtr; // rax
  struct IQuerySource *v7[2]; // [rsp+20h] [rbp-238h] BYREF
  unsigned __int16 v8[264]; // [rsp+30h] [rbp-228h] BYREF

  v4 = 1;
  if ( CRegistryVerbsContextMenu::_IsValuePresent((CRegistryVerbsContextMenu *)this, i, L"CheckSupportedTypes")
    && (int)CRegistryVerbsContextMenu::_GetTypeOfItem((CRegistryVerbsContextMenu *)this, 0, v8) >= 0 )
  {
    v7[0] = 0LL;
    ItemPtr = (const unsigned __int16 *)DSA_GetItemPtr(this[17], i);
    if ( (int)CRegistryVerbsContextMenu::_GetAppSource((CRegistryVerbsContextMenu *)this, ItemPtr + 8, v7) >= 0 )
      v4 = (*(int (__fastcall **)(struct IQuerySource *, const WCHAR *, unsigned __int16 *))(*(_QWORD *)v7[0] + 56LL))(
             v7[0],
             L"SupportedTypes",
             v8) >= 0;
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)v7);
  }
  return v4;
}
