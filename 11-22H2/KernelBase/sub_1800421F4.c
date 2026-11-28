/*
 * XREFs of sub_1800421F4 @ 0x1800421F4
 * Callers:
 *     sub_180042180 @ 0x180042180 (sub_180042180.c)
 * Callees:
 *     sub_18004173C @ 0x18004173C (sub_18004173C.c)
 *     sub_180042730 @ 0x180042730 (sub_180042730.c)
 *     sub_180042844 @ 0x180042844 (sub_180042844.c)
 *     sub_180042E1C @ 0x180042E1C (sub_180042E1C.c)
 *     sub_180043758 @ 0x180043758 (sub_180043758.c)
 *     sub_18006BDA0 @ 0x18006BDA0 (sub_18006BDA0.c)
 *     sub_1800730FC @ 0x1800730FC (sub_1800730FC.c)
 *     sub_18007562C @ 0x18007562C (sub_18007562C.c)
 *     sub_18007A84C @ 0x18007A84C (sub_18007A84C.c)
 *     sub_18007C074 @ 0x18007C074 (sub_18007C074.c)
 *     sub_1800B0664 @ 0x1800B0664 (sub_1800B0664.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_180183380 @ 0x180183380 (sub_180183380.c)
 */

char __fastcall sub_1800421F4(__int64 a1, unsigned int a2, __int64 a3)
{
  struct _PEB *v3; // rdi
  char result; // al
  PRTL_USER_PROCESS_PARAMETERS ProcessParameters; // rax
  char v8; // cl
  ULONG SessionId; // ebx
  __int64 v10; // rdx
  char *v11; // r10
  __int16 v12; // ax
  __m128i v13; // xmm0
  PVOID v14; // rax
  REGHANDLE v15; // rcx
  __int16 v16; // ax
  _BYTE v17[4]; // [rsp+30h] [rbp-238h] BYREF
  ULONG Seed; // [rsp+34h] [rbp-234h] BYREF
  HMODULE (__stdcall *v19)(LPCWSTR, HANDLE, DWORD); // [rsp+38h] [rbp-230h]
  _BYTE v20[512]; // [rsp+40h] [rbp-228h] BYREF

  v3 = NtCurrentPeb();
  Seed = (ULONG)NtCurrentTeb()->ClientId.UniqueProcess;
  if ( !a2 )
  {
    v15 = RegHandle;
    RegHandle = 0LL;
    dword_1803803A0 = 0;
    EtwEventUnregister(v15);
    if ( !a3 )
    {
      v16 = word_180381F78;
      if ( (unsigned __int16)word_180381F78 > 0x258u )
      {
        sub_1800B0664(&xmmword_1803821E0);
        RtlDeleteCriticalSection(&stru_180382220);
        v16 = word_180381F78;
      }
      if ( (unsigned __int16)v16 > 0x1F4u )
      {
        sub_180183380();
        v16 = word_180381F78;
      }
      a1 = 400LL;
      if ( (unsigned __int16)v16 > 0x190u )
        sub_18004173C(400LL, 0, 0LL);
      if ( AnsiString.Buffer )
        RtlFreeAnsiString(&AnsiString);
    }
    if ( P )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    v19 = LoadLibraryExW;
    return sub_180042730(a1, a2, a3);
  }
  if ( a2 != 1 )
  {
    if ( a2 == 2 )
    {
      if ( byte_180382248 )
        sub_180042E1C();
    }
    else if ( a2 == 3 )
    {
      RtlCleanUpTEBLangLists();
      if ( NtCurrentTeb()->SavedPriorityState )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, NtCurrentTeb()->SavedPriorityState);
      sub_180042844();
    }
    return sub_180042730(a1, a2, a3);
  }
  ProcessParameters = v3->ProcessParameters;
  qword_180381F80 = a1;
  v8 = byte_180381F88;
  if ( (ProcessParameters->Flags & 0x80000000) != 0 )
    v8 = 1;
  byte_180381F88 = v8;
  sub_18007C074();
  Flags = RtlCreateTagHeap(NtCurrentPeb()->ProcessHeap, 0, (PWSTR)L"BASEDLL!", (PWSTR)L"TMP");
  SessionId = v3->SessionId;
  if ( SessionId == RtlGetCurrentServiceSessionId() )
    sub_1800730FC(v20, 512LL, L"\\Windows");
  else
    sub_18007562C(v20, 512LL, L"%ws\\%ld%ws", L"\\Sessions", SessionId, L"\\Windows");
  if ( NtQuerySystemInformation(SystemBasicInformation, &unk_180382020, 0x40u, 0LL) < 0 )
    return 0;
  qword_180382008 = (unsigned __int64)RtlRandomEx(&Seed) << 32;
  qword_180382008 = RtlRandomEx(&Seed) | (unsigned __int64)qword_180382008;
  word_180381F78 = 100;
  if ( (int)sub_180043758(v20, v10, v17) < 0 )
    return 0;
  word_180381F78 = 200;
  v11 = (char *)NtCurrentPeb()->ReadOnlySharedMemoryBase
      + *((_QWORD *)NtCurrentPeb()->ReadOnlyStaticServerData + 1)
      - NtCurrentPeb()->CsrServerReadOnlySharedMemoryBase;
  qword_180382010 = (__int64)v11;
  v12 = *((_WORD *)v11 + 28);
  byte_180381EA4 = v17[0] != 0;
  v13 = *(__m128i *)v11;
  word_180382060 = v12;
  xmmword_180381EA8 = (__int128)v13;
  *((_QWORD *)&xmmword_180381EA8 + 1) = _mm_srli_si128(v13, 8).m128i_u64[0];
  if ( *((_QWORD *)&xmmword_180381EA8 + 1) )
    *((_QWORD *)&xmmword_180381EA8 + 1) += (char *)NtCurrentPeb()->ReadOnlySharedMemoryBase
                                         + *((_QWORD *)NtCurrentPeb()->ReadOnlyStaticServerData + 1)
                                         - *(_QWORD *)((char *)NtCurrentPeb()->ReadOnlySharedMemoryBase
                                                     + *((_QWORD *)NtCurrentPeb()->ReadOnlyStaticServerData + 1)
                                                     - NtCurrentPeb()->CsrServerReadOnlySharedMemoryBase
                                                     + 2536)
                                         - NtCurrentPeb()->CsrServerReadOnlySharedMemoryBase;
  else
    *((_QWORD *)&xmmword_180381EA8 + 1) = 0LL;
  xmmword_180381EB8 = *((_OWORD *)v11 + 1);
  *((_QWORD *)&xmmword_180381EB8 + 1) = _mm_srli_si128((__m128i)xmmword_180381EB8, 8).m128i_u64[0];
  if ( *((_QWORD *)&xmmword_180381EB8 + 1) )
    *((_QWORD *)&xmmword_180381EB8 + 1) += (char *)NtCurrentPeb()->ReadOnlySharedMemoryBase
                                         + *((_QWORD *)NtCurrentPeb()->ReadOnlyStaticServerData + 1)
                                         - *(_QWORD *)((char *)NtCurrentPeb()->ReadOnlySharedMemoryBase
                                                     + *((_QWORD *)NtCurrentPeb()->ReadOnlyStaticServerData + 1)
                                                     - NtCurrentPeb()->CsrServerReadOnlySharedMemoryBase
                                                     + 2536)
                                         - NtCurrentPeb()->CsrServerReadOnlySharedMemoryBase;
  else
    *((_QWORD *)&xmmword_180381EB8 + 1) = 0LL;
  stru_180382120 = v3->ProcessParameters->CommandLine;
  if ( RtlUnicodeStringToAnsiString(&AnsiString, &stru_180382120, 1u) < 0 )
  {
    AnsiString.Buffer = 0LL;
    *(_DWORD *)&AnsiString.Length = 0;
  }
  RtlSetUnhandledExceptionFilter((PRTLP_UNHANDLED_EXCEPTION_FILTER)UnhandledExceptionFilter);
  v14 = RtlEncodePointer(0LL);
  word_180381F78 = 400;
  Pointer = v14;
  if ( !sub_18004173C(400LL, 1, qword_180382010) )
    return 0;
  word_180381F78 = 500;
  if ( RtlInitializeCriticalSection(&CriticalSection) < 0 )
    return 0;
  word_180381F78 = 600;
  result = sub_18006BDA0();
  if ( result )
  {
    sub_18007A84C();
    word_180381F78 = 700;
    return sub_180042730(a1, a2, a3);
  }
  return result;
}
