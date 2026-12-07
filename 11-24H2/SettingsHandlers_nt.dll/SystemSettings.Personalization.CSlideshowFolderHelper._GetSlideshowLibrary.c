/*
 * XREFs of ?_GetSlideshowLibrary@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJPEAPEAUIShellLibrary@@@Z
 * Callers:
 *     ?AddFolder@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEFBU_ITEMIDLIST@@PEAVISlideshowSingleton@23@_N2@Z
 *     ?RemoveFolder@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEAVCSlideshowFolder@23@PEAVISlideshowSingleton@23@@Z
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 *     SHLoadLibraryFromItem
 *     SHSaveLibraryInFolderPath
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
  __int64 v9; // r8
  __int64 v10; // r9
  DWORD LastError; // eax
  LPVOID *v13; // [rsp+20h] [rbp-E0h]
  LPVOID v14; // [rsp+30h] [rbp-D0h] BYREF
  PWSTR ppszPath; // [rsp+38h] [rbp-C8h] BYREF
  void *ppv; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR PathName[2]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v18[524]; // [rsp+54h] [rbp-ACh] BYREF
  WCHAR pszPath[2]; // [rsp+260h] [rbp+160h] BYREF
  _BYTE v20[524]; // [rsp+264h] [rbp+164h] BYREF

  *a2 = 0LL;
  v14 = 0LL;
  *(_DWORD *)PathName = 0;
  memset_0(v18, 0, 0x204uLL);
  *(_DWORD *)pszPath = 0;
  memset_0(v20, 0, 0x204uLL);
  ppszPath = 0LL;
  v4 = SHGetKnownFolderPath(&FOLDERID_LocalAppData, 0, 0LL, &ppszPath);
  if ( v4 < 0 )
  {
    goto LABEL_15;
  }
  v5 = (_QWORD *)((char *)this + 696);
  if ( *((_QWORD *)this + 90) > 7uLL )
  {
    v5 = (_QWORD *)*v5;
  }
  v4 = StringCchPrintfW(PathName, 260LL, L"%s\\%s", ppszPath, v5);
  if ( v4 >= 0 )
  {
    v4 = StringCchPrintfW(pszPath, 260LL, L"%s\\%s", PathName, L"Slideshow.library-ms");
  }
  CoTaskMemFree(ppszPath);
  if ( v4 < 0 )
  {
    goto LABEL_15;
  }
  ppv = 0LL;
  v4 = SHCreateItemFromParsingName(pszPath, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( v4 >= 0 )
  {
    v4 = SHLoadLibraryFromItem((__int64)ppv, v6, v7, &v14);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  if ( v4 >= 0
    || (v4 = CoCreateInstance(&CLSID_ShellLibrary, 0LL, 1u, &GUID_11a66efa_382e_451a_9234_1e0e12ef3085, &v14), v4 >= 0)
    && (CreateDirectoryW(PathName, 0LL)
     || (LastError = GetLastError(), v4 = LastError != 183 ? 0x80004005 : 0, LastError == 183))
    && (v4 = SHSaveLibraryInFolderPath((__int64 *)v14, PathName, v9, v10, (__int64)v13), v4 >= 0) )
  {
    v8 = 0LL;
    *a2 = v14;
  }
  else
  {
LABEL_15:
    v8 = v14;
  }
  v14 = 0LL;
  if ( v8 )
  {
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v4;
}
