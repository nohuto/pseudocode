/*
 * XREFs of SHAppBarMessage @ 0x1802A5720
 * Callers:
 *     <none>
 * Callees:
 *     ResultFromKnownLastError @ 0x18006F988 (ResultFromKnownLastError.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18008A760 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??0?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800CEBCC (--0-$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderTy.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?StartActivity@AddRemoveAppBar@AppBarTelemetry@@QEAAXW4AppBarMessage@2@@Z @ 0x1801670A4 (-StartActivity@AddRemoveAppBar@AppBarTelemetry@@QEAAXW4AppBarMessage@2@@Z.c)
 *     ??1AddRemoveAppBar@AppBarTelemetry@@QEAA@XZ @ 0x1802A4C88 (--1AddRemoveAppBar@AppBarTelemetry@@QEAA@XZ.c)
 *     ??4AddRemoveAppBar@AppBarTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x1802A4DC8 (--4AddRemoveAppBar@AppBarTelemetry@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?CopyIn@@YAPEAXPEAXHK@Z @ 0x1802A4E50 (-CopyIn@@YAPEAXPEAXHK@Z.c)
 *     ?CopyOut@@YAHPEAX0HK@Z @ 0x1802A4EEC (-CopyOut@@YAHPEAX0HK@Z.c)
 *     ?Stop@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1802A52D0 (-Stop@-$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 */

// Hidden C++ exception states: #wind=1
UINT_PTR __stdcall SHAppBarMessage(DWORD dwMessage, PAPPBARDATA pData)
{
  LRESULT v4; // rsi
  HWND WindowW; // r15
  __int64 v6; // rdx
  UINT_PTR result; // rax
  __int64 v8; // r8
  char v9; // r12
  void *PropW; // rax
  HWND hWnd; // rcx
  DWORD v12; // r8d
  __int64 v13; // rcx
  signed int Error; // r14d
  _QWORD v15[40]; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v16; // [rsp+170h] [rbp+70h] BYREF
  RECT rc; // [rsp+180h] [rbp+80h]
  LPARAM v18; // [rsp+190h] [rbp+90h]
  DWORD v19; // [rsp+198h] [rbp+98h]
  HANDLE hData; // [rsp+1A0h] [rbp+A0h]
  DWORD dwProcessId; // [rsp+1A8h] [rbp+A8h] BYREF
  LPARAM lParam; // [rsp+1B0h] [rbp+B0h] BYREF
  int v23; // [rsp+1B8h] [rbp+B8h]
  __int128 *v24; // [rsp+1C0h] [rbp+C0h]
  _QWORD v25[40]; // [rsp+1D0h] [rbp+D0h] BYREF
  WCHAR String[28]; // [rsp+310h] [rbp+210h] BYREF

  v4 = 0LL;
  WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
  if ( !WindowW || pData->cbSize > 0x30 )
    return v4;
  DWORD1(v16) = pData->hWnd;
  *((_QWORD *)&v16 + 1) = *(_QWORD *)&pData->uCallbackMessage;
  rc = pData->rc;
  LODWORD(v16) = 40;
  v18 = pData->lParam;
  v19 = dwMessage;
  hData = 0LL;
  GetWindowThreadProcessId(WindowW, &dwProcessId);
  lParam = 0LL;
  v23 = 64;
  v24 = &v16;
  if ( dwMessage < 2
    || dwMessage > 3 && dwMessage != 5
    || (result = (UINT_PTR)CopyIn(&v16, v6, dwProcessId), (hData = (HANDLE)result) != 0LL) )
  {
    wil::ActivityBase<TaskbarLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TaskbarLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v25,
      (__int64)"AddRemoveAppBar");
    v25[0] = &AppBarTelemetry::AddRemoveAppBar::`vftable';
    if ( dwMessage < 2 )
    {
      v9 = 1;
      wil::ActivityBase<TaskbarLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TaskbarLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
        (struct wil::details::IFailureCallback *)v15,
        (__int64)"AddRemoveAppBar");
      v15[0] = &AppBarTelemetry::AddRemoveAppBar::`vftable';
      AppBarTelemetry::AddRemoveAppBar::StartActivity((__int64)v15, dwMessage);
      AppBarTelemetry::AddRemoveAppBar::operator=((__int64)v25, (__int64)v15);
      AppBarTelemetry::AddRemoveAppBar::~AddRemoveAppBar((AppBarTelemetry::AddRemoveAppBar *)v15);
      hWnd = pData->hWnd;
      if ( hWnd )
      {
        if ( dwMessage )
          v12 = 2;
        else
          v12 = 1;
        ChangeWindowMessageFilterEx(hWnd, DWORD2(v16), v12, 0LL);
        goto LABEL_12;
      }
    }
    else
    {
      v9 = 0;
    }
    if ( (dwMessage == 7 || dwMessage == 11) && pData->uEdge > 4 )
    {
      v13 = 1LL;
      goto LABEL_24;
    }
LABEL_12:
    if ( dwMessage == 7 )
    {
      PropW = GetPropW(WindowW, L"LastAutoHideBarStuckMonitor");
      goto LABEL_21;
    }
    v13 = 0LL;
    if ( dwMessage == 11 )
    {
      PropW = MonitorFromRect(&pData->rc, 1u);
LABEL_21:
      v13 = 0LL;
      if ( PropW )
      {
        StringCchPrintfW(String, 25LL, L"WindowOnEdge:%08x:%1u", (unsigned int)PropW, pData->uEdge);
        v13 = (__int64)GetPropW(WindowW, String);
      }
    }
LABEL_24:
    Error = 0;
    if ( ((dwMessage - 7) & 0xFFFFFFFB) != 0 || !v13 )
    {
      v4 = SendMessageW(WindowW, 0x4Au, (WPARAM)pData->hWnd, (LPARAM)&lParam);
      if ( v4 )
        Error = ResultFromKnownLastError();
    }
    else
    {
      v4 = 0LL;
      if ( v13 != 1 )
        v4 = v13;
    }
    if ( hData )
    {
      if ( (unsigned int)CopyOut(hData, &v16, v8, dwProcessId) )
      {
        pData->hWnd = (HWND)DWORD1(v16);
        *(_QWORD *)&pData->uCallbackMessage = *((_QWORD *)&v16 + 1);
        pData->rc = rc;
        pData->lParam = v18;
      }
      else
      {
        v4 = 0LL;
        Error = -2147024882;
      }
    }
    if ( v9 )
      wil::ActivityBase<TaskbarLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (__int64)v25,
        Error);
    AppBarTelemetry::AddRemoveAppBar::~AddRemoveAppBar((AppBarTelemetry::AddRemoveAppBar *)v25);
    return v4;
  }
  return result;
}
