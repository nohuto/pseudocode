/*
 * XREFs of ?_ClearState@CFolderShortcut@@AEAAXXZ @ 0x1801CAB34
 * Callers:
 *     ??1CFolderShortcut@@AEAA@XZ @ 0x1804C3B30 (--1CFolderShortcut@@AEAA@XZ.c)
 *     ?InitNew@CFolderShortcut@@UEAAJXZ @ 0x1804C5740 (-InitNew@CFolderShortcut@@UEAAJXZ.c)
 *     ?InitializeEx@CFolderShortcut@@UEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBU_PERSIST_FOLDER_TARGET_INFO@@@Z @ 0x1804C5760 (-InitializeEx@CFolderShortcut@@UEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBU_PERSIST_FOLDER_.c)
 *     ?Load@CFolderShortcut@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z @ 0x1804C58A0 (-Load@CFolderShortcut@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z.c)
 *     ?Load@CFolderShortcut@@UEAAJPEAUIStream@@@Z @ 0x1804C5A20 (-Load@CFolderShortcut@@UEAAJPEAUIStream@@@Z.c)
 *     ?Load@CFolderShortcut@@UEAAJPEBGK@Z @ 0x1804C5B10 (-Load@CFolderShortcut@@UEAAJPEBGK@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellLinkW@@@@YAXPEAPEAUIShellLinkW@@@Z @ 0x18006B42C (--$SafeRelease@UIShellLinkW@@@@YAXPEAPEAUIShellLinkW@@@Z.c)
 *     Str_SetPtrW @ 0x1800C80E0 (Str_SetPtrW.c)
 *     Pidl_Set @ 0x1800DF4B8 (Pidl_Set.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_ClearTargetFolder@CFolderShortcut@@AEAAXXZ @ 0x1804C6BF0 (-_ClearTargetFolder@CFolderShortcut@@AEAAXXZ.c)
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
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
}
