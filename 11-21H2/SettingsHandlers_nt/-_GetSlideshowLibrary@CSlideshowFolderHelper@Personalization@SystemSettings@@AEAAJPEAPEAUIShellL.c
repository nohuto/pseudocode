/*
 * XREFs of ?_GetSlideshowLibrary@CSlideshowFolderHelper@Personalization@SystemSettings@@AEAAJPEAPEAUIShellLibrary@@@Z @ 0x1801489AC
 * Callers:
 *     ?AddFolder@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEFBU_ITEMIDLIST@@PEAVISlideshowSingleton@23@_N2@Z @ 0x1801465B0 (-AddFolder@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEFBU_ITEMIDLIST@@PEAVISl.c)
 *     ?RemoveFolder@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEAVCSlideshowFolder@23@PEAVISlideshowSingleton@23@@Z @ 0x180148198 (-RemoveFolder@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEAVCSlideshowFolder@2.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18001C0D4 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     SHLoadLibraryFromParsingName @ 0x1801493DC (SHLoadLibraryFromParsingName.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowFolderHelper::_GetSlideshowLibrary(
        SystemSettings::Personalization::CSlideshowFolderHelper *this,
        LPVOID *a2)
{
  int v4; // ebx
  _QWORD *v5; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  LPVOID v8; // rcx
  LPVOID v9; // rsi
  LPVOID ppv; // [rsp+30h] [rbp-D0h] BYREF
  PWSTR ppszPath; // [rsp+38h] [rbp-C8h] BYREF
  void *v13; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v14; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR PathName[264]; // [rsp+50h] [rbp-B0h] BYREF
  wchar_t Buffer[264]; // [rsp+260h] [rbp+160h] BYREF

  *a2 = 0LL;
  ppv = 0LL;
  memset_0(PathName, 0, 0x208uLL);
  memset_0(Buffer, 0, 0x208uLL);
  ppszPath = 0LL;
  v4 = SHGetKnownFolderPath(&FOLDERID_LocalAppData, 0, 0LL, &ppszPath);
  if ( v4 >= 0 )
  {
    v5 = (_QWORD *)((char *)this + 696);
    if ( *((_QWORD *)this + 90) >= 8uLL )
      v5 = (_QWORD *)*v5;
    v4 = StringCchPrintfW((wchar_t *)PathName, 260LL, L"%s\\%s", ppszPath, v5);
    if ( v4 >= 0 )
      v4 = StringCchPrintfW(Buffer, 260LL, L"%s\\%s", PathName, L"Slideshow.library-ms");
    CoTaskMemFree(ppszPath);
    if ( v4 >= 0 )
    {
      v4 = SHLoadLibraryFromParsingName(Buffer, v6, v7, &ppv);
      if ( v4 >= 0 )
      {
LABEL_8:
        v8 = 0LL;
        *a2 = ppv;
        goto LABEL_19;
      }
      v4 = CoCreateInstance(&CLSID_ShellLibrary, 0LL, 1u, &GUID_11a66efa_382e_451a_9234_1e0e12ef3085, &ppv);
      if ( v4 >= 0 )
      {
        if ( CreateDirectoryW(PathName, 0LL) || GetLastError() == 183 )
        {
          v9 = ppv;
          v4 = SHCreateItemFromParsingName(PathName, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v13);
          if ( v4 >= 0 )
          {
            v4 = (*(__int64 (__fastcall **)(LPVOID, void *, const wchar_t *, _QWORD, __int64 *))(*(_QWORD *)v9 + 144LL))(
                   v9,
                   v13,
                   L"Slideshow",
                   0LL,
                   &v14);
            if ( v4 >= 0 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
            (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
          }
          if ( v4 >= 0 )
            goto LABEL_8;
        }
        else
        {
          v4 = -2147467259;
        }
      }
    }
  }
  v8 = ppv;
LABEL_19:
  ppv = 0LL;
  if ( v8 )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v8 + 16LL))(v8);
  return (unsigned int)v4;
}
