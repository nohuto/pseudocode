/*
 * XREFs of ?s_WindowThread@CWorkerWindowSingleton@DataModel@SystemSettings@@CAKPEAX@Z @ 0x1801AD120
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     memset_0 @ 0x18000D620 (memset_0.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18001FC10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800288C0 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?s_GetOwnerWindow@CWorkerWindowSingleton@DataModel@SystemSettings@@CAJPEAPEAUHWND__@@@Z @ 0x1801ACDFC (-s_GetOwnerWindow@CWorkerWindowSingleton@DataModel@SystemSettings@@CAJPEAPEAUHWND__@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CWorkerWindowSingleton::s_WindowThread(LPVOID a1)
{
  wchar_t *v2; // r8
  bool v3; // zf
  LRESULT (__cdecl *v4)(HWND, UINT, WPARAM, LPARAM); // rax
  signed int LastError; // eax
  HWND v6; // rcx
  int X; // [rsp+20h] [rbp-E0h]
  HWND hWndParent; // [rsp+60h] [rbp-A0h] BYREF
  WNDCLASSEXW v10; // [rsp+70h] [rbp-90h] BYREF
  MSG Msg; // [rsp+C0h] [rbp-40h] BYREF
  WCHAR ClassName[80]; // [rsp+F0h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  v2 = L"SystemSettingsHandlerWorkerWindowMta-%p";
  if ( *((_DWORD *)a1 + 44) != 4096 )
    v2 = (wchar_t *)L"SystemSettingsHandlerWorkerWindowSta-%p";
  StringCchPrintfW((unsigned __int16 *)ClassName, 0x50uLL, (size_t *)v2, &_ImageBase);
  memset_0(&v10, 0, sizeof(v10));
  v10.cbSize = 80;
  v10.lpszClassName = ClassName;
  v10.style = 0x4000;
  v3 = *((_DWORD *)a1 + 44) == 4096;
  v4 = (LRESULT (__cdecl *)(HWND, UINT, WPARAM, LPARAM))SystemSettings::DataModel::CWorkerWindowSingleton::s_WindowProcSta;
  v10.hInstance = 0LL;
  if ( v3 )
    v4 = (LRESULT (__cdecl *)(HWND, UINT, WPARAM, LPARAM))SystemSettings::DataModel::CWorkerWindowSingleton::s_WindowProcMta;
  v10.lpfnWndProc = v4;
  if ( RegisterClassExW(&v10) )
  {
    SystemSettings::DataModel::CWorkerWindowSingleton::s_GetOwnerWindow(&hWndParent);
    *((_QWORD *)a1 + 21) = CreateWindowExW(0, ClassName, 0LL, 0x8000000u, 0, 0, 0, 0, hWndParent, 0LL, 0LL, a1);
  }
  if ( *((_QWORD *)a1 + 21) )
  {
    LastError = 0;
  }
  else
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
  }
  *((_DWORD *)a1 + 48) = LastError;
  if ( LastError < 0 )
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      (void *)0xD0,
      (__int64)"onecoreuap\\internal\\shell\\inc\\SettingHandlerUtilitiesCore.h",
      (const char *)(unsigned int)LastError,
      X);
  SetEvent(*((HANDLE *)a1 + 23));
  if ( *((int *)a1 + 48) >= 0 )
  {
    while ( GetMessageW(&Msg, 0LL, 0, 0) )
    {
      TranslateMessage(&Msg);
      DispatchMessageW(&Msg);
    }
  }
  v6 = (HWND)*((_QWORD *)a1 + 21);
  if ( v6 )
  {
    DestroyWindow(v6);
    *((_QWORD *)a1 + 21) = 0LL;
  }
  UnregisterClassW(ClassName, 0LL);
  SetEvent(*((HANDLE *)a1 + 23));
  return 0LL;
}
