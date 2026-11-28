/*
 * XREFs of ?_IsCaseSensitiveFolder@CIconCache@@AEAAHPEBG@Z @ 0x180114EE0
 * Callers:
 *     ?ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z @ 0x1800307D4 (-ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z.c)
 * Callees:
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x180056644 (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CIconCache::_IsCaseSensitiveFolder(CIconCache *this, const unsigned __int16 *a2)
{
  char *FileW; // rax
  unsigned int v3; // ebx
  int FileInformation; // [rsp+40h] [rbp-28h] BYREF
  void *v6; // [rsp+48h] [rbp-20h] BYREF

  FileW = (char *)CreateFileW(a2, 0x80u, 1u, 0LL, 3u, 0x2000000u, 0LL);
  v6 = FileW;
  if ( (unsigned __int64)(FileW - 1) <= 0xFFFFFFFFFFFFFFFDuLL
    && GetFileInformationByHandleEx(FileW, FileCaseSensitiveInfo, &FileInformation, 4u) )
  {
    v3 = FileInformation & 1;
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v6);
    return v3;
  }
  else
  {
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v6);
    return 0LL;
  }
}
