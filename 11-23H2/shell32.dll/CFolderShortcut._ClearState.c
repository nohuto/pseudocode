/*
 * XREFs of ?_ClearState@CFolderShortcut@@AEAAXXZ
 * Callers:
 *     ??1CFolderShortcut@@AEAA@XZ
 *     ?InitializeEx@CFolderShortcut@@UEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBU_PERSIST_FOLDER_TARGET_INFO@@@Z
 *     ?InitNew@CFolderShortcut@@UEAAJXZ
 *     ?Load@CFolderShortcut@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z
 *     ?Load@CFolderShortcut@@UEAAJPEAUIStream@@@Z
 *     ?Load@CFolderShortcut@@UEAAJPEBGK@Z
 * Callees:
 *     ??$SafeRelease@UIShellLinkW@@@@YAXPEAPEAUIShellLinkW@@@Z
 *     ?_ClearTargetFolder@CFolderShortcut@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 *     Pidl_Set
 *     Str_SetPtrW
 */

void __fastcall CFolderShortcut::_ClearState(CFolderShortcut *this)
{
  __int64 v2; // rcx

  *((_DWORD *)this + 52) = 0;
  Pidl_Set((volatile __int64 *)this + 17, 0LL);
  Pidl_Set((volatile __int64 *)this + 18, 0LL);
  Pidl_Set((volatile __int64 *)this + 19, 0LL);
  Str_SetPtrW((LPWSTR *)this + 25, 0LL);
  CFolderShortcut::_ClearTargetFolder(this);
  SafeRelease<IShellLinkW>((__int64 *)this + 22);
  v2 = *((_QWORD *)this + 23);
  *((_QWORD *)this + 23) = 0LL;
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
}
