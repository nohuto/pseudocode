/*
 * XREFs of ?s_WindowThread@CWorkerWindowSingleton@DataModel@SystemSettings@@CAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?s_GetOwnerWindow@CWorkerWindowSingleton@DataModel@SystemSettings@@CAJPEAPEAUHWND__@@@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall SystemSettings::DataModel::CWorkerWindowSingleton::s_WindowThread(LPVOID lpThreadParameter)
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
  if ( *((_DWORD *)lpThreadParameter + 44) != 4096 )
  {
    v2 = (wchar_t *)L"SystemSettingsHandlerWorkerWindowSta-%p";
  }
  StringCchPrintfW(ClassName, 0x50uLL, (size_t *)v2, &_ImageBase);
  memset_0(&v10, 0, sizeof(v10));
  v10.cbSize = 80;
  v10.lpszClassName = ClassName;
  v10.style = 0x4000;
  v3 = *((_DWORD *)lpThreadParameter + 44) == 4096;
  v4 = (LRESULT (__cdecl *)(HWND, UINT, WPARAM, LPARAM))SystemSettings::DataModel::CWorkerWindowSingleton::s_WindowProcSta;
  v10.hInstance = 0LL;
  if ( v3 )
  {
    v4 = (LRESULT (__cdecl *)(HWND, UINT, WPARAM, LPARAM))SystemSettings::DataModel::CWorkerWindowSingleton::s_WindowProcMta;
  }
  v10.lpfnWndProc = v4;
  if ( RegisterClassExW(&v10) )
  {
    SystemSettings::DataModel::CWorkerWindowSingleton::s_GetOwnerWindow(&hWndParent);
    *((_QWORD *)lpThreadParameter + 21) = CreateWindowExW(
                                            0,
                                            ClassName,
                                            0LL,
                                            0x8000000u,
                                            0,
                                            0,
                                            0,
                                            0,
                                            hWndParent,
                                            0LL,
                                            0LL,
                                            lpThreadParameter);
  }
  if ( *((_QWORD *)lpThreadParameter + 21) )
  {
    LastError = 0;
  }
  else
  {
    LastError = GetLastError();
    if ( LastError > 0 )
    {
      LastError = (unsigned __int16)LastError | 0x80070000;
    }
  }
  *((_DWORD *)lpThreadParameter + 48) = LastError;
  if ( LastError < 0 )
  {
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      208LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\SettingHandlerUtilitiesCore.h",
      (const char *)(unsigned int)LastError,
      X);
  }
  SetEvent(*((HANDLE *)lpThreadParameter + 23));
  if ( *((int *)lpThreadParameter + 48) >= 0 )
  {
    while ( GetMessageW(&Msg, 0LL, 0, 0) )
    {
      TranslateMessage(&Msg);
      DispatchMessageW(&Msg);
    }
  }
  v6 = (HWND)*((_QWORD *)lpThreadParameter + 21);
  if ( v6 )
  {
    DestroyWindow(v6);
    *((_QWORD *)lpThreadParameter + 21) = 0LL;
  }
  UnregisterClassW(ClassName, 0LL);
  SetEvent(*((HANDLE *)lpThreadParameter + 23));
  return 0LL;
}
