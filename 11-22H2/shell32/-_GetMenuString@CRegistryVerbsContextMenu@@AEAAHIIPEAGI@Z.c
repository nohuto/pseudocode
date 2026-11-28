/*
 * XREFs of ?_GetMenuString@CRegistryVerbsContextMenu@@AEAAHIIPEAGI@Z @ 0x1800E77A0
 * Callers:
 *     ?_GetHelpText@CRegistryVerbsContextMenu@@AEAAJIIPEADI@Z @ 0x1803F20D0 (-_GetHelpText@CRegistryVerbsContextMenu@@AEAAJIIPEADI@Z.c)
 * Callees:
 *     ?_GetVerb@CRegistryVerbsContextMenu@@AEAAPEBGI@Z @ 0x180069AB0 (-_GetVerb@CRegistryVerbsContextMenu@@AEAAPEBGI@Z.c)
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x18007CC90 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     DSA_GetItemPtr @ 0x180097AB0 (DSA_GetItemPtr.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800B06A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_GetShellItemArray@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIShellItemArray@@_N@Z @ 0x1800CD2C4 (-_GetShellItemArray@CRegistryVerbsContextMenu@@AEAAJPEAPEAUIShellItemArray@@_N@Z.c)
 *     ?_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z @ 0x1800CD348 (-_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?ShouldConsiderCurrentFolderAsSelection@CRegistryVerbsContextMenu@@AEAA_NI@Z @ 0x18011C904 (-ShouldConsiderCurrentFolderAsSelection@CRegistryVerbsContextMenu@@AEAA_NI@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_IsVisible@CRegistryVerbsContextMenu@@AEAAHHI@Z @ 0x1803F26A0 (-_IsVisible@CRegistryVerbsContextMenu@@AEAAHHI@Z.c)
 */

// Hidden C++ exception states: #wind=3
_BOOL8 __fastcall CRegistryVerbsContextMenu::_GetMenuString(HDSA *this, unsigned int a2, unsigned int a3, char *a4)
{
  BOOL v8; // ebx
  char ShouldConsiderCurrentFolderAsSelection; // al
  char *Verb; // rax
  _QWORD **ItemPtr; // rax
  int v12; // eax
  void *v13; // rcx
  LPVOID pv; // [rsp+20h] [rbp-58h] BYREF
  struct IShellItemArray *v16; // [rsp+28h] [rbp-50h] BYREF

  v8 = 0;
  if ( (int)CRegistryVerbsContextMenu::_EnsureVerbs((CRegistryVerbsContextMenu *)this, a2) >= 0
    && (unsigned int)CRegistryVerbsContextMenu::_IsVisible((CRegistryVerbsContextMenu *)this, (a3 >> 8) & 1, a2) )
  {
    v16 = 0LL;
    ShouldConsiderCurrentFolderAsSelection = CRegistryVerbsContextMenu::ShouldConsiderCurrentFolderAsSelection(
                                               (CRegistryVerbsContextMenu *)this,
                                               a2);
    CRegistryVerbsContextMenu::_GetShellItemArray(
      (CRegistryVerbsContextMenu *)this,
      &v16,
      ShouldConsiderCurrentFolderAsSelection);
    if ( (a3 & 0x800) != 0 )
    {
      Verb = (char *)CRegistryVerbsContextMenu::_GetVerb(this, a2);
      v8 = (int)StringCchCopyW(a4, 80LL, Verb) >= 0;
    }
    else
    {
      pv = 0LL;
      ItemPtr = (_QWORD **)DSA_GetItemPtr(this[17], a2);
      v12 = (*(__int64 (__fastcall **)(_QWORD *, struct IShellItemArray *, LPVOID *))(*ItemPtr[18] + 24LL))(
              ItemPtr[18],
              v16,
              &pv);
      v13 = pv;
      if ( v12 >= 0 && pv && *(_WORD *)pv )
      {
        v8 = (int)StringCchCopyW(a4, 80LL, (char *)pv) >= 0;
        v13 = pv;
      }
      pv = 0LL;
      CoTaskMemFree(v13);
    }
    ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>((__int64 *)&v16);
  }
  return v8;
}
