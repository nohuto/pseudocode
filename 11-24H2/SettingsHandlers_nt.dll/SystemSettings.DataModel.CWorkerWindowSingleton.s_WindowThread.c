/*
 * XREFs of ?s_WindowThread@CWorkerWindowSingleton@DataModel@SystemSettings@@CAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 */

__int64 __fastcall SystemSettings::DataModel::CWorkerWindowSingleton::s_WindowThread(LPVOID lpThreadParameter)
{
  const unsigned __int16 *v2; // r8
  bool v3; // zf
  LRESULT (__cdecl *v4)(HWND, UINT, WPARAM, LPARAM); // rax
  HWND v5; // rcx
  signed int LastError; // eax
  int X; // [rsp+20h] [rbp-178h]
  tagMSG Msg; // [rsp+60h] [rbp-138h] BYREF
  WNDCLASSEXW v10; // [rsp+90h] [rbp-108h] BYREF
  WCHAR ClassName[80]; // [rsp+E0h] [rbp-B8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  v2 = L"SystemSettingsHandlerWorkerWindowMta-%p";
  if ( *((_DWORD *)lpThreadParameter + 60) != 4096 )
  {
    v2 = L"SystemSettingsHandlerWorkerWindowSta-%p";
  }
  StringCchPrintfW(ClassName, 80LL, v2, &_ImageBase);
  v10.cbSize = 80;
  v3 = *((_DWORD *)lpThreadParameter + 60) == 4096;
  v10.lpszClassName = ClassName;
  *(_QWORD *)&v10.cbClsExtra = 0LL;
  memset(&v10.hIcon, 0, 32);
  v4 = (LRESULT (__cdecl *)(HWND, UINT, WPARAM, LPARAM))SystemSettings::DataModel::CWorkerWindowSingleton::s_WindowProcSta;
  if ( v3 )
  {
    v4 = (LRESULT (__cdecl *)(HWND, UINT, WPARAM, LPARAM))SystemSettings::DataModel::CWorkerWindowSingleton::s_WindowProcMta;
  }
  v10.hIconSm = 0LL;
  v10.lpfnWndProc = v4;
  v10.style = 0x4000;
  v10.hInstance = 0LL;
  if ( RegisterClassExW(&v10) )
  {
    *((_QWORD *)lpThreadParameter + 29) = CreateWindowExW(
                                            0,
                                            ClassName,
                                            0LL,
                                            0x8000000u,
                                            0,
                                            0,
                                            0,
                                            0,
                                            0LL,
                                            0LL,
                                            0LL,
                                            lpThreadParameter);
  }
  if ( *((_QWORD *)lpThreadParameter + 29) )
  {
    *((_DWORD *)lpThreadParameter + 64) = 0;
  }
  else
  {
    LastError = GetLastError();
    if ( LastError > 0 )
    {
      LastError = (unsigned __int16)LastError | 0x80070000;
    }
    *((_DWORD *)lpThreadParameter + 64) = LastError;
    if ( LastError < 0 )
    {
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        175LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\SettingHandlerUtilitiesCore.h",
        (const char *)(unsigned int)LastError,
        X);
    }
  }
  SetEvent(*((HANDLE *)lpThreadParameter + 31));
  if ( *((int *)lpThreadParameter + 64) >= 0 )
  {
    memset(&Msg, 0, sizeof(Msg));
    while ( GetMessageW(&Msg, 0LL, 0, 0) )
    {
      TranslateMessage(&Msg);
      DispatchMessageW(&Msg);
    }
  }
  v5 = (HWND)*((_QWORD *)lpThreadParameter + 29);
  if ( v5 )
  {
    DestroyWindow(v5);
    *((_QWORD *)lpThreadParameter + 29) = 0LL;
  }
  UnregisterClassW(ClassName, 0LL);
  SetEvent(*((HANDLE *)lpThreadParameter + 31));
  return 0LL;
}
