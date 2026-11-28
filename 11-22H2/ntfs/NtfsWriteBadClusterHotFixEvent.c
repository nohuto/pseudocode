/*
 * XREFs of NtfsWriteBadClusterHotFixEvent @ 0x1C0224370
 * Callers:
 *     NtfsPerformHotFix @ 0x1C0221380 (NtfsPerformHotFix.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 *     RtlUnicodeStringPrintf @ 0x1C003DAD8 (RtlUnicodeStringPrintf.c)
 *     McTemplateK0jqzr1tqsqzr6xxqd_EtwWriteTransfer @ 0x1C004EC18 (McTemplateK0jqzr1tqsqzr6xxqd_EtwWriteTransfer.c)
 *     NtfsRepairGetVolumeId @ 0x1C016BFB8 (NtfsRepairGetVolumeId.c)
 *     NtfsBuildPathNameForEventLog @ 0x1C0213864 (NtfsBuildPathNameForEventLog.c)
 *     FsLibIoFailureAddTableEntry @ 0x1C02AD9D4 (FsLibIoFailureAddTableEntry.c)
 */

void __fastcall NtfsWriteBadClusterHotFixEvent(__int64 a1, __int64 a2, __int64 a3, __int64 a4, unsigned int a5, int a6)
{
  const CHAR *ProcessImageFileName; // rdi
  __int64 v9; // rsi
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // r14
  __int64 v13; // r8
  int SourceString; // [rsp+20h] [rbp-118h]
  __int64 v15; // [rsp+80h] [rbp-B8h] BYREF
  UNICODE_STRING StringIn; // [rsp+88h] [rbp-B0h] BYREF
  PEPROCESS Process; // [rsp+98h] [rbp-A0h] BYREF
  PVOID P[2]; // [rsp+A0h] [rbp-98h] BYREF
  __int64 v19; // [rsp+B0h] [rbp-88h]
  __int128 v20; // [rsp+B8h] [rbp-80h] BYREF
  _STRING DestinationString; // [rsp+C8h] [rbp-70h] BYREF
  __int64 v22; // [rsp+D8h] [rbp-60h] BYREF

  v19 = a3;
  *(_OWORD *)P = 0LL;
  LOWORD(v15) = 0;
  ProcessImageFileName = byte_1C0075610;
  Process = 0LL;
  v20 = 0LL;
  DestinationString = 0LL;
  *(_DWORD *)(&StringIn.MaximumLength + 1) = 0;
  v9 = *(_QWORD *)(a1 + 96);
  if ( a2 )
  {
    v10 = *(_QWORD *)(a2 + 24);
    if ( v10 )
    {
      v11 = *(_QWORD *)(v10 + 176);
      if ( v11 )
      {
        if ( *(_WORD *)v11 == 1794 )
        {
          v12 = *(_QWORD *)(v11 + 8);
          StringIn.Buffer = (PWCH)&v22;
          *(_DWORD *)&StringIn.Length = 0x200000;
          if ( RtlUnicodeStringPrintf(&StringIn, L"%016I64X", v12) < 0 )
            StringIn.Length = 0;
          if ( PsLookupProcessByProcessId(*(HANDLE *)(a1 + 504), &Process) >= 0 )
            ProcessImageFileName = (const CHAR *)PsGetProcessImageFileName(Process);
          *(_QWORD *)&v20 = a4;
          *((_QWORD *)&v20 + 1) = a5;
          RtlInitAnsiString(&DestinationString, ProcessImageFileName);
          if ( (int)FsLibIoFailureAddTableEntry((int)v9 + 9544, 3, (int)&v20, a6, &DestinationString, &StringIn) >= 0 )
          {
            NtfsRepairGetVolumeId(0LL, v9, 1, (__int64)P, &v15);
            NtfsBuildPathNameForEventLog(a1, v12, v13, 0, SourceString, &StringIn, (_BYTE *)&v15 + 1);
            if ( (Microsoft_Windows_NtfsEnableBits & 0x80u) != 0 )
              McTemplateK0jqzr1tqsqzr6xxqd_EtwWriteTransfer(
                LOWORD(P[0]) >> 1,
                (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 248) + 16LL) + 48LL) >> 8) & 1,
                StringIn.Length >> 1,
                v9 + 7872,
                LOWORD(P[0]) >> 1,
                (__int64)P[1],
                BYTE1(*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 248) + 16LL) + 48LL)) & 1,
                *(_DWORD *)(a1 + 504),
                ProcessImageFileName,
                StringIn.Length >> 1,
                (__int64)StringIn.Buffer,
                v19,
                a4,
                a5,
                a6);
          }
          if ( (_BYTE)v15 )
            ExFreePoolWithTag(P[1], 0);
          if ( BYTE1(v15) )
            ExFreePoolWithTag(StringIn.Buffer, 0);
          if ( Process )
            ObfDereferenceObject(Process);
        }
      }
    }
  }
}
