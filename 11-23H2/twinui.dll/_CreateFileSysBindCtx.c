/*
 * XREFs of ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z
 * Callers:
 *     ?GetParsingBindCtx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@HPEAPEAUIBindCtx@@@Z
 *     ?SHCreateOriginalItemBindCtx@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@KW4REPARSE_PARTIAL_IDLIST_MODE@@PEAPEAUIBindCtx@@@Z
 *     ?SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z
 *     GenerateUserAssocChangeNotification
 * Callees:
 *     ?CreateFileSystemBindData@@YAJAEBU_GUID@@PEAPEAX@Z
 *     _guard_xfg_dispatch_icall_nop
 *     BindCtx_SetMode
 */

__int64 __fastcall _CreateFileSysBindCtx(
        const struct _GUID *a1,
        const struct _WIN32_FIND_DATAW *a2,
        struct IBindCtx **a3)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  int FileSystemBindData; // ebx
  struct _GUID *v9; // [rsp+30h] [rbp+8h] BYREF

  v9 = (struct _GUID *)a1;
  *a3 = 0LL;
  FileSystemBindData = CreateFileSystemBindData(a1, (void **)&v9);
  if ( FileSystemBindData >= 0 )
  {
    if ( a2 )
    {
      (*(void (__fastcall **)(struct _GUID *, const struct _WIN32_FIND_DATAW *))(*(_QWORD *)&v9->Data1 + 24LL))(v9, a2);
    }
    FileSystemBindData = BindCtx_SetMode(v6, v5, a3);
    if ( FileSystemBindData >= 0 )
    {
      ((void (__fastcall *)(_QWORD, const wchar_t *, struct _GUID *))(*a3)->lpVtbl->RegisterObjectParam)(
        *a3,
        L"File System Bind Data",
        v9);
    }
    (*(void (__fastcall **)(struct _GUID *))(*(_QWORD *)&v9->Data1 + 16LL))(v9);
  }
  return (unsigned int)FileSystemBindData;
}
