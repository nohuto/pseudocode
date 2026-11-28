/*
 * XREFs of ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x18020E5C4
 * Callers:
 *     ?GetParsingBindCtx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@HPEAPEAUIBindCtx@@@Z @ 0x18020DA64 (-GetParsingBindCtx@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@HPEAPEAUIBindCtx@@@Z.c)
 *     ?SHCreateOriginalItemBindCtx@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@KW4REPARSE_PARTIAL_IDLIST_MODE@@PEAPEAUIBindCtx@@@Z @ 0x18020E2D8 (-SHCreateOriginalItemBindCtx@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@.c)
 * Callees:
 *     BindCtx_SetMode_0 @ 0x18020D73C (BindCtx_SetMode_0.c)
 *     ?CreateFileSystemBindData@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18020D824 (-CreateFileSystemBindData@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall _CreateFileSysBindCtx(
        const struct _GUID *a1,
        const struct _WIN32_FIND_DATAW *a2,
        struct IBindCtx **a3)
{
  int FileSystemBindData; // ebx
  struct _GUID *v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = (struct _GUID *)a1;
  *a3 = 0LL;
  FileSystemBindData = CreateFileSystemBindData(a1, (void **)&v7);
  if ( FileSystemBindData >= 0 )
  {
    if ( a2 )
      (*(void (__fastcall **)(struct _GUID *, const struct _WIN32_FIND_DATAW *))(*(_QWORD *)&v7->Data1 + 24LL))(v7, a2);
    FileSystemBindData = BindCtx_SetMode_0(0LL, 4096, a3);
    if ( FileSystemBindData >= 0 )
      ((void (__fastcall *)(_QWORD, const wchar_t *, struct _GUID *))(*a3)->RegisterObjectParam)(
        *a3,
        L"File System Bind Data",
        v7);
    (*(void (__fastcall **)(struct _GUID *))(*(_QWORD *)&v7->Data1 + 16LL))(v7);
  }
  return (unsigned int)FileSystemBindData;
}
