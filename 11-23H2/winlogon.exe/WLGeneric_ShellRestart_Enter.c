/*
 * XREFs of ?WLGeneric_ShellRestart_Enter@@YAXPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$ShellRestart@KAEAK@WinlogonProvider@@SAX$$QEAKAEAK@Z
 *     ?AllocAndExpandEnvironmentStrings@@YAPEAGPEBG@Z
 *     ?CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?RegAllocAndQueryWinlogonSZ@CGlobalStore@@QEAAKPEBGPEAPEAG@Z
 *     ?RegQueryWinlogonDWORD@CGlobalStore@@QEAAKPEBGK@Z
 *     ?ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ
 *     memset_0
 *     UHHeapFree
 *     wcstok_mvcrt_legacy_two_parameter_form
 *     WPP_SF_
 *     WPP_SF_S
 *     WPP_SF_Sl
 */

void __fastcall WLGeneric_ShellRestart_Enter(struct _StateMachineCallContext *a1)
{
  __int64 v1; // r15
  unsigned __int16 *v2; // rdi
  const unsigned __int16 *v3; // rdx
  CGlobalStore *v4; // rcx
  wchar_t **v5; // r8
  wchar_t *i; // rbx
  int v7; // eax
  wchar_t **v8; // r8
  struct _STARTUPINFOW *v9; // [rsp+20h] [rbp-D8h]
  struct _PROCESS_INFORMATION v10; // [rsp+48h] [rbp-B0h] BYREF
  struct _STARTUPINFOW v11; // [rsp+60h] [rbp-98h] BYREF
  int v12; // [rsp+100h] [rbp+8h] BYREF
  wchar_t *String; // [rsp+108h] [rbp+10h] BYREF
  __int64 v14; // [rsp+110h] [rbp+18h]

  v1 = *((_QWORD *)a1 + 1);
  v12 = 0;
  v2 = 0LL;
  String = 0LL;
  memset_0(&v11, 0, sizeof(v11));
  v14 = v1;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xF1u, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
  }
  if ( (unsigned int)CGlobalStore::RegQueryWinlogonDWORD(*(CGlobalStore **)v1, L"AutoRestartShell", 1u) )
  {
    v12 = CGlobalStore::RegAllocAndQueryWinlogonSZ(v4, v3, &String);
    v2 = String;
    if ( !v12 && *String )
    {
      goto LABEL_18;
    }
    if ( String )
    {
      UHHeapFree((void **)&String);
    }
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
          0xF3u,
          (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids,
          (const char *)v2);
      }
      v11.cb = 104;
      v11.wShowWindow = 5;
      v11.dwFlags = 1;
      v11.lpDesktop = L"Winsta0\\Default";
      for ( i = wcstok_mvcrt_legacy_two_parameter_form(v2, L",", v5);
            i;
            i = wcstok_mvcrt_legacy_two_parameter_form(0LL, L",", v8) )
      {
        while ( iswspace(*i) )
        {
          ++i;
        }
        v7 = CUser::CreateProcessW(*(CUser **)(v1 + 32), 0LL, (char *)i, 0, &v11, &v10, 0);
        v12 = v7;
        if ( v7 )
        {
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            LODWORD(v9) = v7;
            WPP_SF_Sl(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0xF4u,
              (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids,
              (const char *)i,
              v9);
          }
          break;
        }
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_S(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0xF5u,
            (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids,
            (const char *)i);
        }
        CGlobalStore::ReportApplicationEvent(*(CGlobalStore **)v1, 4u, 1073742826LL, 0, 0LL, 1u, i);
        CloseHandle(v10.hThread);
        CloseHandle(v10.hProcess);
      }
    }
    else
    {
      v12 = 14;
    }
  }
  else if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
         && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xF2u, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
  }
  if ( v2 )
  {
    UHHeapFree((void **)&String);
  }
  RecordBlackboxInfo(L"ShellRestart", 0, (struct _WLSM_GLOBAL_CONTEXT *)v1);
  LODWORD(String) = *(_DWORD *)(*(_QWORD *)(v1 + 16) + 88LL);
  WinlogonProvider::ShellRestart<unsigned long,unsigned long &>((int *)&String, &v12);
}
