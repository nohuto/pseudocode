/*
 * XREFs of ?_GetMenuString@CRegistryVerbsContextMenu@@AEAAHIIPEAGI@Z @ 0x18036B0C8
 * Callers:
 *     ?_GetHelpText@CRegistryVerbsContextMenu@@AEAAJIIPEADI@Z @ 0x18036ADCC (-_GetHelpText@CRegistryVerbsContextMenu@@AEAAJIIPEADI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180002B10 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?_GetVerb@CRegistryVerbsContextMenu@@AEAAPEBGI@Z @ 0x18003B52C (-_GetVerb@CRegistryVerbsContextMenu@@AEAAPEBGI@Z.c)
 *     DSA_GetItemPtr @ 0x18009D820 (DSA_GetItemPtr.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A12C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_GetShellItemArray@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIShellItemArray@@_N@Z @ 0x1800D3E68 (-_GetShellItemArray@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIShellItemArray@@_N@Z.c)
 *     ?ShouldConsiderCurrentFolderAsSelection@CRegistryVerbsContextMenu@@AEAA_NI@Z @ 0x1800D3EE0 (-ShouldConsiderCurrentFolderAsSelection@CRegistryVerbsContextMenu@@AEAA_NI@Z.c)
 *     ?_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z @ 0x1800D3F30 (-_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_IsVisible@CRegistryVerbsContextMenu@@AEAAHHI@Z @ 0x18036B3E0 (-_IsVisible@CRegistryVerbsContextMenu@@AEAAHHI@Z.c)
 */

// Hidden C++ exception states: #wind=3
_BOOL8 __fastcall CRegistryVerbsContextMenu::_GetMenuString(HDSA *this, unsigned int a2, unsigned int a3, char *a4)
{
  BOOL v8; // ebx
  __int64 v9; // r8
  __int64 v10; // r9
  char ShouldConsiderCurrentFolderAsSelection; // al
  char *Verb; // rax
  _QWORD **ItemPtr; // rax
  int v14; // eax
  void *v15; // rcx
  LPVOID pv; // [rsp+20h] [rbp-58h] BYREF
  struct IShellItemArray *v18; // [rsp+28h] [rbp-50h] BYREF

  v8 = 0;
  if ( (int)CRegistryVerbsContextMenu::_EnsureVerbs((CRegistryVerbsContextMenu *)this, a2) >= 0
    && (unsigned int)CRegistryVerbsContextMenu::_IsVisible((CRegistryVerbsContextMenu *)this, (a3 >> 8) & 1, a2) )
  {
    v18 = 0LL;
    ShouldConsiderCurrentFolderAsSelection = CRegistryVerbsContextMenu::ShouldConsiderCurrentFolderAsSelection(
                                               (CRegistryVerbsContextMenu *)this,
                                               a2,
                                               v9,
                                               v10);
    CRegistryVerbsContextMenu::_GetShellItemArray(
      (CRegistryVerbsContextMenu *)this,
      &v18,
      ShouldConsiderCurrentFolderAsSelection);
    if ( (a3 & 0x800) != 0 )
    {
      Verb = (char *)CRegistryVerbsContextMenu::_GetVerb(this, a2);
      v8 = (int)StringCchCopyW(a4, 80LL, Verb) >= 0;
    }
    else
    {
      pv = 0LL;
      ItemPtr = (_QWORD **)DSA_GetItemPtr(this[16], a2);
      v14 = (*(__int64 (__fastcall **)(_QWORD *, struct IShellItemArray *, LPVOID *))(*ItemPtr[18] + 24LL))(
              ItemPtr[18],
              v18,
              &pv);
      v15 = pv;
      if ( v14 >= 0 && *(_WORD *)pv )
      {
        v8 = (int)StringCchCopyW(a4, 80LL, (char *)pv) >= 0;
        v15 = pv;
      }
      pv = 0LL;
      CoTaskMemFree(v15);
    }
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v18);
  }
  return v8;
}
