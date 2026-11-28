/*
 * XREFs of SHRegOpenKeyMergeWow64 @ 0x1801DFA78
 * Callers:
 *     ?_IsBrowserApp@@YA_NPEAUHKEY__@@PEBG@Z @ 0x1801D0F04 (-_IsBrowserApp@@YA_NPEAUHKEY__@@PEBG@Z.c)
 *     ?_GetSupportedProtocols@CAssocShellVerbElement@@AEAAJPEAPEAG@Z @ 0x1802B3D34 (-_GetSupportedProtocols@CAssocShellVerbElement@@AEAAJPEAPEAG@Z.c)
 *     ?_QueryAppIsHidden@@YAJPEAUHKEY__@@PEBGPEAH@Z @ 0x18034126C (-_QueryAppIsHidden@@YAJPEAUHKEY__@@PEBGPEAH@Z.c)
 *     SHExtCoCreateInstanceCheckCategory @ 0x180348840 (SHExtCoCreateInstanceCheckCategory.c)
 *     ?_EnumerateBrowserProgIdsFromAppRegPath@@YAJPEAUHKEY__@@PEBGAEAY11CH@G@Z @ 0x180555424 (-_EnumerateBrowserProgIdsFromAppRegPath@@YAJPEAUHKEY__@@PEBGAEAY11CH@G@Z.c)
 *     SHRegGetStringValueMergeWow64 @ 0x18068B3BC (SHRegGetStringValueMergeWow64.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _alloca_probe @ 0x180168B50 (_alloca_probe.c)
 */

__int64 __fastcall SHRegOpenKeyMergeWow64(HKEY hKey, LPCWSTR lpSubKey, __int64 a3, HKEY *phkResult)
{
  LSTATUS v7; // eax
  signed int v8; // ebx
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rcx
  void *v11; // rsp
  void *v12; // rsp
  ULONG v13; // edx
  __int64 v14; // rsi
  ULONG *v15; // rax
  USHORT v16; // r14
  LSTATUS v17; // eax
  ULONG SystemInformation[2]; // [rsp+30h] [rbp+0h] BYREF
  __int64 InputBuffer; // [rsp+38h] [rbp+8h] BYREF

  *phkResult = 0LL;
  v7 = RegOpenKeyExW(hKey, lpSubKey, 0, 0x20019u, phkResult);
  v8 = v7;
  if ( v7 > 0 )
    v8 = (unsigned __int16)v7 | 0x80070000;
  if ( v8 < 0 && NtCurrentTeb()->WowTebOffset >= 0 )
  {
    InputBuffer = 0LL;
    if ( NtQuerySystemInformationEx(SystemSupportedProcessorArchitectures2, &InputBuffer, 8u, 0LL, 0, SystemInformation) == -1073741789 )
    {
      v9 = SystemInformation[0] + 15LL;
      if ( v9 <= SystemInformation[0] )
        v9 = 0xFFFFFFFFFFFFFF0LL;
      v10 = v9 & 0xFFFFFFFFFFFFFFF0uLL;
      v11 = alloca(v10);
      v12 = alloca(v10);
      if ( NtQuerySystemInformationEx(
             SystemSupportedProcessorArchitectures2,
             &InputBuffer,
             8u,
             SystemInformation,
             SystemInformation[0],
             SystemInformation) >= 0 )
      {
        v13 = SystemInformation[0];
        LODWORD(v14) = 0;
        if ( LOWORD(SystemInformation[0]) )
        {
          v15 = SystemInformation;
          do
          {
            if ( (v13 & 0x160000) == 0x120000 )
            {
              v16 = Wow64SetThreadDefaultGuestMachine(*(_WORD *)v15);
              v17 = RegOpenKeyExW(hKey, lpSubKey, 0, 0x20219u, phkResult);
              v8 = v17;
              if ( v17 > 0 )
                v8 = (unsigned __int16)v17 | 0x80070000;
              Wow64SetThreadDefaultGuestMachine(v16);
              if ( v8 >= 0 )
                break;
            }
            v14 = (unsigned int)(v14 + 1);
            v15 = &SystemInformation[v14];
            v13 = *v15;
          }
          while ( (unsigned __int16)*v15 );
        }
      }
    }
  }
  return (unsigned int)v8;
}
