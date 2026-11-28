/*
 * XREFs of LibraryQueryFolder_CreateInstance @ 0x1802886A0
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x18007C3B0 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF778 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Provider@FileExplorerLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x1800FD458 (-Provider@FileExplorerLogging@@SAQEBU_tlgProvider_t@@XZ.c)
 *     ??0LibraryQueryFolder@@QEAA@PEAUIUnknown@@@Z @ 0x18027DFB4 (--0LibraryQueryFolder@@QEAA@PEAUIUnknown@@@Z.c)
 *     ??1?$com_ptr_t@VLibraryQueryFolder@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18027E870 (--1-$com_ptr_t@VLibraryQueryFolder@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?Initialize@LibraryQueryFolder@@QEAAJXZ @ 0x18028274C (-Initialize@LibraryQueryFolder@@QEAAJXZ.c)
 */

__int64 __fastcall LibraryQueryFolder_CreateInstance(struct IUnknown *a1, IID *riid, void **ppv)
{
  const struct _tlgProvider_t *v6; // rax
  LibraryQueryFolder *v7; // rax
  LibraryQueryFolder *Folder; // rax
  LibraryQueryFolder *v9; // rdi
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // r9
  __int64 v13; // rdx
  HRESULT v14; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  LibraryQueryFolder *v17; // [rsp+40h] [rbp+18h] BYREF

  *ppv = 0LL;
  v6 = FileExplorerLogging::Provider((__int64)a1);
  if ( *(_DWORD *)v6 > 5u )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (int)v6,
      (int)&unk_18075314D,
      0);
  v7 = (LibraryQueryFolder *)operator new(0x118uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v7 )
  {
    v17 = 0LL;
    goto LABEL_11;
  }
  Folder = LibraryQueryFolder::LibraryQueryFolder(v7, a1);
  v9 = Folder;
  v17 = Folder;
  if ( !Folder )
  {
LABEL_11:
    v11 = -2147467263;
    v12 = 2147500033LL;
    v13 = 1130LL;
    goto LABEL_12;
  }
  v10 = LibraryQueryFolder::Initialize(Folder);
  v11 = v10;
  if ( v10 < 0 )
  {
    v12 = (unsigned int)v10;
    v13 = 1132LL;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (int)"shell\\shell32\\libraryqueryfolder.cpp",
      (const char *)v12);
    goto LABEL_13;
  }
  v14 = QISearch(v9, &`LibraryQueryFolder::QueryInterface'::`2'::qit, riid, ppv);
  v11 = v14;
  if ( v14 < 0 )
  {
    v12 = (unsigned int)v14;
    v13 = 1133LL;
    goto LABEL_12;
  }
  v11 = 0;
LABEL_13:
  wil::com_ptr_t<LibraryQueryFolder,wil::err_returncode_policy>::~com_ptr_t<LibraryQueryFolder,wil::err_returncode_policy>((__int64 *)&v17);
  return v11;
}
