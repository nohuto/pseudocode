/*
 * XREFs of ?FindProcess@Accommodation@@SAKPEBGPEAPEAXH@Z @ 0x180228734
 * Callers:
 *     ?IsRunning@Accommodation@@QEAAHXZ @ 0x1802288F8 (-IsRunning@Accommodation@@QEAAHXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     _alloca_probe @ 0x18025BBD0 (_alloca_probe.c)
 */

__int64 __fastcall Accommodation::FindProcess(const unsigned __int16 *a1, void **a2)
{
  DWORD v4; // ebx
  DWORD v5; // eax
  DWORD CurrentProcessId; // eax
  DWORD v7; // r12d
  DWORD i; // edi
  DWORD v9; // r8d
  HANDLE v10; // rax
  void *v11; // rsi
  DWORD cbNeeded; // [rsp+20h] [rbp-E0h] BYREF
  DWORD pSessionId; // [rsp+24h] [rbp-DCh] BYREF
  DWORD v15; // [rsp+28h] [rbp-D8h] BYREF
  DWORD v16; // [rsp+2Ch] [rbp-D4h] BYREF
  HMODULE hModule; // [rsp+30h] [rbp-D0h] BYREF
  DWORD idProcess[2048]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR BaseName[264]; // [rsp+2040h] [rbp+1F40h] BYREF

  v4 = 0;
  *a2 = 0LL;
  if ( !K32EnumProcesses(idProcess, 0x2000u, &cbNeeded) )
    return 0LL;
  v5 = cbNeeded >> 2;
  if ( cbNeeded >> 2 > 0x800 )
    v5 = 2048;
  cbNeeded = v5;
  CurrentProcessId = GetCurrentProcessId();
  pSessionId = 0;
  v7 = CurrentProcessId;
  if ( !ProcessIdToSessionId(CurrentProcessId, &pSessionId) )
    return 0LL;
  for ( i = 0; i < cbNeeded; ++i )
  {
    if ( ProcessIdToSessionId(idProcess[i], &v15) )
    {
      if ( v15 == pSessionId )
      {
        v9 = idProcess[i];
        if ( v7 != v9 )
        {
          v10 = OpenProcess(0x410u, 0, v9);
          v11 = v10;
          if ( v10 )
          {
            if ( K32EnumProcessModules(v10, &hModule, 8u, &v16)
              && K32GetModuleBaseNameW(v11, hModule, BaseName, 0x104u)
              && !_o__wcsicmp((const wchar_t *)BaseName, a1) )
            {
              v4 = idProcess[i];
              *a2 = v11;
              return v4;
            }
            CloseHandle(v11);
          }
        }
      }
    }
  }
  return v4;
}
