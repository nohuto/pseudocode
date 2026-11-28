/*
 * XREFs of ?_GetSlideshowLibrary@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJPEAPEAUIShellLibrary@@@Z @ 0x1801E057C
 * Callers:
 *     ?AddFolder@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEFBU_ITEMIDLIST@@PEAVISlideshowSingleton@23@_N2@Z @ 0x1801DE7F4 (-AddFolder@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEFBU_ITEMIDLIST@@PEAVISl.c)
 *     ?RemoveFolder@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEAVCSlideshowFolder@23@PEAVISlideshowSingleton@23@@Z @ 0x1801DFF20 (-RemoveFolder@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEAVCSlideshowFolder@2.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014BB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     memset_0 @ 0x18005EBBC (memset_0.c)
 *     SHLoadLibraryFromItem @ 0x1801E0E84 (SHLoadLibraryFromItem.c)
 *     SHSaveLibraryInFolderPath @ 0x1801E0F3C (SHSaveLibraryInFolderPath.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowFolderHelper::_GetSlideshowLibrary(
        SystemSettings::Personalization::CSlideshowFolderHelper *this,
        LPVOID *a2)
{
  signed int v4; // ebx
  _QWORD *v5; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  LPVOID v8; // rcx
  DWORD LastError; // eax
  LPVOID v11; // [rsp+30h] [rbp-D0h] BYREF
  PWSTR ppszPath; // [rsp+38h] [rbp-C8h] BYREF
  void *ppv; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR PathName[2]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v15[524]; // [rsp+54h] [rbp-ACh] BYREF
  WCHAR pszPath[2]; // [rsp+260h] [rbp+160h] BYREF
  _BYTE v17[524]; // [rsp+264h] [rbp+164h] BYREF

  *a2 = 0LL;
  v11 = 0LL;
  *(_DWORD *)PathName = 0;
  memset_0(v15, 0, 0x204uLL);
  *(_DWORD *)pszPath = 0;
  memset_0(v17, 0, 0x204uLL);
  ppszPath = 0LL;
  v4 = SHGetKnownFolderPath(&FOLDERID_LocalAppData, 0, 0LL, &ppszPath);
  if ( v4 < 0 )
    goto LABEL_15;
  v5 = (_QWORD *)((char *)this + 696);
  if ( *((_QWORD *)this + 90) > 7uLL )
    v5 = (_QWORD *)*v5;
  v4 = StringCchPrintfW((wchar_t *)PathName, 260LL, L"%s\\%s", ppszPath, v5);
  if ( v4 >= 0 )
    v4 = StringCchPrintfW((wchar_t *)pszPath, 260LL, L"%s\\%s", PathName, L"Slideshow.library-ms");
  CoTaskMemFree(ppszPath);
  if ( v4 < 0 )
    goto LABEL_15;
  ppv = 0LL;
  v4 = SHCreateItemFromParsingName(pszPath, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( v4 >= 0 )
  {
    v4 = SHLoadLibraryFromItem(ppv, v6, v7, &v11);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  if ( v4 >= 0
    || (v4 = CoCreateInstance(&CLSID_ShellLibrary, 0LL, 1u, &GUID_11a66efa_382e_451a_9234_1e0e12ef3085, &v11), v4 >= 0)
    && (CreateDirectoryW(PathName, 0LL)
     || (LastError = GetLastError(), v4 = LastError != 183 ? 0x80004005 : 0, LastError == 183))
    && (v4 = SHSaveLibraryInFolderPath(v11, PathName), v4 >= 0) )
  {
    v8 = 0LL;
    *a2 = v11;
  }
  else
  {
LABEL_15:
    v8 = v11;
  }
  v11 = 0LL;
  if ( v8 )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v8 + 16LL))(v8);
  return (unsigned int)v4;
}
