/*
 * XREFs of sub_18016FAC0 @ 0x18016FAC0
 * Callers:
 *     WerGetFlags_0 @ 0x1801706EC (WerGetFlags_0.c)
 *     sub_1801707C8 @ 0x1801707C8 (sub_1801707C8.c)
 *     GetApplicationRestartSettings_0 @ 0x1801709A0 (GetApplicationRestartSettings_0.c)
 * Callees:
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 *     sub_18003CBE4 @ 0x18003CBE4 (sub_18003CBE4.c)
 *     ReadProcessMemory @ 0x1800598E0 (ReadProcessMemory.c)
 *     IsWow64Process @ 0x180079450 (IsWow64Process.c)
 *     sub_18016FDA8 @ 0x18016FDA8 (sub_18016FDA8.c)
 *     sub_18016FEF0 @ 0x18016FEF0 (sub_18016FEF0.c)
 */

signed int __fastcall sub_18016FAC0(HANDLE hProcess, _WORD *lpBuffer)
{
  int v4; // eax
  bool v5; // zf
  BOOL v6; // edi
  int v7; // r14d
  int v8; // eax
  BOOL v9; // r15d
  int v10; // eax
  int v11; // edi
  int v12; // r9d
  signed int result; // eax
  BOOL Wow64Process; // [rsp+70h] [rbp+40h] BYREF
  BOOL v15; // [rsp+80h] [rbp+50h] BYREF
  LPCVOID lpBaseAddress; // [rsp+88h] [rbp+58h] BYREF

  lpBaseAddress = 0LL;
  Wow64Process = 0;
  v15 = 0;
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
  v8 = -IsWow64Process((HANDLE)0xFFFFFFFFFFFFFFFFLL, &v15);
  v9 = v8 != 0 && v15;
  if ( v9 )
  {
    v10 = -IsWow64Process(hProcess, &Wow64Process);
    v6 = v10 != 0 && Wow64Process;
    if ( !v6 )
    {
      v7 = 1;
LABEL_8:
      if ( v9 && v7 )
      {
        DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Failed to read the peb from the process\n", 3215LL);
        return -2147024809;
      }
      v11 = sub_18016FEF0(hProcess, &lpBaseAddress);
      if ( v11 < 0 )
      {
        v12 = 3236;
LABEL_13:
        DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Failed to read the peb from the process\n", v12);
        return v11;
      }
      goto LABEL_14;
    }
    v7 = 0;
  }
  if ( !v6 )
    goto LABEL_8;
  v11 = sub_18016FDA8(hProcess, &lpBaseAddress);
  if ( v11 < 0 )
  {
    v12 = 3255;
    goto LABEL_13;
  }
LABEL_14:
  if ( !lpBaseAddress )
    return -2147023728;
  if ( v9 && v7 )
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
    if ( (int)sub_18003CBE4((__int64)lpBuffer) >= 0 )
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
