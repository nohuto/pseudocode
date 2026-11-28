/*
 * XREFs of CreateFile2FromAppW @ 0x18012C300
 * Callers:
 *     CreateFileFromAppW @ 0x18012C430 (CreateFileFromAppW.c)
 * Callees:
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 *     CreateFile2 @ 0x180084E50 (CreateFile2.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     _anonymous_namespace_::ShouldBrokerFromAppApi @ 0x18012C0BC (_anonymous_namespace_--ShouldBrokerFromAppApi.c)
 *     ?close_reset@?$close_invoke_helper@$00P6AHPEAX@Z$1?CloseHandle@@YAH0@ZPEAX@details@wil@@SAXPEAX@Z @ 0x18012C124 (-close_reset@-$close_invoke_helper@$00P6AHPEAX@Z$1-CloseHandle@@YAH0@ZPEAX@details@wil@@SAXPEAX@.c)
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
  struct _TEB *v11; // rcx
  __int64 hObject; // [rsp+40h] [rbp-48h]

  v6 = NtCurrentTeb();
  LastError = 0;
  SameTebFlags = v6->SameTebFlags;
  v6->SameTebFlags = SameTebFlags | 0x8000;
  File2 = CreateFile2(lpFileName, dwDesiredAccess, dwShareMode, dwCreationDisposition, pCreateExParams);
  v11 = NtCurrentTeb();
  if ( SameTebFlags >= 0 )
    v11->SameTebFlags &= ~0x8000u;
  hObject = (__int64)File2;
  if ( (((unsigned __int64)File2 + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
  {
    LastError = GetLastError();
    if ( anonymous_namespace_::ShouldBrokerFromAppApi(LastError) )
    {
      if ( (unsigned __int64)(hObject - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        wil::details::close_invoke_helper<1,int (*)(void *),&int CloseHandle(void *),void *>::close_reset((HANDLE)hObject);
      hObject = -1LL;
      LastError = BrokeredCreateFile2(1LL, lpFileName, dwDesiredAccess);
    }
  }
  RtlSetLastWin32Error(LastError);
  return (HANDLE)hObject;
}
