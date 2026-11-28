/*
 * XREFs of ?Initialize@CSession@@QEAAKPEAVCGlobalStore@@@Z @ 0x140019108
 * Callers:
 *     ?InitializeData@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140018C80 (-InitializeData@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 * Callees:
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14000AA78 (-WLAlloc@@YAPEAX_K@Z.c)
 *     WPP_SF_ @ 0x14000F060 (WPP_SF_.c)
 *     WPP_SF_S @ 0x140011E50 (WPP_SF_S.c)
 *     WPP_SF_l @ 0x14001317C (WPP_SF_l.c)
 *     ?TempCommandLineToArgvW@@YAPEAPEAGPEBGPEAH@Z @ 0x140019728 (-TempCommandLineToArgvW@@YAPEAPEAGPEBGPEAH@Z.c)
 *     ?IsFirstInteractiveSession@@YAKPEAH@Z @ 0x140019A24 (-IsFirstInteractiveSession@@YAKPEAH@Z.c)
 *     ?Initialize@CDataStoreObject@@MEAAKXZ @ 0x140019C50 (-Initialize@CDataStoreObject@@MEAAKXZ.c)
 *     WPP_SF_D @ 0x140021D1C (WPP_SF_D_ea_140021D1C.c)
 *     ?RegQueryWinlogonDWORD@CGlobalStore@@QEAAKPEBGK@Z @ 0x140022CA0 (-RegQueryWinlogonDWORD@CGlobalStore@@QEAAKPEBGK@Z.c)
 *     MicrosoftTelemetryAssertTriggeredArgs @ 0x14003B260 (MicrosoftTelemetryAssertTriggeredArgs.c)
 *     ?StringCbCopyW@@YAJPEAG_KPEBG@Z @ 0x140075A64 (-StringCbCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall CSession::Initialize(CSession *this, struct CGlobalStore *a2)
{
  const wchar_t **v4; // r14
  char v5; // r12
  char v6; // r15
  unsigned int v7; // eax
  DWORD LastError; // ebx
  unsigned int InteractiveSession; // eax
  const unsigned __int16 *CommandLineW; // rax
  unsigned __int16 **v11; // rax
  unsigned int v12; // r13d
  HANDLE EventW; // rax
  HANDLE v14; // rax
  HANDLE v15; // rax
  CUser *v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // r9
  __int64 v19; // rax
  SIZE_T v20; // rsi
  unsigned __int16 *v21; // rax
  unsigned int v22; // eax
  int v23; // eax
  const wchar_t *v24; // rax
  DWORD v25; // eax
  int v28; // [rsp+70h] [rbp+18h] BYREF

  v4 = 0LL;
  v28 = 0;
  v5 = 0;
  v6 = 0;
  v7 = CDataStoreObject::Initialize(this);
  LastError = v7;
  if ( v7 )
  {
    MicrosoftTelemetryAssertTriggeredArgs("winlogon.exe", v7, 0LL);
    v16 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0
      || !*((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      goto LABEL_77;
    }
    v17 = 13LL;
LABEL_20:
    v18 = LastError;
LABEL_22:
    WPP_SF_D(*((_QWORD *)v16 + 2), v17, &WPP_8010bb08af753dca8960bdfc8790e4ef_Traceguids, v18);
    goto LABEL_77;
  }
  InteractiveSession = IsFirstInteractiveSession((int *)this + 43);
  LastError = InteractiveSession;
  if ( InteractiveSession )
  {
    MicrosoftTelemetryAssertTriggeredArgs("winlogon.exe", InteractiveSession, 0LL);
    v16 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0
      || !*((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      goto LABEL_77;
    }
    v17 = 14LL;
    goto LABEL_20;
  }
  CommandLineW = (const unsigned __int16 *)GetCommandLineW();
  v11 = TempCommandLineToArgvW(CommandLineW, &v28);
  v4 = (const wchar_t **)v11;
  if ( !v11 )
  {
    LastError = GetLastError();
    MicrosoftTelemetryAssertTriggeredArgs("winlogon.exe", LastError, 0LL);
    v16 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0
      || !*((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      goto LABEL_77;
    }
    v17 = 15LL;
    goto LABEL_20;
  }
  v12 = v28;
  switch ( v28 )
  {
    case 1:
      *((_DWORD *)this + 37) = 0;
      *((_QWORD *)this + 19) = 0LL;
      if ( !CGlobalStore::RegQueryWinlogonDWORD(a2, L"SimulateDebugSession", 0) )
        goto LABEL_6;
      goto LABEL_59;
    case 2:
      if ( !_wcsicmp(v11[1], L"-SpecialSession") )
      {
        *((_DWORD *)this + 37) = 0;
        *((_QWORD *)this + 19) = 0LL;
        *((_DWORD *)this + 60) = 1;
LABEL_15:
        v6 = 1;
        goto LABEL_6;
      }
      if ( !_wcsicmp(v4[1], L"-CachedTerminalSession") )
      {
        *((_DWORD *)this + 37) = 0;
        *((_QWORD *)this + 19) = 0LL;
        *((_DWORD *)this + 61) = 1;
        goto LABEL_15;
      }
LABEL_48:
      v5 = 1;
      goto LABEL_6;
    case 3:
      if ( _wcsicmp(v11[1], L"-type") )
        goto LABEL_48;
      if ( _wcsicmp(v4[2], L"EHome") )
      {
        if ( _wcsicmp(v4[2], L"RAIL") )
        {
          if ( !_wcsicmp(v4[2], L"Debug") )
          {
LABEL_59:
            *((_DWORD *)this + 37) = 3;
            *((_QWORD *)this + 19) = L"Debug";
            goto LABEL_6;
          }
          goto LABEL_48;
        }
        *((_DWORD *)this + 37) = 2;
        v24 = L"Rail";
      }
      else
      {
        *((_DWORD *)this + 37) = 1;
        v24 = L"EHome";
      }
      *((_QWORD *)this + 19) = v24;
      goto LABEL_6;
  }
  if ( v28 != 5 || _wcsicmp(v11[1], L"-UserSwitch") )
    goto LABEL_48;
  *((_DWORD *)this + 37) = 0;
  *((_QWORD *)this + 19) = 0LL;
  *((_DWORD *)this + 62) = 1;
  v19 = -1LL;
  do
    ++v19;
  while ( v4[2][v19] );
  v20 = 2 * v19 + 2;
  v21 = (unsigned __int16 *)WLAlloc(v20);
  *((_QWORD *)this + 33) = v21;
  if ( v21 )
    StringCbCopyW(v21, v20, v4[2]);
  v22 = _wtoi(v4[3]);
  *((_DWORD *)this + 68) = v22;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 16LL, &WPP_8010bb08af753dca8960bdfc8790e4ef_Traceguids, v22);
  }
  v23 = _wtoi(v4[4]);
  *((_DWORD *)this + 63) = v23;
  if ( v23
    && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 17LL, &WPP_8010bb08af753dca8960bdfc8790e4ef_Traceguids);
  }
  v6 = 1;
LABEL_6:
  if ( v5 )
  {
    MicrosoftTelemetryAssertTriggeredArgs("winlogon.exe", v12, 0LL);
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      GetCommandLineW();
      WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 18LL, &WPP_8010bb08af753dca8960bdfc8790e4ef_Traceguids);
    }
    LastError = 1639;
    goto LABEL_77;
  }
  if ( v6 )
  {
    EventW = CreateEventW(0LL, 0, 0, 0LL);
    *((_QWORD *)this + 37) = EventW;
    if ( !EventW )
    {
      v25 = GetLastError();
      LastError = v25;
      v16 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0
        || !*((_BYTE *)WPP_GLOBAL_Control + 25) )
      {
        goto LABEL_77;
      }
      v17 = 19LL;
LABEL_21:
      v18 = v25;
      goto LABEL_22;
    }
  }
  v14 = CreateEventW(0LL, 1, 0, 0LL);
  *((_QWORD *)this + 40) = v14;
  if ( !v14 )
  {
    v25 = GetLastError();
    LastError = v25;
    v16 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0
      || !*((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      goto LABEL_77;
    }
    v17 = 20LL;
    goto LABEL_21;
  }
  v15 = CreateEventW(0LL, 0, 0, 0LL);
  *((_QWORD *)this + 42) = v15;
  if ( v15 )
  {
    *((_DWORD *)this + 82) = PowerDeterminePlatformRoleEx(2LL);
    *((_QWORD *)this + 10) = a2;
    *((_QWORD *)a2 + 40) = this;
    goto LABEL_77;
  }
  v25 = GetLastError();
  LastError = v25;
  v16 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) )
  {
    v17 = 21LL;
    goto LABEL_21;
  }
LABEL_77:
  if ( v4 )
    LocalFree(v4);
  return LastError;
}
