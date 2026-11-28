/*
 * XREFs of CPL_Open @ 0x180288550
 * Callers:
 *     ?Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z @ 0x1800FD380 (-Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z.c)
 *     ?CallBack@CControlPanelFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x180429300 (-CallBack@CControlPanelFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHK@Z @ 0x180286EF4 (-CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHK@Z.c)
 *     CPL_LaunchRunDLLProcess @ 0x180288464 (CPL_LaunchRunDLLProcess.c)
 */

__int64 __fastcall CPL_Open(unsigned __int16 *a1, HWND a2, int a3)
{
  unsigned int v3; // ebx
  WCHAR *v6; // rdi
  WCHAR Buffer[264]; // [rsp+30h] [rbp-238h] BYREF

  v3 = 0;
  v6 = a1;
  if ( (unsigned __int64)a1 < 0x10000 )
  {
    if ( !LoadStringW(g_hinst, (UINT)a1, Buffer, 260) )
      return v3;
    v6 = Buffer;
  }
  if ( a3 )
    return (unsigned int)CPL_LaunchRunDLLProcess((__int64)v6, a2, a3);
  v3 = CPL_SwitchToOrLaunch(0LL, (HINSTANCE)a2, v6, 1, 2);
  if ( !v3 )
    return (unsigned int)CPL_LaunchRunDLLProcess((__int64)v6, a2, a3);
  return v3;
}
