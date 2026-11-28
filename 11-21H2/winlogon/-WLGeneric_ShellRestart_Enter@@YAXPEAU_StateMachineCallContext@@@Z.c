/*
 * XREFs of ?WLGeneric_ShellRestart_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140078BE0
 * Callers:
 *     <none>
 * Callees:
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140007D80 (-RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     UHHeapFree @ 0x14000ABEC (UHHeapFree.c)
 *     ?CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z @ 0x14000C570 (-CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z.c)
 *     WPP_SF_ @ 0x14000F060 (WPP_SF_.c)
 *     WPP_SF_S @ 0x140011E50 (WPP_SF_S.c)
 *     WPP_SF_D @ 0x140021D1C (WPP_SF_D_ea_140021D1C.c)
 *     ?RegQueryWinlogonDWORD@CGlobalStore@@QEAAKPEBGK@Z @ 0x140022CA0 (-RegQueryWinlogonDWORD@CGlobalStore@@QEAAKPEBGK@Z.c)
 *     ?RegAllocAndQueryWinlogonSZ@CGlobalStore@@QEAAKPEBGPEAPEAG@Z @ 0x14002D880 (-RegAllocAndQueryWinlogonSZ@CGlobalStore@@QEAAKPEBGPEAPEAG@Z.c)
 *     WPP_SF_Sl @ 0x1400399E8 (WPP_SF_Sl.c)
 *     wcstok_mvcrt_legacy_two_parameter_form @ 0x14003C5D4 (wcstok_mvcrt_legacy_two_parameter_form.c)
 *     memset_0 @ 0x140040656 (memset_0.c)
 *     ?ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ @ 0x140067260 (-ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ.c)
 *     ??$ShellRestart@KAEAK@WinlogonProvider@@SAX$$QEAKAEAK@Z @ 0x1400719AC (--$ShellRestart@KAEAK@WinlogonProvider@@SAX$$QEAKAEAK@Z.c)
 *     ?AllocAndGetAlternateShell@@YAHPEAPEAG@Z @ 0x140072AD8 (-AllocAndGetAlternateShell@@YAHPEAPEAG@Z.c)
 *     ?AllocAndExpandEnvironmentStrings@@YAPEAGPEBG@Z @ 0x140086DD8 (-AllocAndExpandEnvironmentStrings@@YAPEAGPEBG@Z.c)
 */

void __fastcall WLGeneric_ShellRestart_Enter(struct _StateMachineCallContext *a1)
{
  __int64 v1; // rsi
  wchar_t **v2; // r8
  wchar_t *i; // rbx
  int v4; // eax
  wchar_t **v5; // r8
  _PROCESS_INFORMATION v6; // [rsp+48h] [rbp-A0h] BYREF
  _STARTUPINFOW v7; // [rsp+60h] [rbp-88h] BYREF
  int v8; // [rsp+F0h] [rbp+8h] BYREF
  wchar_t *String; // [rsp+F8h] [rbp+10h] BYREF
  __int64 v10; // [rsp+100h] [rbp+18h]

  v1 = *((_QWORD *)a1 + 1);
  v8 = 0;
  String = 0LL;
  memset_0(&v7, 0, sizeof(v7));
  v10 = v1;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 226LL, &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids);
  }
  if ( (unsigned int)CGlobalStore::RegQueryWinlogonDWORD(*(CGlobalStore **)v1, L"AutoRestartShell", 1u) )
  {
    if ( (unsigned int)AllocAndGetAlternateShell(&String)
      || (v8 = CGlobalStore::RegAllocAndQueryWinlogonSZ(*(CGlobalStore **)v1, L"Shell", &String)) == 0
      || (String = AllocAndExpandEnvironmentStrings(g_wszRestartShellCommand)) != 0LL )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 229LL, &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids);
      }
      v7.cb = 104;
      v7.wShowWindow = 5;
      v7.dwFlags = 1;
      v7.lpDesktop = (LPWSTR)L"Winsta0\\Default";
      for ( i = wcstok_mvcrt_legacy_two_parameter_form(String, L",", v2);
            i;
            i = wcstok_mvcrt_legacy_two_parameter_form(0LL, L",", v5) )
      {
        while ( iswspace(*i) )
          ++i;
        v4 = CUser::CreateProcessW(*(CUser **)(v1 + 32), 0LL, (LPWSTR)i, 0, &v7, &v6, 0);
        v8 = v4;
        if ( v4 )
        {
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_Sl(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              230,
              (unsigned int)&WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids,
              (_DWORD)i,
              v4);
          }
          break;
        }
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 231LL, &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids);
        }
        CGlobalStore::ReportApplicationEvent(*(CGlobalStore **)v1, 4u, 1073742826LL, 0, 0LL, 1u, i);
        CloseHandle(v6.hThread);
        CloseHandle(v6.hProcess);
      }
    }
    else
    {
      v8 = 14;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 228LL, &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids, 14LL);
      }
    }
  }
  else if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
         && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 227LL, &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids);
  }
  if ( String )
    UHHeapFree((void **)&String);
  RecordBlackboxInfo(L"ShellRestart", 0, (struct _WLSM_GLOBAL_CONTEXT *)v1);
  LODWORD(String) = *(_DWORD *)(*(_QWORD *)(v1 + 16) + 88LL);
  WinlogonProvider::ShellRestart<unsigned long,unsigned long &>((int *)&String, &v8);
}
