/*
 * XREFs of ?Initialize@CSession@@QEAAKPEAVCGlobalStore@@@Z
 * Callers:
 *     ?InitializeData@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 * Callees:
 *     ?FetchHKLMSoftwareWinlogon@CGlobalStore@@AEAAKXZ
 *     ?Initialize@CDataStoreObject@@MEAAKXZ
 *     ?IsFirstInteractiveSession@@YAKPEAH@Z
 *     ?Parse_Cmdline@@YAHPEBGPEAPEAGPEAGPEAH3@Z
 *     ?RegQueryWinlogonDWORD@CGlobalStore@@QEAAKPEBGK@Z
 *     ?StringCbCopyW@@YAJPEAG_KPEBG@Z
 *     ?WLAlloc@@YAPEAX_K@Z
 *     __security_check_cookie
 *     MicrosoftTelemetryAssertTriggeredArgs
 *     WPP_SF_
 *     WPP_SF_D
 *     WPP_SF_l
 *     WPP_SF_S
 */

__int64 __fastcall CSession::Initialize(CSession *this, struct CGlobalStore *a2)
{
  const wchar_t **v3; // rbx
  char v4; // r13
  int v5; // eax
  DWORD LastError; // edi
  CUser *v7; // rcx
  unsigned __int16 v8; // dx
  int v9; // r9d
  int InteractiveSession; // eax
  LPWSTR CommandLineW; // rbx
  unsigned __int16 *v12; // r12
  int v13; // r15d
  __int64 v14; // r14
  unsigned __int16 **v15; // rax
  DWORD v16; // ecx
  char v17; // al
  CGlobalStore *v18; // r12
  __int64 v19; // rax
  SIZE_T v20; // r14
  unsigned __int16 *v21; // rax
  int v22; // eax
  int v23; // eax
  const wchar_t *v24; // r14
  const char *v25; // rax
  HANDLE EventW; // rax
  DWORD v27; // eax
  HANDLE v28; // rax
  HKEY v29; // rcx
  int v30; // eax
  int v31; // eax
  HANDLE v32; // rax
  DWORD cbData[2]; // [rsp+38h] [rbp-270h] BYREF
  int v35; // [rsp+40h] [rbp-268h]
  int v36; // [rsp+44h] [rbp-264h] BYREF
  DWORD Type; // [rsp+48h] [rbp-260h] BYREF
  BYTE Data[4]; // [rsp+4Ch] [rbp-25Ch] BYREF
  const wchar_t **v39; // [rsp+50h] [rbp-258h]
  WCHAR Filename[264]; // [rsp+60h] [rbp-248h] BYREF

  *(_QWORD *)cbData = a2;
  v3 = 0LL;
  v39 = 0LL;
  v36 = 0;
  v4 = 0;
  v5 = CDataStoreObject::Initialize(this);
  LastError = v5;
  v35 = v5;
  if ( v5 )
  {
    MicrosoftTelemetryAssertTriggeredArgs((__int64)"winlogon.exe", v5, 0);
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      v8 = 13;
LABEL_6:
      v9 = LastError;
LABEL_7:
      WPP_SF_D(*((_QWORD *)v7 + 2), v8, (__int64)&WPP_d033b02a224336b643ae996ac6a12eb4_Traceguids, v9);
      goto LABEL_102;
    }
    goto LABEL_102;
  }
  InteractiveSession = IsFirstInteractiveSession((int *)this + 43);
  LastError = InteractiveSession;
  v35 = InteractiveSession;
  if ( InteractiveSession )
  {
    MicrosoftTelemetryAssertTriggeredArgs((__int64)"winlogon.exe", InteractiveSession, 0);
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      v8 = 14;
      goto LABEL_6;
    }
    goto LABEL_102;
  }
  CommandLineW = GetCommandLineW();
  Type = 0;
  GetModuleFileNameW(0LL, Filename, 0x104u);
  v12 = Filename;
  if ( *CommandLineW )
  {
    v12 = CommandLineW;
  }
  Parse_Cmdline(v12, 0LL, 0LL, &v36, (int *)&Type);
  v13 = v36;
  if ( (unsigned int)(v36 - 1) > 0x63 || Type - 2 > 0x27FE )
  {
    v16 = 534;
    goto LABEL_23;
  }
  v14 = v36;
  v15 = (unsigned __int16 **)LocalAlloc(0x40u, v14 * 8 + (int)Type);
  v3 = (const wchar_t **)v15;
  if ( !v15 )
  {
    v16 = 8;
LABEL_23:
    SetLastError(v16);
    v3 = 0LL;
    v39 = 0LL;
    goto LABEL_24;
  }
  if ( !(unsigned int)Parse_Cmdline(v12, v15, (unsigned __int16 *)&v15[v14], &v36, (int *)&Type) )
  {
    LocalFree(v3);
    v3 = 0LL;
  }
  v39 = v3;
  v13 = v36;
