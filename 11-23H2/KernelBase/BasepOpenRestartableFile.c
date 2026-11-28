/*
 * XREFs of BasepOpenRestartableFile @ 0x1801273D4
 * Callers:
 *     BaseCopyStream @ 0x18004FFF4 (BaseCopyStream.c)
 * Callees:
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 *     CloseHandle @ 0x180029360 (CloseHandle.c)
 *     GetOverlappedResult @ 0x18002BC60 (GetOverlappedResult.c)
 *     ReadFile @ 0x18002BDB0 (ReadFile.c)
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 *     CreateEventA @ 0x18004FD60 (CreateEventA.c)
 *     BasepCopyFileCallback @ 0x18004FF10 (BasepCopyFileCallback.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EBC1F (memset_0.c)
 *     BaseMarkFileForDelete @ 0x180125630 (BaseMarkFileForDelete.c)
 *     BasepAllowProduceDirtyPagesOnCsvFs @ 0x180125708 (BasepAllowProduceDirtyPagesOnCsvFs.c)
 *     BasepChecksum @ 0x180125C80 (BasepChecksum.c)
 *     BasepIsCopyOverSMBCAWithLargeMTU @ 0x180127158 (BasepIsCopyOverSMBCAWithLargeMTU.c)
 *     BasepOpenFileForWrite @ 0x1801271E4 (BasepOpenFileForWrite.c)
 */

