/*
 * XREFs of ?ProtectItemToEnterpriseId@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES@@K0AEAV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x1804C6D48
 * Callers:
 *     ?CreateFileWithSize@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES@@KK_K0PEAPEAX@Z @ 0x1804C3F70 (-CreateFileWithSize@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES@@KK_K0PEAPEAX@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180054F40 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18025EA24 (-reset@-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@detai.c)
 *     ?DeleteFileOrFolderAndCloseHandle@@YAXPEAPEAXPEBGK@Z @ 0x1804C4634 (-DeleteFileOrFolderAndCloseHandle@@YAXPEAPEAXPEBGK@Z.c)
 *     ?SafeCloseFileHandle@@YAXPEAPEAX@Z @ 0x1804C7C04 (-SafeCloseFileHandle@@YAXPEAPEAX@Z.c)
 */

__int64 __fastcall ProtectItemToEnterpriseId(
        unsigned __int16 *a1,
        int a2,
        DWORD a3,
        __int64 a4,
        DWORD dwFlagsAndAttributes,
        __int64 a6,
        void **a7)
{
  int v10; // eax
  __int64 v11; // rdx
  HANDLE FileW; // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( a6 )
  {
    SafeCloseFileHandle(a7);
    v10 = ProtectFileToIdentity(a1, a6, 1LL);
    if ( v10 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x875,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\filecopy.cpp",
        (const char *)(unsigned int)v10);
      DeleteFileOrFolderAndCloseHandle(a7, a1, dwFlagsAndAttributes);
      v11 = 2182LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v11,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\filecopy.cpp",
        (const char *)0x80070164LL);
      return 2147942756LL;
    }
    FileW = CreateFileW(a1, a2 | 0x100080u, a3, 0LL, 3u, dwFlagsAndAttributes, 0LL);
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      a7,
      FileW);
    if ( *a7 == (void *)-1LL )
    {
      DeleteFileOrFolderAndCloseHandle(a7, a1, dwFlagsAndAttributes);
      v11 = 2175LL;
      goto LABEL_6;
    }
  }
  return 0LL;
}
