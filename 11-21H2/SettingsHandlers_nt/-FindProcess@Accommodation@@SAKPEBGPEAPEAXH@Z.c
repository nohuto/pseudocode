/*
 * XREFs of ?FindProcess@Accommodation@@SAKPEBGPEAPEAXH@Z @ 0x1801F9028
 * Callers:
 *     ?CreateBreakawayATProcess@StartList@@AEAAJPEAVAccommodation@@H@Z @ 0x1801FA274 (-CreateBreakawayATProcess@StartList@@AEAAJPEAVAccommodation@@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     _alloca_probe @ 0x180235070 (_alloca_probe.c)
 */

__int64 __fastcall Accommodation::FindProcess(const unsigned __int16 *a1, void **a2)
{
  DWORD v4; // ebx
  DWORD v5; // eax
  DWORD CurrentProcessId; // eax
  DWORD v7; // r12d
  int v8; // edi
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
  v8 = 0;
  if ( !cbNeeded )
    return v4;
  while ( 1 )
  {
    if ( !ProcessIdToSessionId(idProcess[v8], &v15) )
      goto LABEL_14;
    if ( v15 != pSessionId )
      goto LABEL_14;
    v9 = idProcess[v8];
    if ( v7 == v9 )
      goto LABEL_14;
    v10 = OpenProcess(0x410u, 0, v9);
    v11 = v10;
    if ( !v10 )
      goto LABEL_14;
    if ( K32EnumProcessModules(v10, &hModule, 8u, &v16)
      && K32GetModuleBaseNameW(v11, hModule, BaseName, 0x104u)
      && !(unsigned int)_o__wcsicmp(BaseName, a1) )
    {
      break;
    }
    CloseHandle(v11);
LABEL_14:
    if ( ++v8 >= cbNeeded )
      return v4;
  }
  v4 = idProcess[v8];
  *a2 = v11;
  return v4;
}
