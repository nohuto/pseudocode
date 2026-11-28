/*
 * XREFs of WerpGetHeaderFromProcess @ 0x180168470
 * Callers:
 *     WerpGetFlags @ 0x18016909C (WerpGetFlags.c)
 *     WerpGetRecoveryRoutine @ 0x180169178 (WerpGetRecoveryRoutine.c)
 *     WerpGetRestartCommandLine @ 0x180169350 (WerpGetRestartCommandLine.c)
 * Callees:
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 *     WerpValidatePebHeader @ 0x18003CBE4 (WerpValidatePebHeader.c)
 *     ReadProcessMemory @ 0x1800597D0 (ReadProcessMemory.c)
 *     IsWow64Process @ 0x180079340 (IsWow64Process.c)
 *     WerpReadPeb32FromProcess @ 0x180168758 (WerpReadPeb32FromProcess.c)
 *     ?WerpReadPebFromProcess@@YAJPEAX0KK@Z @ 0x1801688A0 (-WerpReadPebFromProcess@@YAJPEAX0KK@Z.c)
 */

signed int __fastcall WerpGetHeaderFromProcess(HANDLE hProcess, _WORD *lpBuffer)
{
  int v4; // eax
  bool v5; // zf
  BOOL v6; // edi
  int v7; // r14d
  int v8; // eax
  unsigned int v9; // r8d
  unsigned int v10; // r9d
  BOOL v11; // r15d
  int v12; // eax
  int v13; // edi
  int v14; // r9d
  signed int result; // eax
  BOOL Wow64Process; // [rsp+70h] [rbp+40h] BYREF
  BOOL v17; // [rsp+80h] [rbp+50h] BYREF
  LPCVOID lpBaseAddress; // [rsp+88h] [rbp+58h] BYREF

  lpBaseAddress = 0LL;
  Wow64Process = 0;
  v17 = 0;
  if ( !hProcess || !lpBuffer )
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid arguments\n", 3168LL);
    return -2147024809;
  }
  v4 = -IsWow64Process(hProcess, &Wow64Process);
  v5 = v4 == 0 || !Wow64Process;
  v6 = v4 != 0 && Wow64Process;
  Wow64Process = v6;
  v7 = v5;
  v8 = -IsWow64Process((HANDLE)0xFFFFFFFFFFFFFFFFLL, &v17);
  v11 = v8 != 0 && v17;
  if ( v11 )
  {
    v12 = -IsWow64Process(hProcess, &Wow64Process);
    v6 = v12 != 0 && Wow64Process;
    if ( !v6 )
    {
      v7 = 1;
LABEL_8:
      if ( v11 && v7 )
      {
        DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Failed to read the peb from the process\n", 3215LL);
        return -2147024809;
      }
      v13 = WerpReadPebFromProcess(hProcess, &lpBaseAddress, v9, v10);
      if ( v13 < 0 )
      {
        v14 = 3236;
LABEL_13:
        DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Failed to read the peb from the process\n", v14);
        return v13;
      }
      goto LABEL_14;
    }
    v7 = 0;
  }
  if ( !v6 )
    goto LABEL_8;
  v13 = WerpReadPeb32FromProcess(hProcess, &lpBaseAddress);
  if ( v13 < 0 )
  {
    v14 = 3255;
    goto LABEL_13;
  }
LABEL_14:
  if ( !lpBaseAddress )
    return -2147023728;
  if ( v11 && v7 )
  {
    DbgPrintEx(
      0x96u,
      0,
      "WER/CrashAPI:%u: ERROR WerpNtWow64ReadVirtualMemory64 failed while trying to read PebBaseAddress\n",
      3284);
    return -805306367;
  }
  else if ( ReadProcessMemory(hProcess, lpBaseAddress, lpBuffer, 0x968uLL, 0LL) )
  {
    if ( (int)WerpValidatePebHeader((__int64)lpBuffer) >= 0 )
    {
      lpBuffer[1107] = 0;
      return 0;
    }
    else
    {
      DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR WerpValidatePebHeader failed\n", 3308);
      return -2147467259;
    }
  }
  else
  {
    DbgPrintEx(
      0x96u,
      0,
      "WER/CrashAPI:%u: ERROR ReadProcessMemory failed while trying to read WerRegistrationData\n",
      3299);
    result = GetLastError();
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  return result;
}
