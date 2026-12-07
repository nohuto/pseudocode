/*
 * XREFs of ExProcessCounterSetCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExFreePoolWithTag
 *     ExGetNextProcess
 *     ExIsRestrictedCaller
 *     ExpCopyProcessInfo
 *     ExpSysInfoShouldSkipProcess
 *     KeFlushProcessWriteBuffers
 *     memset
 *     ObfDereferenceObjectWithTag
 *     PcwAddInstance
 *     PsGetAllocatedFullProcessImageNameEx
 *     PsGetCurrentServerSilo
 *     PsIsProcessInSilo
 *     RtlGetInterruptTimePrecise
 *     RtlIntegerToUnicodeString
 *     RtlUnicodeStringPrintf
 */

__int64 __fastcall ExProcessCounterSetCallback(int a1, __int64 a2)
{
  PESILO CurrentServerSilo; // rsi
  _PCW_BUFFER *v6; // r12
  char v7; // r14
  ULONGLONG InterruptTimePrecise; // rax
  __int64 *NextProcess; // rbx
  ULONGLONG v10; // r15
  int v11; // edi
  __int64 v12; // rdx
  __int64 v13; // r8
  struct _KPROCESS *v14; // rcx
  __int128 v15; // xmm0
  bool v16; // sf
  __int128 *QuadPart; // rax
  unsigned __int16 v18; // cx
  unsigned __int16 i; // r8
  __int16 v20; // ax
  __int128 v21; // [rsp+38h] [rbp-D0h] BYREF
  LARGE_INTEGER PerformanceCounter; // [rsp+48h] [rbp-C0h] BYREF
  UNICODE_STRING PerformanceCounter_8; // [rsp+50h] [rbp-B8h] BYREF
  UNICODE_STRING DestinationString_8; // [rsp+60h] [rbp-A8h] BYREF
  struct _PCW_DATA Data; // [rsp+70h] [rbp-98h] BYREF
  _QWORD v26[32]; // [rsp+88h] [rbp-80h] BYREF
  _QWORD v27[14]; // [rsp+188h] [rbp+80h] BYREF
  _QWORD v28[28]; // [rsp+1F8h] [rbp+F0h] BYREF
  char v29; // [rsp+2D8h] [rbp+1D0h] BYREF
  char v30; // [rsp+2F8h] [rbp+1F0h] BYREF

  CurrentServerSilo = PsGetCurrentServerSilo();
  if ( (unsigned int)(a1 - 2) >= 2 )
  {
    return 0LL;
  }
  v6 = *(_PCW_BUFFER **)(a2 + 24);
  v7 = (unsigned int)ExIsRestrictedCaller(1) != 0;
  KeFlushProcessWriteBuffers(1);
  InterruptTimePrecise = RtlGetInterruptTimePrecise(&PerformanceCounter);
  NextProcess = (__int64 *)PsIdleProcess;
  v10 = InterruptTimePrecise;
  v11 = 0;
  if ( PsIdleProcess )
  {
    do
    {
      memset(v28, 0, 0xD8uLL);
      memset(v26, 0, sizeof(v26));
      memset(v27, 0, 0x68uLL);
      PerformanceCounter.QuadPart = 0LL;
      v21 = 0LL;
      PerformanceCounter_8 = 0LL;
      DestinationString_8 = 0LL;
      if ( !ExpSysInfoShouldSkipProcess((__int64)NextProcess, v12, v13)
        && PsIsProcessInSilo(v14, (__int64)CurrentServerSilo) )
      {
        v11 = ExpCopyProcessInfo((__int64)v26, (__int64)NextProcess, 0, v27);
        if ( v11 < 0 )
        {
          break;
        }
        v28[1] = v26[5];
        v28[2] = v26[6];
        v28[0] = v26[5] + v26[6];
        v28[3] = v26[14];
        v28[4] = v26[15];
        v28[5] = __PAIR64__(v26[12], v26[16]);
        v28[6] = v26[17];
        v28[7] = v26[18];
        v28[8] = v26[24];
        v28[9] = v26[23];
        v28[10] = v26[25];
        LODWORD(v28[11]) = *((_DWORD *)NextProcess + 380);
        HIDWORD(v28[11]) = v26[9];
        v28[12] = NextProcess[288];
        v28[13] = __PAIR64__(v26[11], v26[10]);
        v28[14] = v26[20];
        v28[15] = v26[22];
        v28[17] = v26[27];
        v28[18] = v26[26] + v26[27];
        v28[19] = v26[28];
        v28[21] = v26[30];
        v28[16] = v26[26];
        v28[20] = v26[29];
        v28[22] = v26[29] + v26[30];
        v28[23] = v26[31];
        v28[24] = v26[1];
        v28[25] = 10000000LL;
        v28[26] = v10;
        PerformanceCounter.QuadPart = 0LL;
        if ( NextProcess == PsIdleProcess )
        {
          v15 = *(_OWORD *)L"\b\n";
          HIDWORD(v28[5]) = 0;
        }
        else if ( NextProcess == (__int64 *)PsInitialSystemProcess )
        {
          v15 = *(_OWORD *)&ExpSystemProcessName;
        }
        else if ( NextProcess == (__int64 *)PsSecureSystemProcess )
        {
          v15 = *(_OWORD *)&ExpSecureSystemProcessName;
          v28[7] = qword_140C65C68 << 12;
          v28[24] = qword_140C65C68 << 12;
        }
        else if ( (*((_DWORD *)NextProcess + 543) & 0x40000000) != 0 )
        {
          v15 = *(_OWORD *)L"$&";
        }
        else
        {
          v16 = (int)PsGetAllocatedFullProcessImageNameEx((__int64)NextProcess, &PerformanceCounter) < 0;
          QuadPart = (__int128 *)PerformanceCounter.QuadPart;
          if ( v16 )
          {
            QuadPart = (__int128 *)NextProcess[184];
          }
          v15 = *QuadPart;
        }
        v21 = v15;
        v18 = (unsigned __int16)v15 >> 1;
        if ( (unsigned __int16)((unsigned __int16)v15 >> 1) >= 4u
          && *(_WORD *)(*((_QWORD *)&v15 + 1) + 2LL * v18 - 8) == 46
          && (*(_WORD *)(*((_QWORD *)&v15 + 1) + 2LL * v18 - 6) | 0x20) == 0x65
          && (*(_WORD *)(*((_QWORD *)&v15 + 1) + 2LL * v18 - 4) | 0x20) == 0x78
          && (*(_WORD *)(*((_QWORD *)&v15 + 1) + 2LL * v18 - 2) | 0x20) == 0x65 )
        {
          v18 -= 4;
        }
        for ( i = v18; i; --i )
        {
          if ( *(_WORD *)(*((_QWORD *)&v15 + 1) + 2LL * i - 2) == 92 )
          {
            break;
          }
        }
        *(_DWORD *)&PerformanceCounter_8.Length = 1310720;
        LOWORD(v21) = 2 * (v18 - i);
        WORD1(v21) = v21;
        *((_QWORD *)&v21 + 1) = *((_QWORD *)&v15 + 1) + 2LL * i;
        PerformanceCounter_8.Buffer = (wchar_t *)&v29;
        RtlIntegerToUnicodeString(v28[13], 0xAu, &PerformanceCounter_8);
        v20 = v21;
        *(_DWORD *)&DestinationString_8.Length = 0x800000;
        if ( (unsigned __int16)(126 - PerformanceCounter_8.Length) < (unsigned __int16)v21 )
        {
          v20 = 126 - PerformanceCounter_8.Length;
        }
        LOWORD(v21) = v20;
        DestinationString_8.Buffer = (wchar_t *)&v30;
        RtlUnicodeStringPrintf(&DestinationString_8, L"%wZ:%wZ", &v21, &PerformanceCounter_8);
        Data.Data = v28;
        Data.Size = 216;
        v11 = PcwAddInstance(v6, &DestinationString_8, v28[13], 1u, &Data);
        if ( PerformanceCounter.QuadPart )
        {
          ExFreePoolWithTag((PVOID)PerformanceCounter.QuadPart, 0);
        }
        if ( v11 < 0 )
        {
          break;
        }
      }
      if ( NextProcess == PsIdleProcess )
      {
        NextProcess = 0LL;
      }
      NextProcess = ExGetNextProcess(NextProcess, v7);
    }
    while ( NextProcess );
    if ( NextProcess )
    {
      if ( NextProcess != PsIdleProcess )
      {
        ObfDereferenceObjectWithTag(NextProcess, 'nEsP');
      }
    }
  }
  return (unsigned int)v11;
}
