/*
 * XREFs of ?_SetIconToCPLStubWindow@@YAHPEAUHWND__@@PEAUCPLMODULE@@PEAUCPLITEM@@PEBG@Z @ 0x1802D66F8
 * Callers:
 *     ?CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHK2PEAKPEAUIUnknown@@@Z @ 0x18010EA68 (-CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHK2PEAKPEAUIUnknown@@@Z.c)
 * Callees:
 *     LoadIconWithScaleDown @ 0x180018ACC (LoadIconWithScaleDown.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     SendNotify @ 0x1801E05C6 (SendNotify.c)
 */

__int64 __fastcall _SetIconToCPLStubWindow(HWND a1, HINSTANCE *a2, HICON *a3, const unsigned __int16 *a4)
{
  unsigned int v8; // ebx
  int SystemMetrics; // ebx
  int v10; // eax
  __int128 v12; // [rsp+30h] [rbp-78h] BYREF
  __int128 v13; // [rsp+40h] [rbp-68h]
  const unsigned __int16 *v14; // [rsp+50h] [rbp-58h]
  DWORD dwProcessId; // [rsp+58h] [rbp-50h] BYREF

  v8 = 0;
  GetWindowThreadProcessId(a1, &dwProcessId);
  if ( dwProcessId == GetCurrentProcessId() )
  {
    v14 = 0LL;
    v12 = 0LL;
    v13 = 0LL;
    if ( !a3[5] && *((_DWORD *)a3 + 12) )
    {
      SystemMetrics = GetSystemMetrics(12);
      v10 = GetSystemMetrics(11);
      LoadIconWithScaleDown(a2[1], (PCWSTR)*((unsigned __int16 *)a3 + 24), v10, SystemMetrics, a3 + 5);
    }
    *((_QWORD *)&v13 + 1) = a3[5];
    v14 = a4;
    SendNotify((__int64)a1, (__int64)a1, 0xFFFFFE0C, (__int64)&v12);
    return 1;
  }
  return v8;
}
