/*
 * XREFs of ?CreateFileWithSize@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES@@KK_K0PEAPEAX@Z @ 0x180549880
 * Callers:
 *     ?DestinationCreateRetryLoop@CFSTransfer@@AEAAJPEBG_KKKKKKKPEAPEAX@Z @ 0x18054A488 (-DestinationCreateRetryLoop@CFSTransfer@@AEAAJPEBG_KKKKKKKPEAPEAX@Z.c)
 * Callees:
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x18002CED4 (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180251268 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?reset@?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1802A110C (-reset@-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@detai.c)
 *     ?ProtectItemToEnterpriseId@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES@@K0AEAV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x18054CC58 (-ProtectItemToEnterpriseId@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES@@K0AEAV-$unique_any_t@V-$unique_st.c)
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
  DWORD v10; // edx
  HANDLE v11; // rax
  signed int v12; // eax
  signed int v13; // edi
  unsigned int v14; // ebx
  __int64 v15; // rdx
  int v16; // eax
  __int64 v17; // rdx
  HANDLE FileW; // rax
  signed int LastError; // eax
  unsigned __int64 v20; // rax
  HANDLE v21; // rbx
  const char *v22; // r9
  __int64 v23; // rdx
  HANDLE hFile; // [rsp+40h] [rbp-20h] BYREF
  unsigned __int64 FileInformation; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]

  *a9 = (void *)-1LL;
  hFile = (HANDLE)-1LL;
  v10 = a2 | 0x100080;
  if ( (dwFlagsAndAttributes & 0x10) == 0 )
  {
    FileW = CreateFileW(a1, v10, a3, 0LL, dwCreationDisposition, dwFlagsAndAttributes, 0LL);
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
        if ( v13 == -2147024816 || v13 == -2147024891 )
          goto LABEL_9;
        v15 = 2318LL;
LABEL_8:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v15,
          (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\filecopy.cpp",
          (const char *)(unsigned int)v13);
LABEL_9:
        v14 = v13;
        goto LABEL_32;
      }
    }
    v16 = ProtectItemToEnterpriseId(a1, dwFlagsAndAttributes, (__int64)a8, &hFile);
    v14 = v16;
    if ( v16 < 0 )
    {
      v17 = 2322LL;
      goto LABEL_12;
    }
    v20 = 0LL;
    if ( a7 > 0x400 )
      v20 = a7;
    FileInformation = v20;
    v21 = hFile;
    if ( SetFileInformationByHandle(hFile, FileAllocationInfo, &FileInformation, 8u) )
    {
      if ( v21 != (HANDLE)-1LL )
      {
        *a9 = v21;
        goto LABEL_31;
      }
      v23 = 2344LL;
    }
    else
    {
      v23 = 2341LL;
    }
    v14 = wil::details::in1diag3::Return_GetLastError(
            retaddr,
            (void *)v23,
            (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\filecopy.cpp",
            v22);
    goto LABEL_32;
  }
  v11 = CreateFileW(a1, v10, a3 | 1, 0LL, 3u, dwFlagsAndAttributes, 0LL);
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    &hFile,
    v11);
  if ( (((unsigned __int64)hFile + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    goto LABEL_10;
  v12 = GetLastError();
  v13 = v12;
  if ( v12 > 0 )
    v13 = (unsigned __int16)v12 | 0x80070000;
  if ( v13 >= 0 )
  {
LABEL_10:
    v16 = ProtectItemToEnterpriseId(a1, dwFlagsAndAttributes, (__int64)a8, &hFile);
    v14 = v16;
    if ( v16 < 0 )
    {
      v17 = 2305LL;
LABEL_12:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v17,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\filecopy.cpp",
        (const char *)(unsigned int)v16);
      goto LABEL_32;
    }
    *a9 = hFile;
LABEL_31:
    v14 = 0;
    hFile = (HANDLE)-1LL;
    goto LABEL_32;
  }
  v14 = -2147024891;
  if ( v13 != -2147024891 )
  {
    v15 = 2301LL;
    goto LABEL_8;
  }
LABEL_32:
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&hFile);
  return v14;
}
