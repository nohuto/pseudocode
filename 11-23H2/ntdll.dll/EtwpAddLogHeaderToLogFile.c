/*
 * XREFs of EtwpAddLogHeaderToLogFile
 * Callers:
 *     EtwpBufferingModeFlush
 *     EtwpLogger
 *     EtwpStartUmLogger
 * Callees:
 *     __security_check_cookie
 *     EtwpAddProviderTrackingInfo
 *     EtwpCreateFile
 *     EtwpGenerateFileName
 *     EtwpGetCpuSpeedFromRegistry
 *     EtwpGetTimeZoneInformation
 *     EtwpQueryPartitionRegistryInformationUm
 *     memmove
 *     memset$thunk$772440563353939046
 *     NtClose
 *     NtQuerySystemInformation
 *     NtReadFile
 *     NtWriteFile
 *     RtlAllocateHeap
 *     RtlFreeHeap
 *     RtlQueryPerformanceCounter
 *     ZwQueryInformationThread
 *     ZwQueryVolumeInformationFile
 *     ZwSetInformationFile
 */

__int64 __fastcall EtwpAddLogHeaderToLogFile(__int64 a1, LARGE_INTEGER a2, int a3, char a4)
{
  bool v7; // zf
  __int64 v8; // r14
  SIZE_T Length; // r15
  int InformationThread; // ebx
  int v11; // eax
  int v12; // edx
  int v13; // r13d
  LARGE_INTEGER *Heap; // rax
  __int64 v15; // rdx
  __int64 v16; // r8
  LARGE_INTEGER *Buffer; // rsi
  LARGE_INTEGER *v18; // r12
  char *QuadPart; // rbx
  LARGE_INTEGER v20; // rax
  struct _PEB *v21; // rcx
  char v22; // r9
  char v23; // al
  int v24; // eax
  __int64 v25; // rcx
  char *v26; // rbx
  LARGE_INTEGER v27; // rax
  int PartitionRegistryInformationUm; // eax
  HANDLE v29; // r14
  __int64 v30; // rcx
  __int64 v31; // rdx
  __int64 LowPart; // r13
  int HighPart; // r15d
  NTSTATUS v35; // eax
  size_t v36; // rcx
  unsigned int v37; // edx
  char v38; // al
  char v39; // r10
  int v40; // eax
  int v41; // ecx
  int ReturnLength; // [rsp+20h] [rbp-E0h]
  char v43[8]; // [rsp+50h] [rbp-B0h] BYREF
  LARGE_INTEGER PerformanceCounter; // [rsp+58h] [rbp-A8h] BYREF
  LARGE_INTEGER ByteOffset; // [rsp+60h] [rbp-A0h] BYREF
  int v46; // [rsp+68h] [rbp-98h]
  int v47; // [rsp+6Ch] [rbp-94h] BYREF
  HANDLE FileHandle; // [rsp+70h] [rbp-90h] BYREF
  size_t Size; // [rsp+78h] [rbp-88h]
  PCWSTR FileInformation; // [rsp+80h] [rbp-80h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+88h] [rbp-78h] BYREF
  char ThreadInformation[16]; // [rsp+98h] [rbp-68h] BYREF
  int v53; // [rsp+A8h] [rbp-58h]
  unsigned int v54; // [rsp+B0h] [rbp-50h]
  __int128 v55; // [rsp+C8h] [rbp-38h] BYREF
  __int128 v56; // [rsp+D8h] [rbp-28h]
  _OWORD v57[2]; // [rsp+E8h] [rbp-18h] BYREF
  __int128 v58; // [rsp+108h] [rbp+8h]
  _BYTE SystemInformation[4]; // [rsp+120h] [rbp+20h] BYREF
  unsigned int v60; // [rsp+124h] [rbp+24h]
  char FsInformation[20]; // [rsp+160h] [rbp+60h] BYREF
  int v62; // [rsp+174h] [rbp+74h]

  ByteOffset = a2;
  LODWORD(Size) = a3;
  v43[0] = a4;
  v47 = 0;
  memset_thunk_772440563353939046(SystemInformation, 0, 0x40uLL);
  v7 = (*(_BYTE *)(a1 + 308) & 8) == 0;
  memset(v57, 0, sizeof(v57));
  FileHandle = 0LL;
  v8 = 0LL;
  v58 = 0LL;
  v55 = 0LL;
  v56 = 0LL;
  if ( !v7 )
  {
    EtwpGenerateFileName(
      (const wchar_t **)(a1 + 168),
      (volatile signed __int32 *)(a1 + 184),
      (_UNICODE_STRING *)(a1 + 152));
  }
  Length = *(unsigned int *)(a1 + 192);
  FileInformation = *(PCWSTR *)(a1 + 160);
  PerformanceCounter.LowPart = Length;
  if ( a2.QuadPart )
  {
    v46 = a3;
    v13 = a3 + 79;
LABEL_10:
    Heap = (LARGE_INTEGER *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, Length);
    Buffer = Heap;
    if ( !Heap )
    {
      return (unsigned int)-1073741801;
    }
    v18 = Heap + 9;
    InformationThread = EtwpCreateFile(FileInformation, v15, v16, v43, ReturnLength, &FileHandle);
    if ( InformationThread < 0 )
    {
      v29 = FileHandle;
    }
    else if ( v43[0] )
    {
      v29 = FileHandle;
      ByteOffset.QuadPart = 0LL;
      InformationThread = NtReadFile(FileHandle, 0LL, 0LL, 0LL, &IoStatusBlock, Buffer, Length, &ByteOffset, 0LL);
      if ( InformationThread >= 0 )
      {
        if ( (Buffer[17].LowPart & 2) == 0
          && BYTE4(Buffer[13].QuadPart) == LOBYTE(SharedUserData.NtMajorVersion)
          && BYTE5(Buffer[13].QuadPart) == LOBYTE(SharedUserData.NtMinorVersion)
          && Buffer[18].HighPart == 8 )
        {
          LowPart = Buffer[13].LowPart;
          HighPart = Buffer[17].HighPart;
          if ( (unsigned int)(LowPart - 1024) <= 0xFFFC00
            && HighPart
            && Buffer[15].QuadPart
            && Buffer[14].HighPart == *(_DWORD *)(a1 + 188) )
          {
            Buffer[15].QuadPart = 0LL;
            v35 = NtWriteFile(v29, 0LL, 0LL, 0LL, &IoStatusBlock, Buffer, *(_DWORD *)(a1 + 192), &ByteOffset, 0LL);
            *(_DWORD *)(a1 + 376) = HighPart;
            InformationThread = v35;
            *(_DWORD *)(a1 + 320) = HighPart;
            *(_DWORD *)(a1 + 192) = LowPart;
            *(_QWORD *)(a1 + 336) = LowPart;
            *(_QWORD *)(a1 + 128) = v29;
            *(_QWORD *)(a1 + 344) = (unsigned int)(LowPart * HighPart);
LABEL_37:
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
            return (unsigned int)InformationThread;
          }
        }
        InformationThread = -1073741811;
      }
    }
    else
    {
      QuadPart = (char *)ByteOffset.QuadPart;
      Buffer->LowPart = Length;
      Buffer[6].HighPart = 262145;
      Buffer[6].LowPart = v13 & 0xFFFFFFF8;
      if ( QuadPart )
      {
        v36 = (unsigned int)Size;
        v37 = 0;
        if ( (_DWORD)Size )
        {
          do
          {
            v8 = (__int64)&QuadPart[v37 + 32];
            *(_DWORD *)(v8 + 32) = *(_DWORD *)(a1 + 308) & 0x4101000 | 0x10001;
            *(_DWORD *)(v8 + 36) = 1;
            *(_DWORD *)v8 = *(_DWORD *)(a1 + 192);
            if ( (*(_DWORD *)(a1 + 308) & 0x4000000) != 0
              || *(_DWORD *)(a1 + 192) > 0x100000u
              || *(_DWORD *)(v8 + 12) > 0x100u )
            {
              v38 = 0;
              v39 = 2;
            }
            else
            {
              v38 = 5;
              v39 = 1;
            }
            *(_BYTE *)(v8 + 6) = v39;
            *(_BYTE *)(v8 + 7) = v38;
            v37 += (*(unsigned __int16 *)&QuadPart[v37 + 4] + 7) & 0xFFFFFFF8;
          }
          while ( v37 < (unsigned int)v36 );
          LODWORD(Length) = PerformanceCounter.LowPart;
          v18 = Buffer + 9;
        }
        if ( *(_DWORD *)(v8 + 44) == 4 )
        {
          v40 = *(_DWORD *)(v8 + 264);
        }
        else
        {
          v40 = *(_DWORD *)(v8 + 272);
        }
        *(_DWORD *)(a1 + 16) = v40;
        memmove(v18, QuadPart, v36);
      }
      else
      {
        v18->HighPart = v46;
        v18->LowPart = -1073610752;
        if ( *(_DWORD *)(a1 + 16) == 2 )
        {
          v20 = *(LARGE_INTEGER *)&SharedUserData.SystemTime.LowPart;
        }
        else if ( *(_DWORD *)(a1 + 16) == 3 )
        {
          v20.QuadPart = __rdtsc();
        }
        else
        {
          PerformanceCounter.QuadPart = 0LL;
          RtlQueryPerformanceCounter(&PerformanceCounter);
          v20 = PerformanceCounter;
        }
        v18[2] = v20;
        v18[1].HighPart = v53;
        v18[1].LowPart = v54;
        v18[3].LowPart = (__int64)v56 / v60;
        v18[3].HighPart = *((_QWORD *)&v56 + 1) / (__int64)v60;
        v21 = NtCurrentPeb();
        BYTE4(Buffer[13].QuadPart) = v21->OSMajorVersion;
        BYTE5(Buffer[13].QuadPart) = v21->OSMinorVersion;
        if ( (*(_DWORD *)(a1 + 308) & 0x4000000) != 0
          || *(_DWORD *)(a1 + 192) > 0x100000u
          || *(_DWORD *)(a1 + 188) > 0x100u )
        {
          v22 = 0;
          v23 = 2;
        }
        else
        {
          v22 = 5;
          v23 = 1;
        }
        BYTE6(Buffer[13].QuadPart) = v23;
        HIBYTE(Buffer[13].QuadPart) = v22;
        Buffer[14].LowPart = v21->OSBuildNumber;
        Buffer[47].LowPart = *(_DWORD *)(a1 + 16);
        Buffer[14].HighPart = *(_DWORD *)(a1 + 188);
        Buffer[18].HighPart = 8;
        Buffer[18].LowPart = 1;
        Buffer[13].LowPart = Length;
        Buffer[17].HighPart = 1;
        Buffer[16].HighPart = *(_DWORD *)(a1 + 304);
        Buffer[17].LowPart = *(_DWORD *)(a1 + 308);
        Buffer[16].LowPart = v60;
        Buffer[44].QuadPart = *(_QWORD *)&v57[0] - v58;
        v24 = v47;
        Buffer[20].QuadPart = 0LL;
        Buffer[21].QuadPart = 0LL;
        Buffer[19].HighPart = v24;
        memmove(&Buffer[48], *(const void **)(a1 + 144), *(unsigned __int16 *)(a1 + 136) + 2LL);
        memmove(
          (char *)&Buffer[48] + *(unsigned __int16 *)(a1 + 136) + 2,
          *(const void **)(a1 + 160),
          *(unsigned __int16 *)(a1 + 152) + 2LL);
        EtwpGetTimeZoneInformation((char *)&Buffer[22]);
        Buffer[45] = (LARGE_INTEGER)SharedUserData.QpcFrequency;
        Buffer[46] = *(LARGE_INTEGER *)a1;
        v18[2] = *(LARGE_INTEGER *)(a1 + 8);
        v25 = Buffer[6].LowPart;
        if ( (unsigned int)(v25 + 80) <= Buffer->LowPart )
        {
          v26 = (char *)Buffer + v25;
          *((_DWORD *)v26 + 1) = 5242960;
          *(_DWORD *)v26 = -1073610750;
          *((_DWORD *)v26 + 2) = v54;
          *((_DWORD *)v26 + 3) = v53;
          *((_DWORD *)v26 + 6) = (__int64)v56 / v60;
          *((_DWORD *)v26 + 7) = *((_QWORD *)&v56 + 1) / (__int64)v60;
          if ( *(_DWORD *)(a1 + 16) == 2 )
          {
            v27 = *(LARGE_INTEGER *)&SharedUserData.SystemTime.LowPart;
          }
          else if ( *(_DWORD *)(a1 + 16) == 3 )
          {
            v27.QuadPart = __rdtsc();
          }
          else
          {
            PerformanceCounter.QuadPart = 0LL;
            RtlQueryPerformanceCounter(&PerformanceCounter);
            v27 = PerformanceCounter;
          }
          *((LARGE_INTEGER *)v26 + 2) = v27;
          *((_DWORD *)v26 + 8) = 0;
          PartitionRegistryInformationUm = EtwpQueryPartitionRegistryInformationUm(
                                             (GUID *)v26 + 3,
                                             (_DWORD *)v26 + 9,
                                             (_QWORD *)v26 + 5,
                                             (GUID *)v26 + 4);
          QuadPart = (char *)ByteOffset.QuadPart;
          if ( !PartitionRegistryInformationUm )
          {
            Buffer[6].LowPart += 80;
          }
        }
      }
      v29 = FileHandle;
      if ( (*(_DWORD *)(a1 + 308) & 0x4000000) != 0 )
      {
        Buffer[5].HighPart = 3;
        if ( ZwQueryVolumeInformationFile(v29, &IoStatusBlock, FsInformation, 0x18u, FileFsSizeInformation) >= 0 )
        {
          v41 = Buffer[6].LowPart + 80;
          if ( !QuadPart )
          {
            v41 = Buffer[6].LowPart;
          }
          LODWORD(Length) = -v62 & (v41 + v62 - 1);
          Buffer->LowPart = Length;
        }
      }
      Buffer->HighPart = Buffer[6].LowPart;
      EtwpAddProviderTrackingInfo(a1, (__int64)Buffer, Length);
      v30 = Buffer[6].LowPart;
      if ( (unsigned int)v30 < (unsigned int)Length && (unsigned int)v30 > 0x48 )
      {
        memset_thunk_772440563353939046((char *)Buffer + v30, 255, (unsigned int)(Length - v30));
      }
      InformationThread = NtWriteFile(v29, 0LL, 0LL, 0LL, &IoStatusBlock, Buffer, Length, 0LL, 0LL);
      if ( InformationThread >= 0 )
      {
        v31 = *(unsigned int *)(a1 + 304);
        if ( !(_DWORD)v31
          || (*(_DWORD *)(a1 + 308) & 0x20) == 0
          || (FileInformation = (PCWSTR)(v31
                                       * ((-(__int64)((*(_DWORD *)(a1 + 308) & 0x2000) != 0) & 0xFFFFFFFFFFF00400uLL)
                                        + 0x100000)),
              InformationThread = ZwSetInformationFile(
                                    v29,
                                    &IoStatusBlock,
                                    &FileInformation,
                                    8u,
                                    FileEndOfFileInformation),
              InformationThread >= 0) )
        {
          *(_QWORD *)(a1 + 128) = v29;
          *(_DWORD *)(a1 + 376) = 1;
          *(_DWORD *)(a1 + 320) = 1;
          *(_QWORD *)(a1 + 344) = (unsigned int)Length;
          *(_QWORD *)(a1 + 336) = (unsigned int)Length;
          if ( (*(_DWORD *)(a1 + 308) & 0x4000000) != 0 )
          {
            *(_QWORD *)(a1 + 440) = 0LL;
            *(_DWORD *)(a1 + 436) = 0;
          }
          v29 = 0LL;
        }
      }
    }
    if ( v29 )
    {
      NtClose(v29);
    }
    goto LABEL_37;
  }
  InformationThread = NtQuerySystemInformation(SystemBasicInformation, SystemInformation, 0x40u, 0LL);
  if ( InformationThread >= 0 )
  {
    InformationThread = ZwQueryInformationThread(
                          (HANDLE)0xFFFFFFFFFFFFFFFELL,
                          ThreadBasicInformation,
                          ThreadInformation,
                          0x30u,
                          0LL);
    if ( InformationThread >= 0 )
    {
      InformationThread = ZwQueryInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadTimes, &v55, 0x20u, 0LL);
      if ( InformationThread >= 0 )
      {
        InformationThread = NtQuerySystemInformation(SystemTimeOfDayInformation, v57, 0x30u, 0LL);
        if ( InformationThread >= 0 )
        {
          InformationThread = EtwpGetCpuSpeedFromRegistry(&v47);
          if ( InformationThread >= 0 )
          {
            v11 = *(unsigned __int16 *)(a1 + 136);
            v12 = *(unsigned __int16 *)(a1 + 152);
            v46 = v12 + v11 + 316;
            v13 = v12 + v11 + 395;
            goto LABEL_10;
          }
        }
      }
    }
  }
  return (unsigned int)InformationThread;
}
