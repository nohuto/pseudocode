/*
 * XREFs of CreateFile2FromAppW @ 0x1800FDC40
 * Callers:
 *     CreateFileFromAppW @ 0x1800FDD90 (CreateFileFromAppW.c)
 * Callees:
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x18000B1F8 (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     CloseHandle @ 0x180040CA0 (CloseHandle.c)
 *     GetLastError @ 0x180052D80 (GetLastError.c)
 *     CreateFile2 @ 0x180080800 (CreateFile2.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     _anonymous_namespace_::ShouldBrokerFromAppApi @ 0x1800FDA34 (_anonymous_namespace_--ShouldBrokerFromAppApi.c)
 */

HANDLE __stdcall CreateFile2FromAppW(
        LPCWSTR lpFileName,
        DWORD dwDesiredAccess,
        DWORD dwShareMode,
        DWORD dwCreationDisposition,
        LPCREATEFILE2_EXTENDED_PARAMETERS pCreateExParams)
{
  struct _TEB *v6; // rcx
  DWORD LastError; // edi
  __int16 SameTebFlags; // bx
  HANDLE File2; // rax
  struct _TEB *v13; // rcx
  ULONG v14; // ebx
  HANDLE v15; // rbx
  HANDLE hObject; // [rsp+40h] [rbp-48h] BYREF

  v6 = NtCurrentTeb();
  LastError = 0;
  SameTebFlags = v6->SameTebFlags;
  v6->SameTebFlags = SameTebFlags | 0x8000;
  File2 = CreateFile2(lpFileName, dwDesiredAccess, dwShareMode, dwCreationDisposition, pCreateExParams);
  v13 = NtCurrentTeb();
  if ( SameTebFlags >= 0 )
    v13->SameTebFlags &= ~0x8000u;
  hObject = File2;
  if ( (((unsigned __int64)File2 + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
  {
    LastError = GetLastError();
    if ( anonymous_namespace_::ShouldBrokerFromAppApi(LastError) )
    {
      if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      {
        v14 = GetLastError();
        CloseHandle(hObject);
        RtlSetLastWin32Error(v14);
      }
      hObject = (HANDLE)-1LL;
      LastError = BrokeredCreateFile2(
                    1LL,
                    lpFileName,
                    dwDesiredAccess,
                    dwShareMode,
                    dwCreationDisposition,
                    pCreateExParams,
                    &hObject);
    }
  }
  RtlSetLastWin32Error(LastError);
  v15 = hObject;
  hObject = (HANDLE)-1LL;
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&hObject);
  return v15;
}
