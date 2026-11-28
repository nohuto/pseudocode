/*
 * XREFs of ?CreateFileWithSize@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES@@KK_K0PEAPEAX@Z @ 0x1804C3F70
 * Callers:
 *     ?DestinationCreateRetryLoop@CFSTransfer@@AEAAJPEBG_KKKKKKKPEAPEAX@Z @ 0x1804C4A04 (-DestinationCreateRetryLoop@CFSTransfer@@AEAAJPEBG_KKKKKKKPEAPEAX@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x1800E3684 (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801F0050 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?reset@?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18025EA24 (-reset@-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@detai.c)
 *     ?ProtectItemToEnterpriseId@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES@@K0AEAV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x1804C6D48 (-ProtectItemToEnterpriseId@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES@@K0AEAV-$unique_any_t@V-$unique_st.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CreateFileWithSize(
        WCHAR *lpFileName,
        int a2,
        DWORD a3,
        struct _SECURITY_ATTRIBUTES *a4,
        DWORD dwCreationDisposition,
        DWORD dwFlagsAndAttributes,
        unsigned __int64 a7,
        const unsigned __int16 *a8,
        void **a9)
{
  DWORD v10; // edx
  HANDLE FileW; // rax
  signed int LastError; // eax
  int v13; // ebx
  unsigned __int64 v14; // r9
  __int64 v15; // rdx
  int v16; // eax
  HANDLE v17; // rax
  signed int v18; // eax
  unsigned __int64 v19; // rax
  HANDLE v20; // rbx
  const char *v21; // r9
  __int64 v22; // rdx
  HANDLE hFile; // [rsp+40h] [rbp-20h] BYREF
  unsigned __int64 FileInformation; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]

  *a9 = (void *)-1LL;
  hFile = (HANDLE)-1LL;
  v10 = a2 | 0x100080;
  if ( (dwFlagsAndAttributes & 0x10) != 0 )
  {
    FileW = CreateFileW(lpFileName, v10, a3 | 1, 0LL, 3u, dwFlagsAndAttributes, 0LL);
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      &hFile,
      FileW);
    if ( (((unsigned __int64)hFile + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
    {
      LastError = GetLastError();
      v13 = LastError;
      if ( LastError > 0 )
        v13 = (unsigned __int16)LastError | 0x80070000;
      if ( v13 < 0 )
      {
        if ( v13 != -2147024891 )
        {
          v14 = (unsigned int)v13;
          v15 = 2218LL;
LABEL_21:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v15,
            (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\filecopy.cpp",
            (const char *)v14);
          goto LABEL_31;
        }
        goto LABEL_31;
      }
    }
    v16 = ProtectItemToEnterpriseId(lpFileName, dwFlagsAndAttributes, (__int64)a8, &hFile);
    v13 = v16;
    if ( v16 < 0 )
    {
      v15 = 2222LL;
LABEL_20:
      v14 = (unsigned int)v16;
      goto LABEL_21;
    }
    *a9 = hFile;
LABEL_30:
    hFile = (HANDLE)-1LL;
    v13 = 0;
    goto LABEL_31;
  }
  v17 = CreateFileW(lpFileName, v10, a3, 0LL, dwCreationDisposition, dwFlagsAndAttributes, 0LL);
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    &hFile,
    v17);
  if ( (((unsigned __int64)hFile + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    goto LABEL_18;
  v18 = GetLastError();
  v13 = v18;
  if ( v18 > 0 )
    v13 = (unsigned __int16)v18 | 0x80070000;
  if ( v13 >= 0 )
  {
LABEL_18:
    v16 = ProtectItemToEnterpriseId(lpFileName, dwFlagsAndAttributes, (__int64)a8, &hFile);
    v13 = v16;
    if ( v16 < 0 )
    {
      v15 = 2239LL;
      goto LABEL_20;
    }
    v19 = 0LL;
    if ( a7 > 0x400 )
      v19 = a7;
    FileInformation = v19;
    v20 = hFile;
    if ( SetFileInformationByHandle(hFile, FileAllocationInfo, &FileInformation, 8u) )
    {
      if ( v20 != (HANDLE)-1LL )
      {
        *a9 = v20;
        goto LABEL_30;
      }
      v22 = 2261LL;
    }
    else
    {
      v22 = 2258LL;
    }
    v13 = wil::details::in1diag3::Return_GetLastError(
            retaddr,
            (void *)v22,
            (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\filecopy.cpp",
            v21);
    goto LABEL_31;
  }
  if ( v13 != -2147024816 && v13 != -2147024891 )
  {
    v14 = (unsigned int)v13;
    v15 = 2235LL;
    goto LABEL_21;
  }
LABEL_31:
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&hFile);
  return (unsigned int)v13;
}
