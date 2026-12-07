/*
 * XREFs of SHRegOpenKeyMergeWow64
 * Callers:
 *     ?_EnumerateBrowserProgIdsFromAppRegPath@@YAJPEAUHKEY__@@PEBGAEAY11CH@G@Z
 *     ?_GetSupportedProtocols@CAssocShellVerbElement@@AEAAJPEAPEAG@Z
 *     ?_IsBrowserApp@@YA_NPEAUHKEY__@@PEBG@Z
 *     ?_QueryAppIsHidden@@YAJPEAUHKEY__@@PEBGPEAH@Z
 *     SHExtCoCreateInstanceCheckCategory
 *     SHRegGetStringValueMergeWow64
 * Callees:
 *     __security_check_cookie
 *     _alloca_probe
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
  {
    v8 = (unsigned __int16)v7 | 0x80070000;
  }
  if ( v8 < 0 && NtCurrentTeb()->WowTebOffset >= 0 )
  {
    InputBuffer = 0LL;
    if ( NtQuerySystemInformationEx(SystemSupportedProcessorArchitectures2, &InputBuffer, 8u, 0LL, 0, SystemInformation) == STATUS_BUFFER_TOO_SMALL )
    {
      v9 = SystemInformation[0] + 15LL;
      if ( v9 <= SystemInformation[0] )
      {
        v9 = 0xFFFFFFFFFFFFFF0LL;
      }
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
              {
                v8 = (unsigned __int16)v17 | 0x80070000;
              }
              Wow64SetThreadDefaultGuestMachine(v16);
              if ( v8 >= 0 )
              {
                break;
              }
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
