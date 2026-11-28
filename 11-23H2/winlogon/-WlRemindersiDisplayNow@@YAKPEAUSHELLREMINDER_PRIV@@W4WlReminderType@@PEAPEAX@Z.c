/*
 * XREFs of ?WlRemindersiDisplayNow@@YAKPEAUSHELLREMINDER_PRIV@@W4WlReminderType@@PEAPEAX@Z @ 0x140093764
 * Callers:
 *     ?WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z @ 0x1400925F0 (-WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z.c)
 * Callees:
 *     WPP_SF_SS @ 0x140016870 (WPP_SF_SS.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x14001B700 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z @ 0x14003B308 (-CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z.c)
 *     WPP_SF_d @ 0x14003DE78 (WPP_SF_d_ea_14003DE78.c)
 *     __security_check_cookie @ 0x140042D10 (__security_check_cookie.c)
 *     memset_0 @ 0x1400575D6 (memset_0.c)
 *     _alloca_probe @ 0x140057640 (_alloca_probe.c)
 */

__int64 __fastcall WlRemindersiDisplayNow(__int64 a1, int a2, HANDLE *a3)
{
  __int64 v6; // r9
  __int64 *v7; // rbx
  _WORD *v8; // rax
  unsigned int v9; // ebx
  struct _STARTUPINFOW *v11; // [rsp+20h] [rbp-E0h]
  struct _PROCESS_INFORMATION hObject; // [rsp+50h] [rbp-B0h] BYREF
  struct _STARTUPINFOW v13; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 v14[2344]; // [rsp+E0h] [rbp-20h] BYREF

  memset_0(v14, 0, 0x1248uLL);
  memset_0(&v13, 0, sizeof(v13));
  v6 = *(_QWORD *)(a1 + 16);
  v7 = (__int64 *)(a1 + 24);
  memset(&hObject, 0, sizeof(hObject));
  if ( v6 && *v7 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_SS(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        11LL,
        (__int64)&WPP_45f944bba9fd33a68794881c2280ffd4_Traceguids,
        v6,
        *v7);
    }
    v8 = *(_WORD **)(a1 + 80);
    if ( v8 && *v8 )
    {
      LODWORD(v11) = *(_DWORD *)(a1 + 76);
      StringCchPrintfW(
        v14,
        2340LL,
        L"-s %ld -f %ld -t %s -m %s -a %d -u %ws",
        *(unsigned int *)(a1 + 64),
        v11,
        *(_QWORD *)(a1 + 16),
        *v7,
        a2,
        *(_QWORD *)(a1 + 80));
    }
    else
    {
      LODWORD(v11) = *(_DWORD *)(a1 + 76);
      StringCchPrintfW(
        v14,
        2340LL,
        L"-s %ld -f %ld -t %s -m %s -a %d",
        *(unsigned int *)(a1 + 64),
        v11,
        *(_QWORD *)(a1 + 16),
        *v7,
        a2);
    }
    v13.lpDesktop = (LPWSTR)L"Winsta0\\Default";
    v13.cb = 104;
    v13.wShowWindow = 0;
    v9 = CUser::CreateProcessW(qword_1400E4530, (const WCHAR *)L"wlrmdr.exe", (WCHAR *)v14, 8, &v13, &hObject, 0);
    if ( v9 )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 12LL, (__int64)&WPP_45f944bba9fd33a68794881c2280ffd4_Traceguids);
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
        10LL,
        (__int64)&WPP_45f944bba9fd33a68794881c2280ffd4_Traceguids,
        v6,
        *v7);
    }
    return 87LL;
  }
}
