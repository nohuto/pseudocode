/*
 * XREFs of ConsoleAllocate @ 0x18006C400
 * Callers:
 *     ConsoleInitialize @ 0x18006BC90 (ConsoleInitialize.c)
 *     AllocConsole @ 0x18016B380 (AllocConsole.c)
 * Callees:
 *     ConsoleCreateStandardIoObjects @ 0x18006BA80 (ConsoleCreateStandardIoObjects.c)
 *     ConsoleCreateConnectionObject @ 0x18006BFD4 (ConsoleCreateConnectionObject.c)
 *     ConsoleCreateHandle @ 0x18006C614 (ConsoleCreateHandle.c)
 *     RtlStringCbPrintfW @ 0x18006C6FC (RtlStringCbPrintfW.c)
 *     ConsoleLaunchServerProcess @ 0x18006C73C (ConsoleLaunchServerProcess.c)
 *     ConsoleAttachOrAllocate @ 0x1800AB5A8 (ConsoleAttachOrAllocate.c)
 *     ConsoleSanitizeStandardIoObjects @ 0x1800AC3A0 (ConsoleSanitizeStandardIoObjects.c)
 *     ConsoleCleanupConnectionState @ 0x1800B0554 (ConsoleCleanupConnectionState.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 */

__int64 __fastcall ConsoleAllocate(__int64 a1)
{
  PRTL_USER_PROCESS_PARAMETERS ProcessParameters; // rsi
  PWSTR NtSystemRoot; // rax
  int v4; // edi
  HANDLE v5; // rcx
  bool v6; // zf
  HANDLE v7; // rax
  int StandardIoObjects; // eax
  __int64 result; // rax
  HANDLE v10; // rcx
  HANDLE Handle; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE FileHandle; // [rsp+38h] [rbp-C8h] BYREF
  int SystemInformation; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE v14; // [rsp+48h] [rbp-B8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-B0h] BYREF
  _UNICODE_STRING ImagePathName; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR SourceString[280]; // [rsp+80h] [rbp-80h] BYREF

  if ( (MEMORY[0x7FFE02F0] & 0x40) == 0 || (result = ConsoleAttachOrAllocate(a1, 0LL), (_DWORD)result == -1073741696) )
  {
    ProcessParameters = NtCurrentPeb()->ProcessParameters;
    NtSystemRoot = RtlGetNtSystemRoot();
    RtlStringCbPrintfW(SourceString, 560LL, L"\\??\\%s\\system32\\conhost.exe 0xffffffff -ForceV1", NtSystemRoot);
    RtlInitUnicodeString(&DestinationString, SourceString);
    ImagePathName = DestinationString;
    ImagePathName.Length = _mm_cvtsi128_si32((__m128i)DestinationString) - 40;
    if ( (int)ConsoleCreateHandle(&Handle, 0) >= 0
      || (SystemInformation = 1,
          NtSetSystemInformation(SystemConsoleInformation, &SystemInformation, 4u),
          result = ConsoleCreateHandle(&Handle, 0),
          (int)result >= 0) )
    {
      v4 = ConsoleCreateHandle(&FileHandle, 1);
      if ( v4 < 0 )
      {
        v10 = Handle;
      }
      else
      {
        v4 = ConsoleLaunchServerProcess(&ImagePathName);
        NtClose(Handle);
        if ( v4 >= 0 )
        {
          v4 = ConsoleCreateConnectionObject(&v14, FileHandle, 0LL, 0LL, 0);
          if ( v4 >= 0 )
          {
            v5 = v14;
            v6 = v14 == 0LL;
            *(_OWORD *)a1 = 0LL;
            *(_OWORD *)(a1 + 16) = 0LL;
            *(_OWORD *)(a1 + 32) = 0LL;
            *(_QWORD *)(a1 + 48) = 0LL;
            *(_BYTE *)(a1 + 48) = !v6;
            v7 = FileHandle;
            *(_QWORD *)(a1 + 8) = v5;
            *(_QWORD *)(a1 + 16) = v7;
            if ( (ProcessParameters->WindowFlags & 0x100) != 0 )
              StandardIoObjects = ConsoleSanitizeStandardIoObjects(a1);
            else
              StandardIoObjects = ConsoleCreateStandardIoObjects(a1);
            v4 = StandardIoObjects;
            if ( StandardIoObjects >= 0 )
              return 0LL;
            ConsoleCleanupConnectionState(a1);
            return (unsigned int)v4;
          }
        }
        v10 = FileHandle;
      }
      NtClose(v10);
      return (unsigned int)v4;
    }
  }
  return result;
}
