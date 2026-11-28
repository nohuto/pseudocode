/*
 * XREFs of ?GetLocationInfo@PackagedCreateProcess@@CAJPEBGPEAU_FILE_ID_INFO@@AEA_N@Z @ 0x180132404
 * Callers:
 *     ?CheckIfSamePath@PackagedCreateProcess@@CAJPEBG00AEBU_FILE_ID_INFO@@AEA_N@Z @ 0x180131054 (-CheckIfSamePath@PackagedCreateProcess@@CAJPEBG00AEBU_FILE_ID_INFO@@AEA_N@Z.c)
 *     ?GetMatchingAppUserModelIdIfPresent@PackagedCreateProcess@@CAJPEBGAEBVPackage_NoThrow@Entity@Cache@StateRepository@@_JAEAVManager_NoThrow@45@PEAVExtendedPackagedAppContext@@@Z @ 0x180132D98 (-GetMatchingAppUserModelIdIfPresent@PackagedCreateProcess@@CAJPEBGAEBVPackage_NoThrow@Entity@Cac.c)
 * Callees:
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x18000B1F8 (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800130F0 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     CreateFileW @ 0x180041D60 (CreateFileW.c)
 *     GetLastError @ 0x180052D80 (GetLastError.c)
 *     GetFileInformationByHandleEx @ 0x180066EC0 (GetFileInformationByHandleEx.c)
 *     PathFileExistsW @ 0x180089350 (PathFileExistsW.c)
 */

__int64 __fastcall PackagedCreateProcess::GetLocationInfo(
        LPCWSTR lpFileName,
        struct _FILE_ID_INFO *lpFileInformation,
        bool *a3)
{
  HANDLE FileW; // rax
  const char *v7; // r9
  unsigned int LastError; // edi
  signed int v9; // eax
  signed int v10; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  void *v13; // [rsp+50h] [rbp+8h] BYREF

  *a3 = 0;
  if ( lpFileName && PathFileExistsW(lpFileName) )
  {
    FileW = CreateFileW(lpFileName, 0, 7u, 0LL, 3u, 0x80u, 0LL);
    v13 = FileW;
    if ( (((unsigned __int64)FileW + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x202,
                    (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
                    v7);
LABEL_12:
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v13);
      return LastError;
    }
    if ( !GetFileInformationByHandleEx(FileW, FileIdInfo, lpFileInformation, 0x18u) )
    {
      v9 = GetLastError();
      v10 = v9;
      if ( v9 > 0 )
        v10 = (unsigned __int16)v9 | 0x80070000;
      LastError = -2147024809;
      if ( v10 == -2147024809 )
        goto LABEL_11;
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x3B8,
          (int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\filesystem.h",
          (const char *)(unsigned int)v10);
        LastError = v10;
LABEL_11:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x203,
          (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
          (const char *)LastError);
        goto LABEL_12;
      }
    }
    *a3 = 1;
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v13);
  }
  return 0LL;
}
