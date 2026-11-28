/*
 * XREFs of ?DirChangeCallback@IsGameManager@@CAXPEAXE@Z @ 0x18005C840
 * Callers:
 *     <none>
 * Callees:
 *     ??1Completer@?$static_lazy@VShareUXLogging@@@details@wil@@QEAA@XZ @ 0x18000DC18 (--1Completer@-$static_lazy@VShareUXLogging@@@details@wil@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ @ 0x18005CC40 (-StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ.c)
 *     ?OutputString@GameDVR_OutputDebug@@QEAAXXZ @ 0x18005CD88 (-OutputString@GameDVR_OutputDebug@@QEAAXXZ.c)
 *     ?RegisterKGLLocationForNotifications@IsGameManager@@AEAAJPEAUKGLUpdateLocationInfo@@@Z @ 0x180061AA0 (-RegisterKGLLocationForNotifications@IsGameManager@@AEAAJPEAUKGLUpdateLocationInfo@@@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     atexit @ 0x1800A9028 (atexit.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18017EE54 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall IsGameManager::DirChangeCallback(PVOID a1)
{
  __int64 v1; // rsi
  const WCHAR *v2; // rdi
  __int64 v4; // rcx
  __int64 v5; // rax
  int v6; // edx
  unsigned __int16 *v7; // rax
  REGHANDLE v8; // rcx
  const WCHAR *v9; // rax
  IsGameManager *v10; // rcx
  const WCHAR *v11; // rax
  const char *v12; // r9
  void *v13; // rdx
  const char *v14; // r9
  void *v15; // rcx
  const WCHAR *StringRawBuffer; // rax
  __int64 v17; // rdx
  void (*v18)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  int v19; // eax
  int wMonth; // [rsp+38h] [rbp-D0h]
  int wDay; // [rsp+40h] [rbp-C8h]
  int wHour; // [rsp+48h] [rbp-C0h]
  int wMinute; // [rsp+50h] [rbp-B8h]
  int wSecond; // [rsp+58h] [rbp-B0h]
  int wMilliseconds; // [rsp+60h] [rbp-A8h]
  BOOL fPending[2]; // [rsp+78h] [rbp-90h] BYREF
  LPVOID Context; // [rsp+80h] [rbp-88h] BYREF
  HANDLE phNewWaitObject; // [rsp+88h] [rbp-80h] BYREF
  unsigned int v29; // [rsp+90h] [rbp-78h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+98h] [rbp-70h] BYREF
  LPINIT_ONCE v31; // [rsp+A8h] [rbp-60h] BYREF
  int v32; // [rsp+B0h] [rbp-58h]
  _SYSTEMTIME SystemTime; // [rsp+B8h] [rbp-50h] BYREF
  WCHAR OutputString[1024]; // [rsp+C8h] [rbp-40h] BYREF
  unsigned __int16 *v35; // [rsp+8C8h] [rbp+7C0h] BYREF
  unsigned __int64 v36; // [rsp+8D0h] [rbp+7C8h] BYREF
  unsigned __int16 *UserData; // [rsp+8D8h] [rbp+7D0h] BYREF
  int v38; // [rsp+8E0h] [rbp+7D8h]
  int v39; // [rsp+8E4h] [rbp+7DCh]
  void *v40; // [rsp+8E8h] [rbp+7E0h]
  int v41; // [rsp+8F0h] [rbp+7E8h]
  int v42; // [rsp+8F4h] [rbp+7ECh]
  const WCHAR *v43; // [rsp+8F8h] [rbp+7F0h]
  int v44; // [rsp+900h] [rbp+7F8h]
  int v45; // [rsp+904h] [rbp+7FCh]
  wil::details::in1diag3 *retaddr; // [rsp+930h] [rbp+828h]

  v1 = *((_QWORD *)a1 + 4);
  v2 = (const WCHAR *)*((_QWORD *)a1 + 1);
  v35 = (unsigned __int16 *)OutputString;
  v36 = 1024LL;
  GetLocalTime(&SystemTime);
  wMilliseconds = SystemTime.wMilliseconds;
  wSecond = SystemTime.wSecond;
  wMinute = SystemTime.wMinute;
  wHour = SystemTime.wHour;
  wDay = SystemTime.wDay;
  wMonth = SystemTime.wMonth;
  StringCchPrintfExW(
    (unsigned __int16 *)OutputString,
    v36,
    &v35,
    &v36,
    0,
    (wchar_t *)L"%02d/%02d %02d:%02d:%02d.%03d [%08p] ",
    wMonth,
    wDay,
    wHour,
    wMinute,
    wSecond,
    wMilliseconds,
    NtCurrentTeb()->ClientId.UniqueThread);
  StringCchPrintfExW(v35, v36, &v35, &v36, 0, (wchar_t *)L"%S: ", "IsGameManager_DirChangeCallback");
  StringCchPrintfExW(v35, v36, &v35, &v36, 0, (wchar_t *)L"%S=\"%s\" ", "SubLocation", v2);
  GameDVR_OutputDebug::OutputString(OutputString);
  Context = 0LL;
  if ( InitOnceBeginInitialize(&`GameDVRTraceProvider::Instance'::`2'::wrapper, 0, fPending, &Context) && fPending[0] )
  {
    v31 = &`GameDVRTraceProvider::Instance'::`2'::wrapper;
    Context = &qword_180554FF0;
    qword_180554FF0 = (__int64)&TabletModeControllerTelemetry::`vftable';
    qword_180555008 = (__int64)&`GameDVRTraceProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(_lambda_2ba8abda6f2a4c5834755431f5f6ef9a_::_lambda_invoker_cdecl_);
    v32 = 0;
    wil::details::static_lazy<ShareUXLogging>::Completer::~Completer(&v31, v17, v18);
  }
  v4 = *((_QWORD *)Context + 1);
  if ( *(_DWORD *)v4 > 5u )
  {
    if ( v2 )
    {
      v5 = -1LL;
      do
        ++v5;
      while ( v2[v5] );
      v6 = 2 * v5 + 2;
    }
    else
    {
      v2 = &pszDefault;
      v6 = 2;
    }
    *(_DWORD *)&EventDescriptor.Level = 5;
    v7 = *(unsigned __int16 **)(v4 + 8);
    v8 = *(_QWORD *)(v4 + 32);
    UserData = v7;
    v44 = v6;
    v43 = v2;
    v45 = 0;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 0LL;
    v38 = *v7;
    v40 = &unk_1804A80A4;
    v39 = 2;
    v41 = 54;
    v42 = 1;
    v29 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(v8, &EventDescriptor, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  if ( IsGameManager::_pStaticThis && *((_BYTE *)IsGameManager::_pStaticThis + 48) != 1 )
  {
    if ( *(_DWORD *)a1 == 1
      || (StringRawBuffer = WindowsGetStringRawBuffer(*((HSTRING *)a1 + 6), 0LL), PathFileExistsW(StringRawBuffer)) )
    {
      (*(void (__fastcall **)(struct IsGameManager *))(*(_QWORD *)IsGameManager::_pStaticThis + 48LL))(IsGameManager::_pStaticThis);
    }
    v9 = WindowsGetStringRawBuffer(*((HSTRING *)a1 + 7), 0LL);
    if ( *((_DWORD *)a1 + 7) == PathFileExistsW(v9)
      || (v11 = WindowsGetStringRawBuffer(*((HSTRING *)a1 + 8), 0LL), !PathFileExistsW(v11)) )
    {
      v19 = IsGameManager::RegisterKGLLocationForNotifications(v10, (struct KGLUpdateLocationInfo *)a1);
      if ( v19 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x813,
          (int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          (const char *)(unsigned int)v19);
    }
    else if ( v1 == *((_QWORD *)a1 + 4) )
    {
      if ( !FindNextChangeNotification(*((HANDLE *)a1 + 4)) )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0x81B,
          (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          v12);
      v13 = (void *)*((_QWORD *)a1 + 4);
      phNewWaitObject = (HANDLE)-1LL;
      if ( RegisterWaitForSingleObject(&phNewWaitObject, v13, IsGameManager::DirChangeCallback, a1, 0xFFFFFFFF, 0xCu) )
      {
        v15 = (void *)_InterlockedExchange64((volatile __int64 *)a1 + 5, (__int64)phNewWaitObject);
        if ( v15 != (void *)-1LL )
          UnregisterWait(v15);
      }
      else
      {
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0x834,
          (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          v14);
      }
    }
  }
}