__int64 __fastcall BasepOpenRestartableFile(
        void *a1,
        const WCHAR *a2,
        HANDLE *a3,
        _DWORD *a4,
        int a5,
        __int64 a6,
        __int64 *a7,
        __int64 *a8,
        int a9,
        int a10,
        BOOL *a11)
{
  unsigned int v11; // ebx
  unsigned int v13; // r13d
  int v14; // r14d
  _OWORD *v15; // r12
  __int64 v16; // rdi
  DWORD v17; // esi
  const WCHAR *v18; // rcx
  int v19; // esi
  NTSTATUS v20; // eax
  int v21; // esi
  BOOL IsCopyOverSMBCAWithLargeMTU; // eax
  BOOL *v23; // rcx
  bool v24; // al
  int v25; // esi
  __int64 v26; // rax
  NTSTATUS v27; // ecx
  HANDLE v28; // rcx
  _OWORD *Heap; // rax
  int v30; // eax
  __int64 v31; // r10
  unsigned __int64 v32; // rdx
  int v33; // eax
  __int64 *v34; // rcx
  _DWORD *v35; // rax
  _DWORD *v36; // rax
  DWORD NumberOfBytesRead; // [rsp+30h] [rbp-D0h] BYREF
  int v39; // [rsp+34h] [rbp-CCh] BYREF
  int v40; // [rsp+38h] [rbp-C8h]
  int v41; // [rsp+3Ch] [rbp-C4h]
  int v42; // [rsp+40h] [rbp-C0h]
  int v43; // [rsp+44h] [rbp-BCh]
  DWORD v44; // [rsp+48h] [rbp-B8h]
  int v45; // [rsp+4Ch] [rbp-B4h]
  __int64 *v46; // [rsp+50h] [rbp-B0h]
  HANDLE hTemplateFile; // [rsp+58h] [rbp-A8h]
  BOOL *v48; // [rsp+60h] [rbp-A0h]
  _DWORD *v49; // [rsp+68h] [rbp-98h]
  char FsInformation[4]; // [rsp+70h] [rbp-90h] BYREF
  int v51; // [rsp+74h] [rbp-8Ch]
  LPCWSTR lpFileName; // [rsp+78h] [rbp-88h]
  __int64 v53; // [rsp+80h] [rbp-80h]
  struct _OVERLAPPED Overlapped; // [rsp+88h] [rbp-78h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+A8h] [rbp-58h] BYREF
  __int128 v56; // [rsp+B8h] [rbp-48h] BYREF
  SIZE_T Size; // [rsp+C8h] [rbp-38h]
  _BYTE Buffer[48]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v59; // [rsp+100h] [rbp+0h]

  v11 = 0;
  hTemplateFile = a1;
  Size = 0LL;
  v53 = a6;
  v13 = 0;
  v14 = 0;
  v46 = a7;
  v15 = 0LL;
  lpFileName = a2;
  v48 = a11;
  v16 = *a8;
  v49 = a4;
  v56 = 0LL;
  NumberOfBytesRead = 0;
  v39 = 0;
  v43 = a5;
  v41 = a5 & 1;
  v42 = 0;
  v17 = a9 | (a10 != 0 ? 136314880 : 0x8000000) | 0x20000000;
  v45 = 1;
  IoStatusBlock = 0LL;
  if ( (a5 & 0x11000) == 0 )
    v17 = a9 | (a10 != 0 ? 136314880 : 0x8000000);
  v18 = a2;
  memset(&Overlapped, 0, sizeof(Overlapped));
  while ( 1 )
  {
    v44 = v17;
    v26 = BasepOpenFileForWrite(v18, v17, hTemplateFile, &v39);
    *a3 = (HANDLE)v26;
    if ( v26 == -1 )
      goto LABEL_23;
    v19 = v17 & 0x20000000;
    v40 = v19;
    *v49 = v19 != 0;
    if ( !v45 )
      goto LABEL_30;
    v20 = NtQueryVolumeInformationFile(*a3, &IoStatusBlock, FsInformation, 8u, FileFsDeviceInformation);
    if ( v20 < 0 )
      goto LABEL_26;
    if ( (v51 & 0x10) == 0 || (v51 & 0x1000) != 0 )
    {
      v21 = v51 & 0x10000;
    }
    else
    {
      v21 = v51 & 0x10000;
      if ( *v46 > 0x800000 )
      {
        IsCopyOverSMBCAWithLargeMTU = BasepIsCopyOverSMBCAWithLargeMTU(*a3);
        goto LABEL_12;
      }
    }
    IsCopyOverSMBCAWithLargeMTU = 0;
LABEL_12:
    v23 = v48;
    *v48 = IsCopyOverSMBCAWithLargeMTU;
    if ( v21 )
    {
      v24 = BasepAllowProduceDirtyPagesOnCsvFs(*v46);
      v25 = v42;
      v23 = v48;
      if ( !v24 )
        v25 = 1;
      v42 = v25;
    }
    else
    {
      v25 = v42;
    }
    if ( *v49 || (v43 & 2) != 0 || !*v23 && !v25 )
      break;
    CloseHandle(*a3);
    *a3 = (HANDLE)-1LL;
    v18 = lpFileName;
    v17 = v44 | 0x20000000;
    v45 = 0;
  }
  v19 = v40;
LABEL_30:
  Overlapped.hEvent = CreateEventA(0LL, 1, 0, 0LL);
  if ( Overlapped.hEvent )
  {
    v28 = *a3;
    if ( v19 )
    {
      v20 = NtQueryVolumeInformationFile(v28, &IoStatusBlock, &v56, 0x18u, FileFsSizeInformation);
      if ( v20 < 0 )
      {
LABEL_26:
        v27 = v20;
        goto LABEL_27;
      }
      Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, HIDWORD(Size));
      v15 = Heap;
      if ( !Heap )
      {
        v27 = -1073741801;
LABEL_27:
        BaseSetLastNTError(v27);
LABEL_28:
        v14 = 1;
        goto LABEL_77;
      }
      memset_0(Heap, 0, HIDWORD(Size));
      if ( !ReadFile(*a3, v15, HIDWORD(Size), &NumberOfBytesRead, &Overlapped) && GetLastError() != 997
        || !GetOverlappedResult(0LL, &Overlapped, &NumberOfBytesRead, 1)
        || NumberOfBytesRead < 0x38 )
      {
        if ( v41 && v39 )
        {
          RtlSetLastWin32Error(0xB7u);
          v14 = 1;
        }
        goto LABEL_76;
      }
      *(_OWORD *)Buffer = *v15;
      *(_OWORD *)&Buffer[16] = v15[1];
      *(_OWORD *)&Buffer[32] = v15[2];
      v59 = *((_QWORD *)v15 + 6);
LABEL_47:
      if ( (*(_WORD *)Buffer == 31387 && (v43 & 2) != 0 || *(_WORD *)Buffer == 19139 && (v43 & 0x4000) != 0)
        && *(_WORD *)&Buffer[2] == 56
        && *(_OWORD *)&Buffer[24] == *(_OWORD *)(v53 + 24)
        && *(_DWORD *)&Buffer[4] == *(_DWORD *)(v53 + 4)
        && *(_OWORD *)&Buffer[8] == *(_OWORD *)(v53 + 8)
        && (v30 = BasepChecksum((unsigned __int16 *)Buffer), HIDWORD(v59) == v30) )
      {
        v32 = *(_QWORD *)&Buffer[40];
        if ( v40 )
        {
          v32 = ~(unsigned __int64)(unsigned int)(HIDWORD(Size) - 1) & *(_QWORD *)&Buffer[40];
          *(_QWORD *)&Buffer[40] = v32;
        }
        v33 = v59;
        *(_DWORD *)(v31 + 48) = v59;
        *(_QWORD *)(v31 + 40) = v32;
        if ( v33 )
        {
          if ( v16 )
          {
            v34 = v46;
            *(_QWORD *)(v16 + 8) = *v46;
            *(_DWORD *)(v16 + 16) = v59;
            *(_QWORD *)(v16 + 56) = *v34;
            *(_DWORD *)(v16 + 20) = 1;
            *(_DWORD *)(v16 + 24) = RtlNtStatusToDosError(-1073741248);
            *(_QWORD *)(v16 + 64) = *(_QWORD *)(v16 + 8);
            *(_QWORD *)(v16 + 32) = hTemplateFile;
            *(_QWORD *)(v16 + 40) = *a3;
            if ( !(unsigned int)BasepCopyFileCallback(7u, v16) || (v35 = *(_DWORD **)(v16 + 112)) != 0LL && *v35 )
            {
              v36 = *(_DWORD **)(v16 + 112);
              if ( v36 && *v36 )
                BaseMarkFileForDelete(*a3, 0);
              BaseSetLastNTError(-1073741248);
            }
            else
            {
              v13 = 2;
            }
          }
        }
        else
        {
          if ( v16 )
            *(_QWORD *)(v16 + 8) = v32;
          v13 = 1;
        }
      }
      else if ( v41 && v39 )
      {
        RtlSetLastWin32Error(0xB7u);
        v14 = 1;
      }
      if ( v15 )
LABEL_76:
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v15);
    }
    else
    {
      if ( (ReadFile(v28, Buffer, 0x38u, &NumberOfBytesRead, &Overlapped) || GetLastError() == 997)
        && GetOverlappedResult(0LL, &Overlapped, &NumberOfBytesRead, 1)
        && NumberOfBytesRead >= 0x38 )
      {
        goto LABEL_47;
      }
LABEL_23:
      if ( v41 && v39 )
      {
        RtlSetLastWin32Error(0xB7u);
        goto LABEL_28;
      }
    }
  }
LABEL_77:
  if ( Overlapped.hEvent )
    CloseHandle(Overlapped.hEvent);
  if ( !v13 && *a3 != (HANDLE)-1LL )
  {
    CloseHandle(*a3);
    *a3 = (HANDLE)-1LL;
  }
  if ( !v14 )
  {
    if ( !v13 )
      return 1;
    return v13;
  }
  return v11;
}
