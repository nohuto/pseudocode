/*
 * XREFs of FileSystem_AddPages @ 0x1803F7000
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     HIDA_ILClone @ 0x1802CD508 (HIDA_ILClone.c)
 *     ?GetFolderContentsInfo@CFilePropSheetPage@@QEAAJPEAPEAVCFolderContentsInfo@@@Z @ 0x18031EF4C (-GetFolderContentsInfo@CFilePropSheetPage@@QEAAJPEAPEAVCFolderContentsInfo@@@Z.c)
 *     ?InitCommonPrsht@CFilePropSheetPage@@QEAAJXZ @ 0x1803DA77C (-InitCommonPrsht@CFilePropSheetPage@@QEAAJXZ.c)
 *     ?Release@CFilePropSheetPage@@QEAAKXZ @ 0x1803E69B0 (-Release@CFilePropSheetPage@@QEAAKXZ.c)
 *     ?Release@CFolderContentsInfo@@QEAAKXZ @ 0x1803E6A3C (-Release@CFolderContentsInfo@@QEAAKXZ.c)
 *     ?_ShouldAddFilesystemPages@@YA_NPEAUIDataObject@@@Z @ 0x1803F5B8C (-_ShouldAddFilesystemPages@@YA_NPEAUIDataObject@@@Z.c)
 *     CFilePropSheetPage_Create @ 0x1803F6E6C (CFilePropSheetPage_Create.c)
 *     AddLinkPage @ 0x18050FF68 (AddLinkPage.c)
 *     DataObj_CopyHIDA @ 0x1805945B0 (DataObj_CopyHIDA.c)
 *     CreatePropertySheetPageW @ 0x1805DE76C (CreatePropertySheetPageW.c)
 *     DestroyPropertySheetPage @ 0x1805DE880 (DestroyPropertySheetPage.c)
 */

__int64 __fastcall FileSystem_AddPages(
        struct IDataObject *a1,
        unsigned int (__fastcall *a2)(HPROPSHEETPAGE, __int64),
        __int64 a3)
{
  int FolderContentsInfo; // ebx
  CFilePropSheetPage *v7; // rdi
  CFilePropSheetPage *v8; // rsi
  HGLOBAL *v9; // r15
  __int64 v10; // rax
  HPROPSHEETPAGE v11; // rax
  struct _PSP *v12; // r14
  struct _ITEMIDLIST_ABSOLUTE *v13; // rax
  struct _ITEMIDLIST_ABSOLUTE *v14; // r14
  CFilePropSheetPage *v16[2]; // [rsp+20h] [rbp-69h] BYREF
  PROPSHEETPAGEW_V4 constPropSheetPagePointer; // [rsp+30h] [rbp-59h] BYREF

  if ( _ShouldAddFilesystemPages(a1) )
  {
    v16[0] = 0LL;
    FolderContentsInfo = CFilePropSheetPage_Create(v16);
    if ( FolderContentsInfo >= 0 )
    {
      memset_0(&constPropSheetPagePointer, 0, sizeof(constPropSheetPagePointer));
      v7 = v16[0];
      constPropSheetPagePointer.hInstance = g_hinst;
      constPropSheetPagePointer.dwSize = 104;
      constPropSheetPagePointer.pfnCallback = (LPFNPSPCALLBACKW)FilePrshtCallback;
      constPropSheetPagePointer.dwFlags = 128;
      constPropSheetPagePointer.lParam = (LPARAM)v16[0];
      FolderContentsInfo = CFilePropSheetPage::GetFolderContentsInfo(v16[0], v16);
      if ( FolderContentsInfo < 0 )
        goto LABEL_24;
      v8 = v16[0];
      v9 = (HGLOBAL *)((char *)v16[0] + 640);
      FolderContentsInfo = DataObj_CopyHIDA(a1, (char *)v16[0] + 640);
      if ( FolderContentsInfo >= 0 )
      {
        FolderContentsInfo = CFilePropSheetPage::InitCommonPrsht((WCHAR *)v7);
        if ( FolderContentsInfo >= 0 )
        {
          if ( *((_DWORD *)v8 + 164) )
          {
            constPropSheetPagePointer.pfnDlgProc = (DLGPROC)CFilePropSheetPage::s_MultiplePrshtDlgProc;
            v10 = 1042LL;
          }
          else
          {
            constPropSheetPagePointer.pfnDlgProc = (DLGPROC)CFilePropSheetPage::s_SingleFilePrshtDlgProc;
            if ( *((_DWORD *)v7 + 325) )
            {
              if ( *((_DWORD *)v7 + 2) )
                v10 = 1098LL;
              else
                v10 = *((_DWORD *)v7 + 296) != 0 ? 1048LL : 1044LL;
            }
            else
            {
              v10 = 1041LL;
            }
          }
          constPropSheetPagePointer.pszTemplate = (LPCWSTR)v10;
          v11 = CreatePropertySheetPageW(&constPropSheetPagePointer);
          v12 = v11;
          if ( v11 )
          {
            if ( a2(v11, a3) )
            {
              FolderContentsInfo = 0;
              if ( !*((_DWORD *)v8 + 164) )
              {
                v13 = HIDA_ILClone(*v9, 0);
                v14 = v13;
                if ( v13 )
                {
                  if ( (unsigned int)AddLinkPage((LPCITEMIDLIST)v13) )
                    FolderContentsInfo = 2;
                  CoTaskMemFree(v14);
                }
              }
            }
            else
            {
              DestroyPropertySheetPage(v12);
            }
          }
          else
          {
            FolderContentsInfo = -2147024882;
          }
        }
      }
      CFolderContentsInfo::Release(v8);
      if ( FolderContentsInfo < 0 )
LABEL_24:
        CFilePropSheetPage::Release(v7);
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)FolderContentsInfo;
}
