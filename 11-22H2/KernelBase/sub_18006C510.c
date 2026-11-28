/*
 * XREFs of sub_18006C510 @ 0x18006C510
 * Callers:
 *     sub_18006BDA0 @ 0x18006BDA0 (sub_18006BDA0.c)
 *     AllocConsole @ 0x1801729D0 (AllocConsole.c)
 * Callees:
 *     sub_18006BB90 @ 0x18006BB90 (sub_18006BB90.c)
 *     sub_18006C0E4 @ 0x18006C0E4 (sub_18006C0E4.c)
 *     sub_18006C724 @ 0x18006C724 (sub_18006C724.c)
 *     sub_18006C80C @ 0x18006C80C (sub_18006C80C.c)
 *     sub_18006C84C @ 0x18006C84C (sub_18006C84C.c)
 *     sub_1800AB6B8 @ 0x1800AB6B8 (sub_1800AB6B8.c)
 *     sub_1800AC4B0 @ 0x1800AC4B0 (sub_1800AC4B0.c)
 *     sub_1800B0664 @ 0x1800B0664 (sub_1800B0664.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18006C510(__int64 a1)
{
  PRTL_USER_PROCESS_PARAMETERS ProcessParameters; // rsi
  PWSTR NtSystemRoot; // rax
  int v4; // edi
  HANDLE v5; // rcx
  bool v6; // zf
  HANDLE v7; // rax
  int v8; // eax
  __int64 result; // rax
  HANDLE v10; // rcx
  HANDLE Handle; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE FileHandle; // [rsp+38h] [rbp-C8h] BYREF
  int SystemInformation; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE v14; // [rsp+48h] [rbp-B8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-B0h] BYREF
  _UNICODE_STRING ImagePathName; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR SourceString[280]; // [rsp+80h] [rbp-80h] BYREF

  if ( (MEMORY[0x7FFE02F0] & 0x40) == 0 || (result = sub_1800AB6B8(a1, 0LL), (_DWORD)result == -1073741696) )
  {
    ProcessParameters = NtCurrentPeb()->ProcessParameters;
    NtSystemRoot = RtlGetNtSystemRoot();
    sub_18006C80C(SourceString, 560LL, L"\\??\\%s\\system32\\conhost.exe 0xffffffff -ForceV1", NtSystemRoot);
    RtlInitUnicodeString(&DestinationString, SourceString);
    ImagePathName = DestinationString;
    ImagePathName.Length = _mm_cvtsi128_si32((__m128i)DestinationString) - 40;
    if ( (int)sub_18006C724(&Handle, 0) >= 0
      || (SystemInformation = 1,
          NtSetSystemInformation(SystemConsoleInformation, &SystemInformation, 4u),
          result = sub_18006C724(&Handle, 0),
          (int)result >= 0) )
    {
      v4 = sub_18006C724(&FileHandle, 1);
      if ( v4 < 0 )
      {
        v10 = Handle;
      }
      else
      {
        v4 = sub_18006C84C(&ImagePathName);
        NtClose(Handle);
        if ( v4 >= 0 )
        {
          v4 = sub_18006C0E4(&v14, FileHandle, 0LL, 0LL, 0);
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
              v8 = sub_1800AC4B0(a1);
            else
              v8 = sub_18006BB90(a1);
            v4 = v8;
            if ( v8 >= 0 )
              return 0LL;
            sub_1800B0664(a1);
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
