/*
 * XREFs of ?_LoadShortcut@CFolderShortcut@@AEAAJXZ
 * Callers:
 *     ?_GetLink@CFolderShortcut@@AEAAJXZ
 *     ?_GetTargetIDList@CFolderShortcut@@AEAAJH@Z
 *     ?InitializeEx@CFolderShortcut@@UEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBU_PERSIST_FOLDER_TARGET_INFO@@@Z
 *     ?Load@CFolderShortcut@@UEAAJPEBGK@Z
 * Callees:
 *     ?_GetTargetPath@CFolderShortcut@@AEAAJPEAGK@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CFolderShortcut::_LoadShortcut(WCHAR *this)
{
  int TargetPath; // ebx
  WCHAR psz1[264]; // [rsp+20h] [rbp-228h] BYREF

  TargetPath = 0;
  if ( !*((_QWORD *)this + 22) )
  {
    TargetPath = CFolderShortcut::_GetTargetPath((CFolderShortcut *)this, psz1);
    if ( TargetPath >= 0 && !StrCmpIW(psz1, this + 118) )
    {
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 22) + 16LL))(*((_QWORD *)this + 22));
      *((_QWORD *)this + 22) = 0LL;
      return (unsigned int)-2147467259;
    }
  }
  return (unsigned int)TargetPath;
}
