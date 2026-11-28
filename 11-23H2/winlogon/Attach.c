/*
 * XREFs of Attach @ 0x1400AC204
 * Callers:
 *     ?WlpPeriodicBreak@@YAXPEAXE@Z @ 0x140031170 (-WlpPeriodicBreak@@YAXPEAXE@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x14001B700 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     WPP_SF_ @ 0x14001B790 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14002E280 (WPP_SF_D.c)
 *     __security_check_cookie @ 0x140042D10 (__security_check_cookie.c)
 *     memset_0 @ 0x1400575D6 (memset_0.c)
 *     WPP_SF_L @ 0x1400911DC (WPP_SF_L_ea_1400911DC.c)
 *     ?FoundDebugger@@YAHPEAGH@Z @ 0x1400ABDE8 (-FoundDebugger@@YAHPEAGH@Z.c)
 *     WPP_SF_LL @ 0x1400AC6F0 (WPP_SF_LL_ea_1400AC6F0.c)
 *     WPP_SF_SL @ 0x1400AC740 (WPP_SF_SL_ea_1400AC740.c)
 */

int Attach()
{
  DWORD v0; // edi
  int result; // eax
  HANDLE v2; // r14
  int v3; // eax
  __int64 v4; // rdx
  WCHAR *v5; // rax
  __int64 v6; // r8
  WCHAR *v7; // rcx
  __int64 v8; // rsi
  __int64 v9; // rax
  char *v10; // rdx
  WCHAR v11; // r8
  WCHAR *v12; // rax
  char LastError; // al
  int v14; // edx
  int v15; // r8d
  ULONG v16; // eax
  CUser *v17; // rcx
  __int64 v18; // rdx
  PULONG ReturnLength; // [rsp+28h] [rbp-E0h]
  __int64 ProcessInformation; // [rsp+68h] [rbp-A0h] BYREF
  HANDLE TokenHandle; // [rsp+70h] [rbp-98h] BYREF
  ULONG v22; // [rsp+78h] [rbp-90h] BYREF
  _PROCESS_INFORMATION lpProcessInformation; // [rsp+80h] [rbp-88h] BYREF
  _STARTUPINFOW StartupInfo; // [rsp+98h] [rbp-70h] BYREF
  WCHAR CommandLine[264]; // [rsp+108h] [rbp+0h] BYREF
  unsigned __int16 v26[264]; // [rsp+318h] [rbp+210h] BYREF

  v0 = g_AttachProcessId;
  result = FoundDebugger(v26);
  if ( !result )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      return WPP_SF_L(
               *((_QWORD *)WPP_GLOBAL_Control + 2),
               14LL,
               (__int64)&WPP_e10c96d05cf7373b02487e5d91a8da97_Traceguids);
    }
    return result;
  }
  v2 = OpenProcess(0x400u, 0, v0);
  if ( v2 )
  {
    ProcessInformation = 0LL;
    v3 = NtQueryInformationProcess(v2, ProcessDebugPort, &ProcessInformation, 8u, &v22);
    if ( v3 < 0 )
    {
      v16 = RtlNtStatusToDosError(v3);
      v17 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        return CloseHandle(v2);
      }
      v18 = 19LL;
    }
    else
    {
      if ( OpenProcessToken(v2, 0x2000000u, &TokenHandle) )
      {
        memset_0(&StartupInfo.cb + 1, 0, 0x64uLL);
        StartupInfo.cb = 104;
        LODWORD(ReturnLength) = v0;
        memset(&lpProcessInformation, 0, sizeof(lpProcessInformation));
        StringCchPrintfW((unsigned __int16 *)CommandLine, 260LL, L"%s -d -p %d", v26, ReturnLength);
        if ( ProcessInformation )
        {
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_D(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              15LL,
              (__int64)&WPP_e10c96d05cf7373b02487e5d91a8da97_Traceguids);
          }
          v4 = 260LL;
          v5 = CommandLine;
          do
          {
            if ( !*v5 )
              break;
            ++v5;
            --v4;
          }
          while ( v4 );
          v6 = (260 - v4) & -(__int64)(v4 != 0);
          if ( v4 )
          {
            v7 = &CommandLine[v6];
            v8 = 260 - v6;
            if ( 260 != v6 )
            {
              v9 = 2147483646LL;
              v10 = (char *)((char *)L" -pv" - (char *)v7);
              do
              {
                if ( !v9 )
                  break;
                v11 = *(WCHAR *)((char *)v7 + (_QWORD)v10);
                if ( !v11 )
                  break;
                *v7 = v11;
                --v9;
                ++v7;
                --v8;
              }
              while ( v8 );
            }
            v12 = v7 - 1;
            if ( v8 )
              v12 = v7;
            *v12 = 0;
          }
        }
        if ( CreateProcessAsUserW(
               TokenHandle,
               0LL,
               CommandLine,
               0LL,
               0LL,
               0,
               0,
               0LL,
               0LL,
               &StartupInfo,
               &lpProcessInformation) )
        {
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              16LL,
              (__int64)&WPP_e10c96d05cf7373b02487e5d91a8da97_Traceguids);
          }
          CloseHandle(lpProcessInformation.hThread);
          CloseHandle(lpProcessInformation.hProcess);
        }
        else
        {
          LastError = GetLastError();
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_SL(*((_QWORD *)WPP_GLOBAL_Control + 2), v14, v15, (unsigned int)CommandLine, LastError);
          }
        }
        CloseHandle(TokenHandle);
        return CloseHandle(v2);
      }
      v16 = GetLastError();
      v17 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        return CloseHandle(v2);
      }
      v18 = 18LL;
    }
    WPP_SF_LL(*((_QWORD *)v17 + 2), v18, &WPP_e10c96d05cf7373b02487e5d91a8da97_Traceguids, v0, v16);
    return CloseHandle(v2);
  }
  result = GetLastError();
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    return WPP_SF_LL(
             *((_QWORD *)WPP_GLOBAL_Control + 2),
             20LL,
             &WPP_e10c96d05cf7373b02487e5d91a8da97_Traceguids,
             v0,
             result);
  }
  return result;
}
