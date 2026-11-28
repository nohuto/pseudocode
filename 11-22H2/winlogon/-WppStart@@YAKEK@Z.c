/*
 * XREFs of ?WppStart@@YAKEK@Z @ 0x140031290
 * Callers:
 *     ?WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x140007B80 (-WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 *     WinMain @ 0x14000DDD0 (WinMain.c)
 *     ?WlpPeriodicBreak@@YAXPEAXE@Z @ 0x140031160 (-WlpPeriodicBreak@@YAXPEAXE@Z.c)
 * Callees:
 *     ?WppGrowBuf@@YAKPEAPEAXK@Z @ 0x140031A68 (-WppGrowBuf@@YAKPEAPEAXK@Z.c)
 *     __security_check_cookie @ 0x140042B80 (__security_check_cookie.c)
 *     memset_0 @ 0x1400564C6 (memset_0.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x140078D50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?WppFreeBuf@@YAXPEAPEAX@Z @ 0x14007D918 (-WppFreeBuf@@YAXPEAPEAX@Z.c)
 */

__int64 __fastcall WppStart(char a1, unsigned int a2)
{
  PEVENT_TRACE_PROPERTIES v4; // rsi
  bool v5; // di
  char v6; // r12
  unsigned __int32 v7; // ebx
  unsigned int v8; // eax
  ULONG v9; // eax
  ULONG64 HistoricalContext; // rax
  __int64 v11; // rax
  WCHAR *v12; // rcx
  int v13; // r8d
  __int64 v14; // rcx
  WCHAR *v15; // rax
  int v16; // edx
  unsigned __int64 v17; // r14
  __int64 v18; // rdi
  unsigned __int64 v19; // rcx
  WCHAR *v20; // r9
  __int64 v21; // rdx
  WCHAR *v22; // r8
  __int64 v23; // r10
  WCHAR v24; // ax
  TRACEHANDLE v25; // rcx
  DWORD SystemInformation; // [rsp+4Ch] [rbp-16Ch] BYREF
  BYTE Data[8]; // [rsp+50h] [rbp-168h] BYREF
  PEVENT_TRACE_PROPERTIES v29; // [rsp+58h] [rbp-160h] BYREF
  DWORD cbData; // [rsp+60h] [rbp-158h] BYREF
  HKEY hKey; // [rsp+68h] [rbp-150h] BYREF
  unsigned __int64 v32; // [rsp+70h] [rbp-148h]
  __int64 v33; // [rsp+78h] [rbp-140h]
  WCHAR *v34; // [rsp+80h] [rbp-138h]
  __int64 v35; // [rsp+88h] [rbp-130h]
  WCHAR *v36; // [rsp+90h] [rbp-128h]
  __int64 v37; // [rsp+98h] [rbp-120h]
  WCHAR *v38; // [rsp+A0h] [rbp-118h]
  __int64 v39; // [rsp+A8h] [rbp-110h]
  WCHAR *v40; // [rsp+B0h] [rbp-108h]
  unsigned __int64 v41; // [rsp+B8h] [rbp-100h]
  __int64 v42; // [rsp+C0h] [rbp-F8h]
  _ENABLE_TRACE_PARAMETERS EnableParameters; // [rsp+C8h] [rbp-F0h] BYREF
  _EVENT_TRACE_PROPERTIES Properties; // [rsp+100h] [rbp-B8h] BYREF

  v4 = 0LL;
  v29 = 0LL;
  v5 = 0;
  *(_DWORD *)Data = 0;
  v33 = 259LL;
  v32 = 0LL;
  memset(&EnableParameters, 0, sizeof(EnableParameters));
  LOWORD(SystemInformation) = 0;
  NtQuerySystemInformation(SystemKernelDebuggerInformation, &SystemInformation, 2u, 0LL);
  if ( (_BYTE)SystemInformation || (v4 = v29, v5 = 0, v6 = 0, NtCurrentPeb()->BeingDebugged) )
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
        goto LABEL_70;
      s_WppControlLevel = 4;
LABEL_16:
      memset_0(&Properties, 0, sizeof(Properties));
      Properties.Wnode.BufferSize = 120;
      Properties.Wnode.Flags = 0x20000;
      v9 = ControlTraceW(0LL, s_WppLogSessionName, &Properties, 0);
      if ( v9 && v9 != 234 )
        HistoricalContext = 0LL;
      else
        HistoricalContext = Properties.Wnode.HistoricalContext;
      if ( !s_WppLogger )
        s_WppLogger = HistoricalContext;
      v11 = 14LL;
      v37 = 14LL;
      v12 = s_WppLogFileName;
      v36 = s_WppLogFileName;
      v13 = 0;
      while ( v11 )
      {
        if ( !*v12 )
          goto LABEL_25;
        v36 = ++v12;
        v37 = --v11;
      }
      v13 = -2147024809;
LABEL_25:
      if ( v13 < 0 )
        v33 = 0LL;
      else
        v33 = 14 - v11;
      if ( v13 < 0 )
      {
        v33 = 0LL;
        goto LABEL_70;
      }
      v14 = 10LL;
      v39 = 10LL;
      v15 = s_WppLogSessionName;
      v38 = s_WppLogSessionName;
      v16 = 0;
      while ( v14 )
      {
        if ( !*v15 )
          goto LABEL_32;
        v38 = ++v15;
        v39 = --v14;
      }
      v16 = -2147024809;
LABEL_32:
      if ( v16 < 0 )
        v32 = 0LL;
      else
        v32 = 10 - v14;
      if ( v16 < 0 )
      {
        v32 = 0LL;
        goto LABEL_70;
      }
      v17 = v32;
      hKey = (HKEY)(unsigned int)(2 * v32 + 122);
      v18 = v33;
      v7 = WppGrowBuf((void **)&v29, (_DWORD)hKey + 2 * (v33 + 1));
      v4 = v29;
      if ( v7 )
        goto LABEL_70;
      memset_0(v29, 0, sizeof(_EVENT_TRACE_PROPERTIES));
      v4->Wnode.BufferSize = 2 * (v17 + v18) + 124;
      v4->Wnode.Flags = 0x20000;
      v4->Wnode.ClientContext = 2;
      v4->BufferSize = 3;
      v4->MinimumBuffers = 10;
      v4->LogFileMode = 268435458;
      if ( !s_WppLogger )
      {
        v4->MaximumFileSize = 5;
        v4->LogFileNameOffset = 120;
        StringCchCopyW((unsigned __int16 *)&v4[1], v18 + 1, (const unsigned __int16 *)s_WppLogFileName);
      }
      v4->LoggerNameOffset = 2 * v18 + 122;
      v19 = v17 + 1;
      v20 = (WCHAR *)((char *)v4 + (unsigned int)(2 * v18 + 122));
      v21 = 2147483646LL;
      if ( v17 > 0x7FFFFFFE )
      {
        if ( v17 == -1LL )
          goto LABEL_45;
      }
      else
      {
        v42 = 2147483646LL;
        v22 = s_WppLogSessionName;
        v40 = s_WppLogSessionName;
        v41 = v17 + 1;
        v34 = (WCHAR *)((char *)v4 + (unsigned int)(2 * v18 + 122));
        v23 = 0LL;
        v35 = 0LL;
        while ( v19 )
        {
          if ( !v21 )
            goto LABEL_44;
          v24 = *v22;
          if ( !*v22 )
            goto LABEL_44;
          v40 = ++v22;
          *v20++ = v24;
          v34 = v20;
          v41 = --v19;
          v42 = --v21;
          v35 = ++v23;
        }
        v34 = --v20;
        v35 = v23 - 1;
      }
LABEL_44:
      *v20 = 0;
LABEL_45:
      if ( (_BYTE)a2 && v6 )
      {
        v4->LogFileMode |= 0x80000u;
        v4->FlushTimer = 5;
      }
      v25 = s_WppLogger;
      if ( s_WppLogger )
      {
        ControlTraceW(s_WppLogger, s_WppLogSessionName, v4, 2u);
      }
      else
      {
        if ( !s_WppControlLevel )
        {
LABEL_49:
          if ( v25 )
          {
            memset(&EnableParameters, 0, sizeof(EnableParameters));
            EnableParameters.Version = 1;
            EnableTraceEx2(v25, &ProviderId, 1u, s_WppControlLevel, 0xFFFFFFFFuLL, 0LL, 0, &EnableParameters);
            memset(&EnableParameters, 0, sizeof(EnableParameters));
            EnableParameters.Version = 1;
            EnableTraceEx2(
              s_WppLogger,
              &stru_1400BA478,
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
              &stru_1400BA468,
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
              &stru_1400BA488,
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
          goto LABEL_70;
        }
        MoveFileExW(s_WppLogFileName, s_WppBackupFileName, 1u);
        StartTraceW(&s_WppLogger, s_WppLogSessionName, v4);
      }
      v25 = s_WppLogger;
      goto LABEL_49;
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
LABEL_70:
  if ( v4 )
    LocalFree(v4);
  return v7;
}
