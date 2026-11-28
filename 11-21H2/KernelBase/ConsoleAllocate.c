/*
 * XREFs of ConsoleAllocate @ 0x180030930
 * Callers:
 *     ConsoleInitialize @ 0x1800351E4 (ConsoleInitialize.c)
 *     AllocConsole @ 0x18013C770 (AllocConsole.c)
 * Callees:
 *     ConsoleCreateStandardIoObjects @ 0x18002FAB8 (ConsoleCreateStandardIoObjects.c)
 *     RtlStringCbPrintfW @ 0x180030408 (RtlStringCbPrintfW.c)
 *     ConsoleLaunchServerProcess @ 0x1800304B0 (ConsoleLaunchServerProcess.c)
 *     ConsoleCreateConnectionObject @ 0x180030590 (ConsoleCreateConnectionObject.c)
 *     ConsoleCreateHandle @ 0x180030B44 (ConsoleCreateHandle.c)
 *     ConsoleCleanupConnectionState @ 0x1800B5284 (ConsoleCleanupConnectionState.c)
 *     ConsoleSanitizeStandardIoObjects @ 0x1800B55A4 (ConsoleSanitizeStandardIoObjects.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     ConsoleAttachOrAllocate @ 0x18013C8C0 (ConsoleAttachOrAllocate.c)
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
  char v17; // [rsp+70h] [rbp-90h] BYREF
  WCHAR SourceString[280]; // [rsp+80h] [rbp-80h] BYREF

  if ( (MEMORY[0x7FFE02F0] & 0x40) == 0 || (result = ConsoleAttachOrAllocate(a1, 0LL), (_DWORD)result == -1073741696) )
  {
    ProcessParameters = NtCurrentPeb()->ProcessParameters;
    NtSystemRoot = RtlGetNtSystemRoot();
    RtlStringCbPrintfW(
      SourceString,
      0x230uLL,
      (__int64)L"\\??\\%s\\system32\\conhost.exe 0xffffffff -ForceV1",
      NtSystemRoot);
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
        v4 = ConsoleLaunchServerProcess(&ImagePathName, &DestinationString, Handle, (NTSTATUS)&v17);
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
