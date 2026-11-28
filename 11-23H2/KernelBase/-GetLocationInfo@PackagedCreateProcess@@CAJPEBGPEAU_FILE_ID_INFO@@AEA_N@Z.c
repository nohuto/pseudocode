/*
 * XREFs of ?GetLocationInfo@PackagedCreateProcess@@CAJPEBGPEAU_FILE_ID_INFO@@AEA_N@Z @ 0x180160298
 * Callers:
 *     ?CheckIfSamePath@PackagedCreateProcess@@CAJPEBG00AEBU_FILE_ID_INFO@@AEA_N@Z @ 0x18015F864 (-CheckIfSamePath@PackagedCreateProcess@@CAJPEBG00AEBU_FILE_ID_INFO@@AEA_N@Z.c)
 *     ?GetMatchingAppUserModelIdIfPresent@PackagedCreateProcess@@CAJPEBGAEBVPackage_NoThrow@Entity@Cache@StateRepository@@_JAEAVManager_NoThrow@45@PEAVExtendedPackagedAppContext@@@Z @ 0x180160CA0 (-GetMatchingAppUserModelIdIfPresent@PackagedCreateProcess@@CAJPEBGAEBVPackage_NoThrow@Entity@Cac.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180013F34 (--1-$unique_any_t@V-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@.c)
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 *     CloseHandle @ 0x180029360 (CloseHandle.c)
 *     CreateFileW @ 0x180029F60 (CreateFileW.c)
 *     PathFileExistsW @ 0x18003D530 (PathFileExistsW.c)
 *     GetFileInformationByHandleEx @ 0x18004F100 (GetFileInformationByHandleEx.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801326C0 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall PackagedCreateProcess::GetLocationInfo(
        LPCWSTR lpFileName,
        struct _FILE_ID_INFO *lpFileInformation,
        bool *a3)
{
  char *FileW; // rbx
  const char *v7; // r9
  unsigned int LastError; // ebx
  signed int v10; // edi
  signed int v11; // eax
  unsigned int v12; // esi
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  void *v14; // [rsp+50h] [rbp+8h] BYREF

  *a3 = 0;
  if ( !lpFileName || !PathFileExistsW(lpFileName) )
    return 0LL;
  FileW = (char *)CreateFileW(lpFileName, 0, 7u, 0LL, 3u, 0x80u, 0LL);
  v14 = FileW;
  if ( ((unsigned __int64)(FileW + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x202,
                  (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
                  v7);
    wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&v14);
    return LastError;
  }
  if ( GetFileInformationByHandleEx(FileW, FileIdInfo, lpFileInformation, 0x18u) )
  {
    v10 = 0;
  }
  else
  {
    v11 = GetLastError();
    v10 = v11;
    if ( v11 > 0 )
      v10 = (unsigned __int16)v11 | 0x80070000;
    v12 = -2147024809;
    if ( v10 == -2147024809 )
      goto LABEL_12;
  }
  if ( v10 >= 0 )
  {
    *a3 = 1;
    if ( (unsigned __int64)(FileW - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(FileW);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x3C8,
    (int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\filesystem.h",
    (const char *)(unsigned int)v10);
  v12 = v10;
LABEL_12:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x203,
    (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
    (const char *)v12);
  if ( (unsigned __int64)(FileW - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(FileW);
  return v12;
}
