/*
 * XREFs of ?WppStart@@YAKEK@Z @ 0x140008060
 * Callers:
 *     ?WlpPeriodicBreak@@YAXPEAXE@Z @ 0x140007F30 (-WlpPeriodicBreak@@YAXPEAXE@Z.c)
 *     ?WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x140008900 (-WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 *     WinMain @ 0x140025F70 (WinMain.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x140036CA8 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     WppQueryLogger @ 0x14003AFD8 (WppQueryLogger.c)
 *     ?WppGrowBuf@@YAKPEAPEAXK@Z @ 0x14003B558 (-WppGrowBuf@@YAKPEAPEAXK@Z.c)
 *     __security_check_cookie @ 0x14003C120 (__security_check_cookie.c)
 *     memset_0 @ 0x140040656 (memset_0.c)
 *     ?WppFreeBuf@@YAXPEAPEAX@Z @ 0x140066B88 (-WppFreeBuf@@YAXPEAPEAX@Z.c)
 */

__int64 __fastcall WppStart(char a1, unsigned int a2)
{
  PEVENT_TRACE_PROPERTIES v4; // rsi
  bool v5; // di
  char v6; // r12
  unsigned __int32 v7; // ebx
  unsigned int v8; // eax
  __int64 Logger; // rax
  __int64 v10; // rax
  WCHAR *v11; // rcx
  int v12; // r8d
  __int64 v13; // rcx
  WCHAR *v14; // rax
  int v15; // edx
  __int64 v16; // r14
  __int64 v17; // rdi
  TRACEHANDLE v18; // rcx
  DWORD SystemInformation; // [rsp+4Ch] [rbp-BCh] BYREF
  BYTE Data[8]; // [rsp+50h] [rbp-B8h] BYREF
  PEVENT_TRACE_PROPERTIES Properties; // [rsp+58h] [rbp-B0h] BYREF
  DWORD cbData; // [rsp+60h] [rbp-A8h] BYREF
  HKEY hKey; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v25; // [rsp+70h] [rbp-98h]
  __int64 v26; // [rsp+78h] [rbp-90h]
  WCHAR *v27; // [rsp+80h] [rbp-88h]
  __int64 v28; // [rsp+88h] [rbp-80h]
  WCHAR *v29; // [rsp+90h] [rbp-78h]
  __int64 v30; // [rsp+98h] [rbp-70h]
  _ENABLE_TRACE_PARAMETERS EnableParameters; // [rsp+A0h] [rbp-68h] BYREF

  v4 = 0LL;
  Properties = 0LL;
  v5 = 0;
  *(_DWORD *)Data = 0;
  v26 = 259LL;
  v25 = 0LL;
  memset(&EnableParameters, 0, sizeof(EnableParameters));
  LOWORD(SystemInformation) = 0;
  NtQuerySystemInformation(SystemKernelDebuggerInformation, &SystemInformation, 2u, 0LL);
  if ( (_BYTE)SystemInformation || (v4 = Properties, v5 = 0, v6 = 0, NtCurrentPeb()->BeingDebugged) )
    v6 = 1;
  v7 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SYSTEM\\CurrentControlSet\\Control\\Winlogon", 0, 0x20019u, &hKey);
  if ( !v7 )
  {
    cbData = 4;
    v7 = RegQueryValueExW(hKey, L"TracingControlLevel", 0LL, &SystemInformation, Data, &cbData);
    RegCloseKey(hKey);
    v5 = v7 == 0;
  }
  if ( a1 )
  {
    if ( s_WppManualOverride )
      goto LABEL_10;
    if ( v5 )
    {
      v8 = *(_DWORD *)Data;
LABEL_9:
      s_WppControlLevel = v8;
      goto LABEL_10;
    }
    if ( !a2 )
    {
      if ( !v6 )
        goto LABEL_52;
      s_WppControlLevel = 4;
LABEL_16:
      Logger = WppQueryLogger();
      if ( !s_WppLogger )
        s_WppLogger = Logger;
      v10 = 14LL;
      v28 = 14LL;
      v11 = s_WppLogFileName;
      v27 = s_WppLogFileName;
      v12 = 0;
      while ( v10 )
      {
        if ( !*v11 )
        {
          v26 = 14 - v10;
          goto LABEL_23;
        }
        v27 = ++v11;
        v28 = --v10;
      }
      v26 = 0LL;
      v12 = -2147024809;
LABEL_23:
      if ( v12 < 0 )
      {
        v26 = 0LL;
        goto LABEL_52;
      }
      v13 = 10LL;
      v30 = 10LL;
      v14 = s_WppLogSessionName;
      v29 = s_WppLogSessionName;
      v15 = 0;
      while ( v13 )
      {
        if ( !*v14 )
        {
          v25 = 10 - v13;
          goto LABEL_29;
        }
        v29 = ++v14;
        v30 = --v13;
      }
      v25 = 0LL;
      v15 = -2147024809;
LABEL_29:
      if ( v15 < 0 )
      {
        v25 = 0LL;
        goto LABEL_52;
      }
      v16 = v25;
      hKey = (HKEY)(unsigned int)(2 * v25 + 122);
      v17 = v26;
      v7 = WppGrowBuf((void **)&Properties, (_DWORD)hKey + 2 * (v26 + 1));
      v4 = Properties;
      if ( v7 )
        goto LABEL_52;
      memset_0(Properties, 0, sizeof(_EVENT_TRACE_PROPERTIES));
      v4->Wnode.BufferSize = 2 * (v16 + v17) + 124;
      v4->Wnode.Flags = 0x20000;
      v4->Wnode.ClientContext = 2;
      v4->BufferSize = 3;
      v4->MinimumBuffers = 10;
      v4->LogFileMode = 268435458;
      if ( !s_WppLogger )
      {
        v4->MaximumFileSize = 5;
        v4->LogFileNameOffset = 120;
        StringCchCopyW((unsigned __int16 *)&v4[1], v17 + 1, (const unsigned __int16 *)s_WppLogFileName);
      }
      v4->LoggerNameOffset = 2 * v17 + 122;
      StringCchCopyW(
        (unsigned __int16 *)((char *)v4 + (unsigned int)(2 * v17 + 122)),
        v16 + 1,
        (const unsigned __int16 *)s_WppLogSessionName);
      if ( (_BYTE)a2 && v6 )
      {
        v4->LogFileMode |= 0x80000u;
        v4->FlushTimer = 5;
      }
      v18 = s_WppLogger;
      if ( s_WppLogger )
      {
        ControlTraceW(s_WppLogger, s_WppLogSessionName, v4, 2u);
      }
      else
      {
        if ( !s_WppControlLevel )
        {
LABEL_37:
          if ( v18 )
          {
            memset(&EnableParameters, 0, sizeof(EnableParameters));
            EnableParameters.Version = 1;
            EnableTraceEx2(v18, &ProviderId, 1u, s_WppControlLevel, 0xFFFFFFFFuLL, 0LL, 0, &EnableParameters);
            memset(&EnableParameters, 0, sizeof(EnableParameters));
            EnableParameters.Version = 1;
            EnableTraceEx2(
              s_WppLogger,
              &stru_1400A4088,
              1u,
              s_WppControlLevel,
              0xFFFFFFFFuLL,
              0LL,
              0,
              &EnableParameters);
            memset(&EnableParameters, 0, sizeof(EnableParameters));
            EnableParameters.Version = 1;
            EnableTraceEx2(
              s_WppLogger,
              &stru_1400A4078,
              1u,
              s_WppControlLevel,
              0xFFFFFFFFuLL,
              0LL,
              0,
              &EnableParameters);
            memset(&EnableParameters, 0, sizeof(EnableParameters));
            EnableParameters.Version = 1;
            EnableTraceEx2(
              s_WppLogger,
              &stru_1400A4068,
              1u,
              s_WppControlLevel,
              0xFFFFFFFFuLL,
              0LL,
              0,
              &EnableParameters);
            v7 = 0;
          }
          else
          {
            v7 = 13;
          }
          goto LABEL_52;
        }
        MoveFileExW(s_WppLogFileName, s_WppBackupFileName, 1u);
        StartTraceW(&s_WppLogger, s_WppLogSessionName, v4);
      }
      v18 = s_WppLogger;
      goto LABEL_37;
    }
    s_WppControlLevel = a2;
LABEL_10:
    LOBYTE(a2) = 1;
    goto LABEL_16;
  }
  if ( s_WppManualOverride )
    goto LABEL_10;
  if ( v5 )
  {
    v8 = *(_DWORD *)Data;
    if ( *(_DWORD *)Data != s_WppControlLevel )
      goto LABEL_9;
  }
LABEL_52:
  if ( v4 )
    LocalFree(v4);
  return v7;
}
