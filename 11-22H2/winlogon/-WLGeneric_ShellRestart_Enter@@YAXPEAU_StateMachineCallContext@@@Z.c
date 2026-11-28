/*
 * XREFs of ?WLGeneric_ShellRestart_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14008F730
 * Callers:
 *     <none>
 * Callees:
 *     ?RegQueryWinlogonDWORD@CGlobalStore@@QEAAKPEBGK@Z @ 0x14000B0E0 (-RegQueryWinlogonDWORD@CGlobalStore@@QEAAKPEBGK@Z.c)
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400110F0 (-RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     WPP_SF_S @ 0x14001A890 (WPP_SF_S_ea_14001A890.c)
 *     WPP_SF_ @ 0x14001B780 (WPP_SF_.c)
 *     UHHeapFree @ 0x140022984 (UHHeapFree.c)
 *     ?RegAllocAndQueryWinlogonSZ@CGlobalStore@@QEAAKPEBGPEAPEAG@Z @ 0x140022D14 (-RegAllocAndQueryWinlogonSZ@CGlobalStore@@QEAAKPEBGPEAPEAG@Z.c)
 *     ?CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z @ 0x14003B1D8 (-CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z.c)
 *     WPP_SF_Sl @ 0x14003DD8C (WPP_SF_Sl.c)
 *     wcstok_mvcrt_legacy_two_parameter_form @ 0x140043034 (wcstok_mvcrt_legacy_two_parameter_form.c)
 *     memset_0 @ 0x1400564C6 (memset_0.c)
 *     ?ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ @ 0x14007E33C (-ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ.c)
 *     ??$ShellRestart@KAEAK@WinlogonProvider@@SAX$$QEAKAEAK@Z @ 0x140088728 (--$ShellRestart@KAEAK@WinlogonProvider@@SAX$$QEAKAEAK@Z.c)
 *     ?AllocAndExpandEnvironmentStrings@@YAPEAGPEBG@Z @ 0x14009D604 (-AllocAndExpandEnvironmentStrings@@YAPEAGPEBG@Z.c)
 */

void __fastcall WLGeneric_ShellRestart_Enter(struct _StateMachineCallContext *a1)
{
  __int64 v1; // r15
  unsigned __int16 *v2; // rdi
  const unsigned __int16 *v3; // rdx
  CGlobalStore *v4; // rcx
  wchar_t **v5; // r8
  wchar_t *i; // rbx
  wchar_t **v7; // r8
  struct _PROCESS_INFORMATION v8; // [rsp+48h] [rbp-B0h] BYREF
  struct _STARTUPINFOW v9; // [rsp+60h] [rbp-98h] BYREF
  int v10; // [rsp+100h] [rbp+8h] BYREF
  wchar_t *String; // [rsp+108h] [rbp+10h] BYREF
  __int64 v12; // [rsp+110h] [rbp+18h]

  v1 = *((_QWORD *)a1 + 1);
  v10 = 0;
  v2 = 0LL;
  String = 0LL;
  memset_0(&v9, 0, sizeof(v9));
  v12 = v1;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 241LL, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
  }
  if ( (unsigned int)CGlobalStore::RegQueryWinlogonDWORD(*(CGlobalStore **)v1, (const WCHAR *)L"AutoRestartShell", 1u) )
  {
    v10 = CGlobalStore::RegAllocAndQueryWinlogonSZ(v4, v3, &String);
    v2 = String;
    if ( !v10 && *String )
      goto LABEL_18;
    if ( String )
      UHHeapFree((void **)&String);
    v2 = AllocAndExpandEnvironmentStrings(g_wszDefaultShellCommand);
    String = v2;
    if ( v2 )
    {
LABEL_18:
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_S(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          243LL,
          (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids,
          (__int64)v2);
      }
      v9.cb = 104;
      v9.wShowWindow = 5;
      v9.dwFlags = 1;
      v9.lpDesktop = (LPWSTR)L"Winsta0\\Default";
      for ( i = wcstok_mvcrt_legacy_two_parameter_form(v2, L",", v5);
            i;
            i = wcstok_mvcrt_legacy_two_parameter_form(0LL, L",", v7) )
      {
        while ( iswspace(*i) )
          ++i;
        v10 = CUser::CreateProcessW(*(CUser **)(v1 + 32), 0LL, (WCHAR *)i, 0, &v9, &v8, 0);
        if ( v10 )
        {
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_Sl(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              244LL,
              (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids,
              (__int64)i);
          }
          break;
        }
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_S(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            245LL,
            (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids,
            (__int64)i);
        }
        CGlobalStore::ReportApplicationEvent(*(CGlobalStore **)v1, 4u, 1073742826LL, 0, 0LL, 1u, i);
        CloseHandle(v8.hThread);
        CloseHandle(v8.hProcess);
      }
    }
    else
    {
      v10 = 14;
    }
  }
  else if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
         && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 242LL, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
  }
  if ( v2 )
    UHHeapFree((void **)&String);
  RecordBlackboxInfo(L"ShellRestart", 0, (struct _WLSM_GLOBAL_CONTEXT *)v1);
  LODWORD(String) = *(_DWORD *)(*(_QWORD *)(v1 + 16) + 88LL);
  WinlogonProvider::ShellRestart<unsigned long,unsigned long &>((int *)&String, &v10);
}
