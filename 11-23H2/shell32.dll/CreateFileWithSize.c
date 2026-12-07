/*
 * XREFs of ?CreateFileWithSize@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES@@KK_K0PEAPEAX@Z
 * Callers:
 *     ?DestinationCreateRetryLoop@CFSTransfer@@AEAAJPEBG_KKKKKKKPEAPEAX@Z
 * Callees:
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ
 *     ?ProtectItemToEnterpriseId@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES@@K0AEAV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z
 *     ?reset@?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CreateFileWithSize(
        WCHAR *a1,
        int a2,
        DWORD a3,
        struct _SECURITY_ATTRIBUTES *a4,
        DWORD dwCreationDisposition,
        DWORD dwFlagsAndAttributes,
        unsigned __int64 a7,
        const unsigned __int16 *a8,
        void **a9)
{
  DWORD v12; // edx
  DWORD v13; // ebx
  HANDLE v14; // rax
  __int64 v15; // r9
  signed int v16; // eax
  signed int v17; // edi
  unsigned int v18; // ebx
  __int64 v19; // rdx
  int v20; // eax
  __int64 v21; // rdx
  HANDLE FileW; // rax
  __int64 v23; // r9
  signed int LastError; // eax
  unsigned __int64 v25; // rax
  HANDLE v26; // rbx
  const char *v27; // r9
  __int64 v28; // rdx
  HANDLE hFile; // [rsp+40h] [rbp-20h] BYREF
  unsigned __int64 FileInformation; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]

  *a9 = (void *)-1LL;
  hFile = (HANDLE)-1LL;
  v12 = a2 | 0x100080;
  if ( (dwFlagsAndAttributes & 0x10) == 0 )
  {
    FileW = CreateFileW(a1, v12, a3, 0LL, dwCreationDisposition, dwFlagsAndAttributes, 0LL);
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      &hFile,
      FileW);
    if ( (((unsigned __int64)hFile + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
    {
      LastError = GetLastError();
      v17 = LastError;
      if ( LastError > 0 )
      {
        v17 = (unsigned __int16)LastError | 0x80070000;
      }
      if ( v17 < 0 )
      {
        if ( v17 == -2147024816 || v17 == -2147024891 )
        {
          goto LABEL_9;
        }
        v19 = 2318LL;
LABEL_8:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v19,
          (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\filecopy.cpp",
          (const char *)(unsigned int)v17);
LABEL_9:
        v18 = v17;
        goto LABEL_32;
      }
    }
    v20 = ProtectItemToEnterpriseId(a1, a2, a3, v23, dwFlagsAndAttributes, (__int64)a8, &hFile);
    v18 = v20;
    if ( v20 < 0 )
    {
      v21 = 2322LL;
      goto LABEL_12;
    }
    v25 = 0LL;
    if ( a7 > 0x400 )
    {
      v25 = a7;
    }
    FileInformation = v25;
    v26 = hFile;
    if ( SetFileInformationByHandle(hFile, FileAllocationInfo, &FileInformation, 8u) )
    {
      if ( v26 != (HANDLE)-1LL )
      {
        *a9 = v26;
        goto LABEL_31;
      }
      v28 = 2344LL;
    }
    else
    {
      v28 = 2341LL;
    }
    v18 = wil::details::in1diag3::Return_GetLastError(
            retaddr,
            (void *)v28,
            (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\filecopy.cpp",
            v27);
    goto LABEL_32;
  }
  v13 = a3 | 1;
  v14 = CreateFileW(a1, v12, a3 | 1, 0LL, 3u, dwFlagsAndAttributes, 0LL);
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    &hFile,
    v14);
  if ( (((unsigned __int64)hFile + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
  {
    goto LABEL_10;
  }
  v16 = GetLastError();
  v17 = v16;
  if ( v16 > 0 )
  {
    v17 = (unsigned __int16)v16 | 0x80070000;
  }
  if ( v17 >= 0 )
  {
LABEL_10:
    v20 = ProtectItemToEnterpriseId(a1, a2, v13, v15, dwFlagsAndAttributes, (__int64)a8, &hFile);
    v18 = v20;
    if ( v20 < 0 )
    {
      v21 = 2305LL;
LABEL_12:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v21,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\filecopy.cpp",
        (const char *)(unsigned int)v20);
      goto LABEL_32;
    }
    *a9 = hFile;
LABEL_31:
    v18 = 0;
    hFile = (HANDLE)-1LL;
    goto LABEL_32;
  }
  v18 = -2147024891;
  if ( v17 != -2147024891 )
  {
    v19 = 2301LL;
    goto LABEL_8;
  }
LABEL_32:
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&hFile);
  return v18;
}
