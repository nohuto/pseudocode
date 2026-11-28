/*
 * XREFs of ?WerpReadPebFromProcess@@YAJPEAX0KK@Z @ 0x18008D174
 * Callers:
 *     WerpGetHeaderFromProcess @ 0x18008CE68 (WerpGetHeaderFromProcess.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

signed int __fastcall WerpReadPebFromProcess(HANDLE ProcessHandle, PVOID Buffer)
{
  int v4; // eax
  signed int result; // eax
  _QWORD v6[7]; // [rsp+30h] [rbp-38h] BYREF
  ULONG_PTR NumberOfBytesRead; // [rsp+70h] [rbp+8h] BYREF

  memset(v6, 0, 48);
  if ( ProcessHandle && Buffer )
  {
    if ( NtQueryInformationProcess(ProcessHandle, ProcessBasicInformation, v6, 0x30u, 0LL) < 0 )
    {
      DbgPrintEx(
        0x96u,
        0,
        "WER/CrashAPI/%u:%u: ERROR NtQueryInformationProcess failed\n",
        LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
        3108);
      return -2147024890;
    }
    else if ( v6[1] )
    {
      NumberOfBytesRead = 0LL;
      v4 = NtReadVirtualMemory(ProcessHandle, (PVOID)(v6[1] + 856LL), Buffer, 8uLL, &NumberOfBytesRead);
      if ( v4 < 0 )
      {
        BaseSetLastNTError(v4);
        DbgPrintEx(
          0x96u,
          0,
          "WER/CrashAPI/%u:%u: ERROR ReadProcessMemory failed while trying to read PebBaseAddress\n",
          LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
          3126);
        result = NtCurrentTeb()->LastErrorValue;
        if ( result > 0 )
          return (unsigned __int16)result | 0x80070000;
      }
      else
      {
        return 0;
      }
    }
    else
    {
      DbgPrintEx(
        0x96u,
        0,
        "WER/CrashAPI/%u:%u: ERROR No PEB for process\n",
        LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
        3116);
      return -2147467259;
    }
  }
  else
  {
    DbgPrintEx(
      0x96u,
      0,
      "WER/CrashAPI/%u:%u: ERROR Invalid arg\n",
      LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
      3098);
    return -2147024809;
  }
  return result;
}
