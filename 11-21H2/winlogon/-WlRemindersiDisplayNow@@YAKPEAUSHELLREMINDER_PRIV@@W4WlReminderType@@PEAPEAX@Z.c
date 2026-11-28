/*
 * XREFs of ?WlRemindersiDisplayNow@@YAKPEAUSHELLREMINDER_PRIV@@W4WlReminderType@@PEAPEAX@Z @ 0x14007BAB4
 * Callers:
 *     ?WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z @ 0x14007A940 (-WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x14000AB30 (WPP_SF_d.c)
 *     ?CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z @ 0x14000C570 (-CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x14000ED00 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     WPP_SF_SS @ 0x14000F970 (WPP_SF_SS.c)
 *     __security_check_cookie @ 0x14003C120 (__security_check_cookie.c)
 *     memset_0 @ 0x140040656 (memset_0.c)
 *     _alloca_probe @ 0x1400406C0 (_alloca_probe.c)
 */

__int64 __fastcall WlRemindersiDisplayNow(__int64 a1, int a2, HANDLE *a3)
{
  __int64 v6; // r9
  _WORD *v7; // rax
  unsigned int v8; // eax
  unsigned int v9; // ebx
  LPSTARTUPINFOW v11; // [rsp+20h] [rbp-E0h]
  _PROCESS_INFORMATION hObject; // [rsp+50h] [rbp-B0h] BYREF
  _STARTUPINFOW v13; // [rsp+70h] [rbp-90h] BYREF
  WCHAR CommandLine[2344]; // [rsp+E0h] [rbp-20h] BYREF

  memset_0(CommandLine, 0, 0x1248uLL);
  memset_0(&v13, 0, sizeof(v13));
  v6 = *(_QWORD *)(a1 + 16);
  memset(&hObject, 0, sizeof(hObject));
  if ( v6 && *(_QWORD *)(a1 + 24) )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_SS(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        11,
        (unsigned int)&WPP_45f944bba9fd33a68794881c2280ffd4_Traceguids,
        v6,
        *(_QWORD *)(a1 + 24));
    }
    v7 = *(_WORD **)(a1 + 80);
    if ( v7 && *v7 )
    {
      LODWORD(v11) = *(_DWORD *)(a1 + 76);
      StringCchPrintfW(
        (unsigned __int16 *)CommandLine,
        2340LL,
        L"-s %ld -f %ld -t %s -m %s -a %d -u %ws",
        *(unsigned int *)(a1 + 64),
        v11,
        *(_QWORD *)(a1 + 16),
        *(_QWORD *)(a1 + 24),
        a2,
        *(_QWORD *)(a1 + 80));
    }
    else
    {
      LODWORD(v11) = *(_DWORD *)(a1 + 76);
      StringCchPrintfW(
        (unsigned __int16 *)CommandLine,
        2340LL,
        L"-s %ld -f %ld -t %s -m %s -a %d",
        *(unsigned int *)(a1 + 64),
        v11,
        *(_QWORD *)(a1 + 16),
        *(_QWORD *)(a1 + 24),
        a2);
    }
    v13.lpDesktop = (LPWSTR)L"Winsta0\\Default";
    v13.cb = 104;
    v13.wShowWindow = 0;
    v8 = CUser::CreateProcessW(qword_1400CBEF0, L"wlrmdr.exe", CommandLine, 8, &v13, &hObject, 0);
    v9 = v8;
    if ( v8 )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 12LL, &WPP_45f944bba9fd33a68794881c2280ffd4_Traceguids, v8);
      }
    }
    else
    {
      CloseHandle(hObject.hThread);
      if ( a3 )
        *a3 = hObject.hProcess;
      else
        CloseHandle(hObject.hProcess);
    }
    return v9;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_SS(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        10,
        (unsigned int)&WPP_45f944bba9fd33a68794881c2280ffd4_Traceguids,
        v6,
        *(_QWORD *)(a1 + 24));
    }
    return 87LL;
  }
}
