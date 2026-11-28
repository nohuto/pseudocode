/*
 * XREFs of ?WlRemindersClear@@YAKW4WlReminderType@@@Z @ 0x1400416E8
 * Callers:
 *     ?NotifyPasswordExpirationIfNecessary@CUser@@QEAAXXZ @ 0x140041508 (-NotifyPasswordExpirationIfNecessary@CUser@@QEAAXXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x14001B6F0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     WPP_SF_ @ 0x14001B780 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14002E270 (WPP_SF_D.c)
 *     ?CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z @ 0x14003B1D8 (-CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z.c)
 *     __security_check_cookie @ 0x140042B80 (__security_check_cookie.c)
 *     memset_0 @ 0x1400564C6 (memset_0.c)
 *     _alloca_probe @ 0x140056530 (_alloca_probe.c)
 */

__int64 __fastcall WlRemindersClear(int a1)
{
  unsigned int v2; // ebx
  struct _PROCESS_INFORMATION v4; // [rsp+50h] [rbp-B0h] BYREF
  struct _STARTUPINFOW v5; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 v6[2344]; // [rsp+E0h] [rbp-20h] BYREF

  memset_0(v6, 0, 0x1248uLL);
  memset_0(&v5, 0, sizeof(v5));
  memset(&v4, 0, sizeof(v4));
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 31LL, (__int64)&WPP_45f944bba9fd33a68794881c2280ffd4_Traceguids);
  }
  StringCchPrintfW(v6, 2340LL, L" -c -s %ld -f %ld -t %s -m %s -a %d -u %s", 0LL, 0LL, L"Empty", L"Empty", a1, L"Empty");
  v5.lpDesktop = (LPWSTR)L"Winsta0\\Default";
  v5.cb = 104;
  v5.wShowWindow = 0;
  v2 = CUser::CreateProcessW(qword_1400E34E0, (const WCHAR *)L"wlrmdr.exe", (WCHAR *)v6, 8, &v5, &v4, 0);
  if ( v2 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 32LL, (__int64)&WPP_45f944bba9fd33a68794881c2280ffd4_Traceguids);
    }
  }
  else
  {
    CloseHandle(v4.hThread);
    CloseHandle(v4.hProcess);
  }
  return v2;
}
