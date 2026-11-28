/*
 * XREFs of FindFirstFileExFromAppW @ 0x1800FDEF0
 * Callers:
 *     <none>
 * Callees:
 *     GetLastError @ 0x180052D80 (GetLastError.c)
 *     FindFirstFileExW @ 0x180089C90 (FindFirstFileExW.c)
 *     FindClose @ 0x180089CD0 (FindClose.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?FindClose@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x1800FD9EC (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-FindClose@@YAH0@Z@details@wil.c)
 *     _anonymous_namespace_::ShouldBrokerFromAppApi @ 0x1800FDA34 (_anonymous_namespace_--ShouldBrokerFromAppApi.c)
 */

HANDLE __stdcall FindFirstFileExFromAppW(
        LPCWSTR lpFileName,
        FINDEX_INFO_LEVELS fInfoLevelId,
        LPVOID lpFindFileData,
        FINDEX_SEARCH_OPS fSearchOp,
        LPVOID lpSearchFilter,
        DWORD dwAdditionalFlags)
{
  struct _TEB *v7; // rcx
  DWORD LastError; // edi
  __int16 SameTebFlags; // bx
  HANDLE FirstFile; // rax
  struct _TEB *v14; // rcx
  ULONG v15; // ebx
  HANDLE v16; // rbx
  HANDLE hFindFile; // [rsp+40h] [rbp-48h] BYREF

  v7 = NtCurrentTeb();
  LastError = 0;
  SameTebFlags = v7->SameTebFlags;
  v7->SameTebFlags = SameTebFlags | 0x8000;
  FirstFile = FindFirstFileExW(lpFileName, fInfoLevelId, lpFindFileData, fSearchOp, lpSearchFilter, dwAdditionalFlags);
  v14 = NtCurrentTeb();
  if ( SameTebFlags >= 0 )
    v14->SameTebFlags &= ~0x8000u;
  hFindFile = FirstFile;
  if ( (((unsigned __int64)FirstFile + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
  {
    LastError = GetLastError();
    if ( anonymous_namespace_::ShouldBrokerFromAppApi(LastError) )
    {
      if ( (char *)hFindFile - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      {
        v15 = GetLastError();
        FindClose(hFindFile);
        RtlSetLastWin32Error(v15);
      }
      hFindFile = (HANDLE)-1LL;
      LastError = BrokeredFindFirstFileExW(
                    1LL,
                    lpFileName,
                    (unsigned int)fInfoLevelId,
                    lpFindFileData,
                    fSearchOp,
                    dwAdditionalFlags,
                    &hFindFile);
    }
  }
  RtlSetLastWin32Error(LastError);
  v16 = hFindFile;
  hFindFile = (HANDLE)-1LL;
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindClose(void *)>>(&hFindFile);
  return v16;
}