LABEL_24:
  if ( !v3 )
  {
    LastError = GetLastError();
    v35 = LastError;
    MicrosoftTelemetryAssertTriggeredArgs((__int64)"winlogon.exe", LastError, 0);
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      v8 = 15;
      goto LABEL_6;
    }
    goto LABEL_102;
  }
  if ( g_bLSMActivityId == 1 )
  {
    v36 = --v13;
    v39 = ++v3;
  }
  if ( v13 == 1 )
  {
    *((_DWORD *)this + 37) = 0;
    *((_QWORD *)this + 19) = 0LL;
    v18 = *(CGlobalStore **)cbData;
    if ( (unsigned int)CGlobalStore::RegQueryWinlogonDWORD(*(CGlobalStore **)cbData, L"SimulateDebugSession", 0) )
    {
      *((_DWORD *)this + 37) = 3;
      *((_QWORD *)this + 19) = L"Debug";
    }
    goto LABEL_68;
  }
  if ( v13 == 2 )
  {
    if ( _wcsicmp(v3[1], L"-SpecialSession") )
    {
      if ( _wcsicmp(v3[1], L"-CachedTerminalSession") )
      {
        v17 = 1;
        goto LABEL_65;
      }
      *((_DWORD *)this + 37) = 0;
      *((_QWORD *)this + 19) = 0LL;
      *((_DWORD *)this + 61) = 1;
LABEL_50:
      v4 = 1;
      v17 = 0;
LABEL_65:
      v18 = *(CGlobalStore **)cbData;
      goto LABEL_69;
    }
    *((_DWORD *)this + 37) = 0;
    *((_QWORD *)this + 19) = 0LL;
    *((_DWORD *)this + 60) = 1;
    v4 = 1;
    goto LABEL_55;
  }
  if ( v13 != 3 )
  {
    if ( v13 == 5 && !_wcsicmp(v3[1], L"-UserSwitch") )
    {
      *((_DWORD *)this + 37) = 0;
      *((_QWORD *)this + 19) = 0LL;
      *((_DWORD *)this + 62) = 1;
      v19 = -1LL;
      do
      {
        ++v19;
      }
      while ( v3[2][v19] );
      v20 = 2 * v19 + 2;
      v21 = (unsigned __int16 *)WLAlloc(v20);
      *((_QWORD *)this + 33) = v21;
      if ( v21 )
      {
        StringCbCopyW(v21, v20, v3[2]);
      }
      v22 = _wtoi(v3[3]);
      *((_DWORD *)this + 68) = v22;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_l(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x10u,
          (__int64)&WPP_d033b02a224336b643ae996ac6a12eb4_Traceguids,
          v22);
      }
      v23 = _wtoi(v3[4]);
      *((_DWORD *)this + 63) = v23;
      if ( v23
        && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x11u, (__int64)&WPP_d033b02a224336b643ae996ac6a12eb4_Traceguids);
      }
      goto LABEL_50;
    }
