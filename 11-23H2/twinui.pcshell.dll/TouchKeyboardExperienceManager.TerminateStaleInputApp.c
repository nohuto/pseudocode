/*
 * XREFs of ?TerminateStaleInputApp@TouchKeyboardExperienceManager@@AEAAJXZ
 * Callers:
 *     ?PerformDelayedInitialization@TouchKeyboardExperienceManager@@UEAAJXZ
 * Callees:
 *     ??$?0$$V@TerminateStaleInputApp@TouchKeyboardExperienceTelemetryLogger@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z
 *     ??1TerminateStaleInputApp@TouchKeyboardExperienceTelemetryLogger@@QEAA@XZ
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Stop@?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?TextInputHostTerminated@TerminateStaleInputApp@TouchKeyboardExperienceTelemetryLogger@@QEAAXXZ
 *     __security_check_cookie
 *     _alloca_probe
 *     memset_0
 */

__int64 __fastcall TouchKeyboardExperienceManager::TerminateStaleInputApp(
        TouchKeyboardExperienceManager *this,
        char a2)
{
  unsigned int LastError; // edi
  int v3; // edx
  const char *v4; // r9
  char *v5; // rbx
  DWORD *v6; // rsi
  __int64 v7; // r14
  char *FileNameW; // rax
  __int64 v10; // rdx
  const char *v12; // r9
  DWORD cbNeeded[4]; // [rsp+20h] [rbp-E0h] BYREF
  volatile signed __int32 *v14[40]; // [rsp+30h] [rbp-D0h] BYREF
  DWORD idProcess[1024]; // [rsp+170h] [rbp+70h] BYREF
  WCHAR ImageFileName[264]; // [rsp+1170h] [rbp+1070h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1398h] [rbp+1298h]

  TouchKeyboardExperienceTelemetryLogger::TerminateStaleInputApp::TerminateStaleInputApp((__int64)v14, a2);
  memset_0(idProcess, 0, sizeof(idProcess));
  LastError = 0;
  cbNeeded[0] = 0;
  K32EnumProcesses(idProcess, 0x1000u, cbNeeded);
  if ( cbNeeded[0] )
  {
    if ( cbNeeded[0] >> 2 )
    {
      v6 = idProcess;
      v7 = cbNeeded[0] >> 2;
      do
      {
        v5 = (char *)OpenProcess(0x401u, 0, *v6);
        if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        {
          if ( K32GetProcessImageFileNameW(v5, ImageFileName, 0x104u) )
          {
            FileNameW = (char *)PathFindFileNameW(ImageFileName);
            v10 = -1LL;
            do
            {
              ++v10;
            }
            while ( *(_WORD *)&FileNameW[2 * v10] );
            if ( std::_Traits_equal<std::char_traits<unsigned short>>(
                   FileNameW,
                   v10,
                   (char *)L"TextInputHost.exe",
                   17LL) )
            {
              if ( !TerminateProcess(v5, 0) )
              {
                wil::details::in1diag3::_Log_GetLastError(
                  retaddr,
                  (void *)0xF50,
                  (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
                  v12);
              }
              TouchKeyboardExperienceTelemetryLogger::TerminateStaleInputApp::TextInputHostTerminated((TouchKeyboardExperienceTelemetryLogger::TerminateStaleInputApp *)v14);
            }
          }
        }
        if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        {
          CloseHandle(v5);
        }
        ++v6;
        --v7;
      }
      while ( v7 );
    }
    wil::ActivityBase<TouchKeyboardExperienceTraceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64 *)v14,
      v3);
  }
  else
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0xF42,
                  (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
                  v4);
  }
  TouchKeyboardExperienceTelemetryLogger::TerminateStaleInputApp::~TerminateStaleInputApp(v14);
  return LastError;
}
