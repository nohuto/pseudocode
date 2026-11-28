/*
 * XREFs of ?Initialize@CSession@@QEAAKPEAVCGlobalStore@@@Z @ 0x140028358
 * Callers:
 *     ?InitializeData@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140028D04 (-InitializeData@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 * Callees:
 *     ?RegQueryWinlogonDWORD@CGlobalStore@@QEAAKPEBGK@Z @ 0x14000B0E0 (-RegQueryWinlogonDWORD@CGlobalStore@@QEAAKPEBGK@Z.c)
 *     WPP_SF_l @ 0x14001603C (WPP_SF_l.c)
 *     WPP_SF_S @ 0x14001A890 (WPP_SF_S_ea_14001A890.c)
 *     WPP_SF_ @ 0x14001B780 (WPP_SF_.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14002094C (-WLAlloc@@YAPEAX_K@Z.c)
 *     ?FetchHKLMSoftwareWinlogon@CGlobalStore@@AEAAKXZ @ 0x140026420 (-FetchHKLMSoftwareWinlogon@CGlobalStore@@AEAAKXZ.c)
 *     ?Parse_Cmdline@@YAHPEBGPEAPEAGPEAGPEAH3@Z @ 0x140028B30 (-Parse_Cmdline@@YAHPEBGPEAPEAGPEAGPEAH3@Z.c)
 *     ?Initialize@CDataStoreObject@@MEAAKXZ @ 0x1400292B0 (-Initialize@CDataStoreObject@@MEAAKXZ.c)
 *     ?IsFirstInteractiveSession@@YAKPEAH@Z @ 0x14002A284 (-IsFirstInteractiveSession@@YAKPEAH@Z.c)
 *     WPP_SF_D @ 0x14002E270 (WPP_SF_D.c)
 *     MicrosoftTelemetryAssertTriggeredArgs @ 0x140040874 (MicrosoftTelemetryAssertTriggeredArgs.c)
 *     __security_check_cookie @ 0x140042B80 (__security_check_cookie.c)
 *     ?StringCbCopyW@@YAJPEAG_KPEBG@Z @ 0x14008C518 (-StringCbCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall CSession::Initialize(CSession *this, struct CGlobalStore *a2)
{
  const wchar_t **v3; // rbx
  char v4; // r13
  unsigned int v5; // eax
  DWORD LastError; // edi
  CUser *v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // r9
  unsigned int InteractiveSession; // eax
  LPWSTR CommandLineW; // rbx
  WCHAR *v12; // r12
  unsigned int v13; // r15d
  __int64 v14; // r14
  unsigned __int16 **v15; // rax
  DWORD v16; // ecx
  char v17; // al
  CGlobalStore *v18; // r12
  __int64 v19; // rax
  SIZE_T v20; // r14
  unsigned __int16 *v21; // rax
  int v22; // eax
  const wchar_t *v23; // r14
  LPWSTR v24; // rax
  HANDLE EventW; // rax
  DWORD v26; // eax
  HANDLE v27; // rax
  HKEY v28; // rcx
  int v29; // eax
  int v30; // eax
  HANDLE v31; // rax
  DWORD cbData[2]; // [rsp+38h] [rbp-270h] BYREF
  int v34; // [rsp+40h] [rbp-268h]
  int v35; // [rsp+44h] [rbp-264h] BYREF
  DWORD Type; // [rsp+48h] [rbp-260h] BYREF
  BYTE Data[4]; // [rsp+4Ch] [rbp-25Ch] BYREF
  const wchar_t **v38; // [rsp+50h] [rbp-258h]
  WCHAR Filename[264]; // [rsp+60h] [rbp-248h] BYREF

  *(_QWORD *)cbData = a2;
  v3 = 0LL;
  v38 = 0LL;
  v35 = 0;
  v4 = 0;
  v5 = CDataStoreObject::Initialize(this);
  LastError = v5;
  v34 = v5;
  if ( v5 )
  {
    MicrosoftTelemetryAssertTriggeredArgs("winlogon.exe", v5, 0LL);
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      v8 = 13LL;
LABEL_6:
      v9 = LastError;
LABEL_7:
      WPP_SF_D(*((_QWORD *)v7 + 2), v8, &WPP_d033b02a224336b643ae996ac6a12eb4_Traceguids, v9);
      goto LABEL_102;
    }
    goto LABEL_102;
  }
  InteractiveSession = IsFirstInteractiveSession((int *)this + 43);
  LastError = InteractiveSession;
  v34 = InteractiveSession;
  if ( InteractiveSession )
  {
    MicrosoftTelemetryAssertTriggeredArgs("winlogon.exe", InteractiveSession, 0LL);
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      v8 = 14LL;
      goto LABEL_6;
    }
    goto LABEL_102;
  }
  CommandLineW = GetCommandLineW();
  Type = 0;
  GetModuleFileNameW(0LL, Filename, 0x104u);
  v12 = Filename;
  if ( *CommandLineW )
    v12 = CommandLineW;
  Parse_Cmdline((const unsigned __int16 *)v12, 0LL, 0LL, &v35, (int *)&Type);
  v13 = v35;
  if ( (unsigned int)(v35 - 1) > 0x63 || Type - 2 > 0x27FE )
  {
    v16 = 534;
    goto LABEL_23;
  }
  v14 = v35;
  v15 = (unsigned __int16 **)LocalAlloc(0x40u, v14 * 8 + (int)Type);
  v3 = (const wchar_t **)v15;
  if ( !v15 )
  {
    v16 = 8;
LABEL_23:
    SetLastError(v16);
    v3 = 0LL;
    v38 = 0LL;
    goto LABEL_24;
  }
  if ( !(unsigned int)Parse_Cmdline(
                        (const unsigned __int16 *)v12,
                        v15,
                        (unsigned __int16 *)&v15[v14],
                        &v35,
                        (int *)&Type) )
  {
    LocalFree(v3);
    v3 = 0LL;
  }
  v38 = v3;
  v13 = v35;
LABEL_24:
  if ( !v3 )
  {
    LastError = GetLastError();
    v34 = LastError;
    MicrosoftTelemetryAssertTriggeredArgs("winlogon.exe", LastError, 0LL);
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      v8 = 15LL;
      goto LABEL_6;
    }
    goto LABEL_102;
  }
  if ( g_bLSMActivityId == 1 )
  {
    v35 = --v13;
    v38 = ++v3;
  }
  if ( v13 == 1 )
  {
    *((_DWORD *)this + 37) = 0;
    *((_QWORD *)this + 19) = 0LL;
    v18 = *(CGlobalStore **)cbData;
    if ( (unsigned int)CGlobalStore::RegQueryWinlogonDWORD(
                         *(CGlobalStore **)cbData,
                         (const WCHAR *)L"SimulateDebugSession",
                         0) )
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
        ++v19;
      while ( v3[2][v19] );
      v20 = 2 * v19 + 2;
      v21 = (unsigned __int16 *)WLAlloc(v20);
      *((_QWORD *)this + 33) = v21;
      if ( v21 )
        StringCbCopyW(v21, v20, v3[2]);
      *((_DWORD *)this + 68) = _wtoi(v3[3]);
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 16LL, (__int64)&WPP_d033b02a224336b643ae996ac6a12eb4_Traceguids);
      }
      v22 = _wtoi(v3[4]);
      *((_DWORD *)this + 63) = v22;
      if ( v22
        && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 17LL, (__int64)&WPP_d033b02a224336b643ae996ac6a12eb4_Traceguids);
      }
      goto LABEL_50;
    }
LABEL_35:
    v17 = 1;
    v18 = *(CGlobalStore **)cbData;
    goto LABEL_69;
  }
  if ( _wcsicmp(v3[1], L"-type") )
    goto LABEL_35;
  v23 = L"EHome";
  if ( _wcsicmp(v3[2], L"EHome") )
  {
    if ( !_wcsicmp(v3[2], L"RAIL") )
    {
      *((_DWORD *)this + 37) = 2;
      *((_QWORD *)this + 19) = L"Rail";
      goto LABEL_55;
    }
    v23 = L"Debug";
    if ( _wcsicmp(v3[2], L"Debug") )
      goto LABEL_35;
    *((_DWORD *)this + 37) = 3;
  }
  else
  {
    *((_DWORD *)this + 37) = 1;
  }
  *((_QWORD *)this + 19) = v23;
LABEL_55:
  v18 = *(CGlobalStore **)cbData;
LABEL_68:
  v17 = 0;
LABEL_69:
  if ( v17 )
  {
    MicrosoftTelemetryAssertTriggeredArgs("winlogon.exe", v13, 0LL);
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      v24 = GetCommandLineW();
      WPP_SF_S(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        18LL,
        (__int64)&WPP_d033b02a224336b643ae996ac6a12eb4_Traceguids,
        (__int64)v24);
    }
    LastError = 1639;
    v34 = 1639;
    goto LABEL_102;
  }
  if ( v4 )
  {
    EventW = CreateEventW(0LL, 0, 0, 0LL);
    *((_QWORD *)this + 37) = EventW;
    if ( !EventW )
    {
      v26 = GetLastError();
      LastError = v26;
      v34 = v26;
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0
        || !*((_BYTE *)WPP_GLOBAL_Control + 25) )
      {
        goto LABEL_102;
      }
      v8 = 19LL;
      goto LABEL_81;
    }
  }
  v27 = CreateEventW(0LL, 1, 0, 0LL);
  *((_QWORD *)this + 40) = v27;
  if ( !v27 )
  {
    v26 = GetLastError();
    LastError = v26;
    v34 = v26;
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0
      || !*((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      goto LABEL_102;
    }
    v8 = 20LL;
LABEL_81:
    v9 = v26;
    goto LABEL_7;
  }
  *(_DWORD *)Data = 30000;
  if ( !*((_QWORD *)v18 + 23) )
    CGlobalStore::FetchHKLMSoftwareWinlogon(v18);
  v28 = (HKEY)*((_QWORD *)v18 + 23);
  if ( v28 )
  {
    cbData[0] = 4;
    if ( !RegQueryValueExW(v28, L"SiHostReadyTimeout", 0LL, &Type, Data, cbData) )
    {
      v29 = *(_DWORD *)Data;
      if ( Type != 4 )
        v29 = 30000;
      *(_DWORD *)Data = v29;
    }
  }
  v30 = *(_DWORD *)Data;
  *((_DWORD *)this + 86) = *(_DWORD *)Data;
  if ( !v30 )
    *((_DWORD *)this + 86) = 30000;
  v31 = CreateEventW(0LL, 0, 0, 0LL);
  *((_QWORD *)this + 42) = v31;
  if ( v31 )
  {
    *((_DWORD *)this + 82) = PowerDeterminePlatformRoleEx(2LL);
    *((_QWORD *)this + 10) = v18;
    *((_QWORD *)v18 + 40) = this;
    goto LABEL_102;
  }
  v26 = GetLastError();
  LastError = v26;
  v34 = v26;
  v7 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) )
  {
    v8 = 21LL;
    goto LABEL_81;
  }
LABEL_102:
  if ( v3 )
  {
    if ( g_bLSMActivityId == 1 )
      --v3;
    LocalFree(v3);
  }
  return LastError;
}