LABEL_35:
    v17 = 1;
    v18 = *(CGlobalStore **)cbData;
    goto LABEL_69;
  }
  if ( _wcsicmp(v3[1], L"-type") )
  {
    goto LABEL_35;
  }
  v24 = L"EHome";
  if ( _wcsicmp(v3[2], L"EHome") )
  {
    if ( !_wcsicmp(v3[2], L"RAIL") )
    {
      *((_DWORD *)this + 37) = 2;
      *((_QWORD *)this + 19) = L"Rail";
      goto LABEL_55;
    }
    v24 = L"Debug";
    if ( _wcsicmp(v3[2], L"Debug") )
    {
      goto LABEL_35;
    }
    *((_DWORD *)this + 37) = 3;
  }
  else
  {
    *((_DWORD *)this + 37) = 1;
  }
  *((_QWORD *)this + 19) = v24;
LABEL_55:
  v18 = *(CGlobalStore **)cbData;
LABEL_68:
  v17 = 0;
LABEL_69:
  if ( v17 )
  {
    MicrosoftTelemetryAssertTriggeredArgs((__int64)"winlogon.exe", v13, 0);
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      v25 = (const char *)GetCommandLineW();
      WPP_SF_S(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x12u,
        (__int64)&WPP_d033b02a224336b643ae996ac6a12eb4_Traceguids,
        v25);
    }
    LastError = 1639;
    v35 = 1639;
    goto LABEL_102;
  }
  if ( v4 )
  {
    EventW = CreateEventW(0LL, 0, 0, 0LL);
    *((_QWORD *)this + 37) = EventW;
    if ( !EventW )
    {
      v27 = GetLastError();
      LastError = v27;
      v35 = v27;
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0
        || !*((_BYTE *)WPP_GLOBAL_Control + 25) )
      {
        goto LABEL_102;
      }
      v8 = 19;
      goto LABEL_81;
    }
  }
  v28 = CreateEventW(0LL, 1, 0, 0LL);
  *((_QWORD *)this + 40) = v28;
  if ( !v28 )
  {
    v27 = GetLastError();
    LastError = v27;
    v35 = v27;
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0
      || !*((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      goto LABEL_102;
    }
    v8 = 20;
LABEL_81:
    v9 = v27;
    goto LABEL_7;
  }
  *(_DWORD *)Data = 30000;
  if ( !*((_QWORD *)v18 + 23) )
  {
    CGlobalStore::FetchHKLMSoftwareWinlogon(v18);
  }
  v29 = (HKEY)*((_QWORD *)v18 + 23);
  if ( v29 )
  {
    cbData[0] = 4;
    if ( !RegQueryValueExW(v29, L"SiHostReadyTimeout", 0LL, &Type, Data, cbData) )
    {
      v30 = *(_DWORD *)Data;
      if ( Type != 4 )
      {
        v30 = 30000;
      }
      *(_DWORD *)Data = v30;
    }
  }
  v31 = *(_DWORD *)Data;
  *((_DWORD *)this + 86) = *(_DWORD *)Data;
  if ( !v31 )
  {
    *((_DWORD *)this + 86) = 30000;
  }
  v32 = CreateEventW(0LL, 0, 0, 0LL);
  *((_QWORD *)this + 42) = v32;
  if ( v32 )
  {
    *((_DWORD *)this + 82) = PowerDeterminePlatformRoleEx(2u);
    *((_QWORD *)this + 10) = v18;
    *((_QWORD *)v18 + 40) = this;
    goto LABEL_102;
  }
  v27 = GetLastError();
  LastError = v27;
  v35 = v27;
  v7 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) )
  {
    v8 = 21;
    goto LABEL_81;
  }
LABEL_102:
  if ( v3 )
  {
    if ( g_bLSMActivityId == 1 )
    {
      --v3;
    }
    LocalFree(v3);
  }
  return LastError;
}
