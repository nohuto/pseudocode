/*
 * XREFs of ?WerpReadPebFromProcess@@YAJPEAX0KK@Z @ 0x1801688A0
 * Callers:
 *     WerpGetHeaderFromProcess @ 0x180168470 (WerpGetHeaderFromProcess.c)
 * Callees:
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 *     ReadProcessMemory @ 0x1800597D0 (ReadProcessMemory.c)
 */

signed int __fastcall WerpReadPebFromProcess(HANDLE hProcess, void *lpBuffer)
{
  signed int result; // eax
  _BYTE ProcessInformation[8]; // [rsp+30h] [rbp-38h] BYREF
  ULONG Level[2]; // [rsp+38h] [rbp-30h]

  if ( hProcess && lpBuffer )
  {
    if ( NtQueryInformationProcess(hProcess, ProcessBasicInformation, ProcessInformation, 0x30u, 0LL) >= 0 )
    {
      if ( *(_QWORD *)Level )
      {
        if ( ReadProcessMemory(hProcess, (LPCVOID)(*(_QWORD *)Level + 856LL), lpBuffer, 8uLL, 0LL) )
        {
          return 0;
        }
        else
        {
          DbgPrintEx(
            0x96u,
            0,
            "WER/CrashAPI:%u: ERROR ReadProcessMemory failed while trying to read PebBaseAddress\n",
            3126);
          result = GetLastError();
          if ( result > 0 )
            return (unsigned __int16)result | 0x80070000;
        }
      }
      else
      {
        DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR No PEB for process\n", 3116);
        return -2147467259;
      }
    }
    else
    {
      DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR NtQueryInformationProcess failed\n", 3108);
      return -2147024890;
    }
  }
  else
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid arg\n", 3098);
    return -2147024809;
  }
  return result;
}
