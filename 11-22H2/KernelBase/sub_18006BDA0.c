/*
 * XREFs of sub_18006BDA0 @ 0x18006BDA0
 * Callers:
 *     sub_1800421F4 @ 0x1800421F4 (sub_1800421F4.c)
 * Callees:
 *     sub_18006BC5C @ 0x18006BC5C (sub_18006BC5C.c)
 *     sub_18006BF70 @ 0x18006BF70 (sub_18006BF70.c)
 *     sub_18006BFE0 @ 0x18006BFE0 (sub_18006BFE0.c)
 *     sub_18006C044 @ 0x18006C044 (sub_18006C044.c)
 *     sub_18006C0E4 @ 0x18006C0E4 (sub_18006C0E4.c)
 *     sub_18006C510 @ 0x18006C510 (sub_18006C510.c)
 *     sub_1800AC4B0 @ 0x1800AC4B0 (sub_1800AC4B0.c)
 *     sub_1800B0664 @ 0x1800B0664 (sub_1800B0664.c)
 *     sub_180172A80 @ 0x180172A80 (sub_180172A80.c)
 */

char sub_18006BDA0()
{
  PRTL_USER_PROCESS_PARAMETERS ProcessParameters; // rbx
  PIMAGE_NT_HEADERS v1; // rax
  bool v2; // zf
  char v3; // al
  HANDLE ConsoleHandle; // rdx
  int v5; // eax
  char v6; // cl
  HANDLE v7; // rdx
  __int128 v9; // [rsp+30h] [rbp-40h] BYREF
  __int128 v10; // [rsp+40h] [rbp-30h]
  __int128 v11; // [rsp+50h] [rbp-20h]
  __int64 v12; // [rsp+60h] [rbp-10h]
  char v13; // [rsp+90h] [rbp+20h] BYREF
  __int64 v14; // [rsp+98h] [rbp+28h] BYREF

  v12 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  ProcessParameters = NtCurrentPeb()->ProcessParameters;
  v11 = 0LL;
  if ( RtlInitializeCriticalSection(&stru_180382220) < 0 )
    return 0;
  v1 = RtlImageNtHeader(NtCurrentPeb()->ImageBaseAddress);
  if ( !v1 || (v2 = v1->OptionalHeader.Subsystem == 3, v3 = 1, !v2) )
    v3 = 0;
  byte_180382248 = v3;
  sub_18006BFE0();
  sub_18006C044();
  if ( !ProcessParameters->ProcessGroupId )
    ProcessParameters->ProcessGroupId = (ULONG)NtCurrentTeb()->ClientId.UniqueProcess;
  if ( !byte_180382248 )
  {
    v2 = (ProcessParameters->WindowFlags & 0x200) == 0;
    ProcessParameters->ConsoleHandle = 0LL;
    if ( v2 )
      sub_18006BF70(&ProcessParameters->StandardInput);
    if ( (ProcessParameters->WindowFlags & 0x400) == 0 )
      sub_18006BF70(&ProcessParameters->StandardOutput);
    sub_18006BF70(&ProcessParameters->StandardError);
    xmmword_1803821E0 = 0LL;
    qword_180382210 = 0LL;
    xmmword_1803821F0 = 0LL;
    xmmword_180382200 = 0LL;
    return 1;
  }
  if ( (ProcessParameters->ConsoleFlags & 4) != 0 )
  {
    sub_18006BF70(&ProcessParameters->StandardInput);
    sub_18006BF70(&ProcessParameters->StandardOutput);
    sub_18006BF70(&ProcessParameters->StandardError);
  }
  ConsoleHandle = ProcessParameters->ConsoleHandle;
  if ( !ConsoleHandle )
    goto LABEL_25;
  if ( ConsoleHandle == (HANDLE)-1LL )
  {
LABEL_17:
    sub_18006BC5C((__int64)&v9);
    return 1;
  }
  if ( ConsoleHandle == (HANDLE)-2LL || ConsoleHandle == (HANDLE)-3LL )
  {
LABEL_25:
    if ( (int)sub_18006C510(&v9) < 0 )
      goto LABEL_33;
    goto LABEL_17;
  }
  v5 = sub_18006C0E4(&v14, ConsoleHandle, 0LL, 0LL, 0);
  if ( v5 < 0 )
  {
    if ( v5 != -1073741790 || (int)sub_180172A80(&v13) < 0 || !v13 )
      goto LABEL_33;
    NtClose(ProcessParameters->ConsoleHandle);
    goto LABEL_25;
  }
  v6 = v12;
  v7 = ProcessParameters->ConsoleHandle;
  if ( v14 )
    v6 = 1;
  *((_QWORD *)&v9 + 1) = v14;
  v2 = (ProcessParameters->ConsoleFlags & 2) == 0;
  LOBYTE(v12) = v6;
  *(_QWORD *)&v10 = v7;
  if ( v2 || (int)sub_1800AC4B0(&v9) >= 0 )
    goto LABEL_17;
  sub_1800B0664(&v9);
LABEL_33:
  RtlDeleteCriticalSection(&stru_180382220);
  return 0;
}
