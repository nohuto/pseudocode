/*
 * XREFs of ?_SupportsType@CRegistryVerbsContextMenu@@AEAAHI@Z
 * Callers:
 *     ?_ShouldRemoveVerb@CRegistryVerbsContextMenu@@AEAAHI@Z
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ
 *     ?_GetAppSource@CRegistryVerbsContextMenu@@AEAAJPEBGPEAPEAUIQuerySource@@@Z
 *     ?_GetTypeOfItem@CRegistryVerbsContextMenu@@AEAAJIPEAGI@Z
 *     ?_IsValuePresent@CRegistryVerbsContextMenu@@AEAAHIPEBG@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     DSA_GetItemPtr
 */

// Hidden C++ exception states: #wind=1
_BOOL8 __fastcall CRegistryVerbsContextMenu::_SupportsType(HDSA *this, int i)
{
  _BOOL8 v4; // rdi
  const unsigned __int16 *ItemPtr; // rax
  struct IQuerySource *v7[2]; // [rsp+20h] [rbp-238h] BYREF
  unsigned __int16 v8[264]; // [rsp+30h] [rbp-228h] BYREF

  LODWORD(v4) = 1;
  if ( CRegistryVerbsContextMenu::_IsValuePresent(this, i, L"CheckSupportedTypes")
    && (int)CRegistryVerbsContextMenu::_GetTypeOfItem((CRegistryVerbsContextMenu *)this, 0, v8) >= 0 )
  {
    v7[0] = 0LL;
    ItemPtr = (const unsigned __int16 *)DSA_GetItemPtr(this[17], i);
    if ( (int)CRegistryVerbsContextMenu::_GetAppSource((CRegistryVerbsContextMenu *)this, ItemPtr + 8, v7) >= 0 )
    {
      v4 = (*(int (__fastcall **)(struct IQuerySource *, const WCHAR *, unsigned __int16 *))(*(_QWORD *)v7[0] + 56LL))(
             v7[0],
             L"SupportedTypes",
             v8) >= 0;
    }
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)v7);
  }
  return v4;
}
