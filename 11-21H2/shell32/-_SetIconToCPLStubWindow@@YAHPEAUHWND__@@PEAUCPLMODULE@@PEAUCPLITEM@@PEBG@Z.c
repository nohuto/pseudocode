/*
 * XREFs of ?_SetIconToCPLStubWindow@@YAHPEAUHWND__@@PEAUCPLMODULE@@PEAUCPLITEM@@PEBG@Z @ 0x180288054
 * Callers:
 *     ?CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHK@Z @ 0x180286EF4 (-CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHK@Z.c)
 * Callees:
 *     LoadIconWithScaleDown @ 0x180014D88 (LoadIconWithScaleDown.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     SendNotify @ 0x1805DF124 (SendNotify.c)
 */

__int64 __fastcall _SetIconToCPLStubWindow(HWND a1, HINSTANCE *a2, HICON *a3, const unsigned __int16 *a4)
{
  unsigned int v7; // ebx
  int SystemMetrics; // ebx
  int v9; // eax
  DWORD dwProcessId; // [rsp+58h] [rbp-50h] BYREF

  v7 = 0;
  GetWindowThreadProcessId(a1, &dwProcessId);
  if ( dwProcessId == GetCurrentProcessId() )
  {
    if ( !a3[5] && *((_DWORD *)a3 + 12) )
    {
      SystemMetrics = GetSystemMetrics(12);
      v9 = GetSystemMetrics(11);
      LoadIconWithScaleDown(a2[1], (PCWSTR)*((unsigned __int16 *)a3 + 24), v9, SystemMetrics, a3 + 5);
    }
    SendNotify(a1, a1, 4294966796LL);
    return 1;
  }
  return v7;
}
