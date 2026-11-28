/*
 * XREFs of BasepOpenRestartableFile @ 0x1800F95D8
 * Callers:
 *     BaseCopyStream @ 0x18001E5FC (BaseCopyStream.c)
 * Callees:
 *     CreateEventA @ 0x18001E110 (CreateEventA.c)
 *     BasepCopyFileCallback @ 0x18001E460 (BasepCopyFileCallback.c)
 *     CloseHandle @ 0x180040CA0 (CloseHandle.c)
 *     GetOverlappedResult @ 0x1800438C0 (GetOverlappedResult.c)
 *     ReadFile @ 0x1800439E0 (ReadFile.c)
 *     BaseSetLastNTError @ 0x180043BD0 (BaseSetLastNTError.c)
 *     GetLastError @ 0x180052D80 (GetLastError.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     FeatureServicing_40851744_EnableKey @ 0x1800BB018 (FeatureServicing_40851744_EnableKey.c)
 *     memset_0 @ 0x1800C606F (memset_0.c)
 *     BaseMarkFileForDelete @ 0x1800F7AC0 (BaseMarkFileForDelete.c)
 *     BasepAllowProduceDirtyPagesOnCsvFs @ 0x1800F7B98 (BasepAllowProduceDirtyPagesOnCsvFs.c)
 *     BasepChecksum @ 0x1800F8110 (BasepChecksum.c)
 *     BasepIsCopyOverSMBCAWithLargeMTU @ 0x1800F935C (BasepIsCopyOverSMBCAWithLargeMTU.c)
 *     BasepOpenFileForWrite @ 0x1800F93E8 (BasepOpenFileForWrite.c)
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
  int v14; // r12d
  _OWORD *v15; // r15
  __int64 v16; // rsi
  DWORD v17; // r14d
  HANDLE v18; // r8
  const WCHAR *v19; // rcx
  int v20; // r14d
  NTSTATUS v21; // eax
  int v22; // r14d
  BOOL IsCopyOverSMBCAWithLargeMTU; // eax
  BOOL *v24; // rcx
  bool v25; // al
  int v26; // r14d
  __int64 v27; // rax
  NTSTATUS v29; // ecx
  int v30; // eax
  _OWORD *Heap; // rax
  HANDLE v32; // rcx
  BOOL v33; // eax
  char v34; // al
  HANDLE v35; // rcx
  BOOL OverlappedResult; // eax
  int v37; // eax
  __int64 v38; // r10
  unsigned __int64 v39; // rdx
  int v40; // eax
  char v41; // al
  __int64 *v42; // rcx
  _DWORD *v43; // rax
  _DWORD *v44; // rax
  DWORD NumberOfBytesRead; // [rsp+30h] [rbp-D0h] BYREF
  int v46; // [rsp+34h] [rbp-CCh] BYREF
  int v47; // [rsp+38h] [rbp-C8h]
  int v48; // [rsp+3Ch] [rbp-C4h]
  int v49; // [rsp+40h] [rbp-C0h]
  int v50; // [rsp+44h] [rbp-BCh]
  DWORD v51; // [rsp+48h] [rbp-B8h]
  int v52; // [rsp+4Ch] [rbp-B4h]
  __int64 *v53; // [rsp+50h] [rbp-B0h]
  BOOL *v54; // [rsp+58h] [rbp-A8h]
  _DWORD *v55; // [rsp+60h] [rbp-A0h]
  HANDLE hTemplateFile; // [rsp+68h] [rbp-98h]
  char FsInformation[4]; // [rsp+70h] [rbp-90h] BYREF
  int v58; // [rsp+74h] [rbp-8Ch]
  LPCWSTR lpFileName; // [rsp+78h] [rbp-88h]
  __int64 v60; // [rsp+80h] [rbp-80h]
  struct _OVERLAPPED Overlapped; // [rsp+88h] [rbp-78h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+A8h] [rbp-58h] BYREF
  __int128 v63; // [rsp+B8h] [rbp-48h] BYREF
  SIZE_T Size; // [rsp+C8h] [rbp-38h]
  _BYTE Buffer[48]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v66; // [rsp+100h] [rbp+0h]

  v11 = 0;
  v54 = a11;
  v60 = a6;
  v13 = 0;
  hTemplateFile = a1;
  v14 = 0;
  v53 = a7;
  v15 = 0LL;
  Size = 0LL;
  v55 = a4;
  lpFileName = a2;
  v16 = *a8;
  v47 = a5 & 1;
  v50 = a5;
  NumberOfBytesRead = 0;
  v46 = 0;
  v48 = 0;
  v52 = 1;
  v17 = a9 | (a10 != 0 ? 136314880 : 0x8000000) | 0x20000000;
  v18 = a1;
  v63 = 0LL;
  if ( (a5 & 0x11000) == 0 )
    v17 = a9 | (a10 != 0 ? 136314880 : 0x8000000);
  v19 = a2;
  IoStatusBlock = 0LL;
  memset(&Overlapped, 0, sizeof(Overlapped));
  while ( 1 )
  {
    v51 = v17;
    v27 = BasepOpenFileForWrite(v19, v17, v18, &v46);
    *a3 = (HANDLE)v27;
    if ( v27 == -1 )
      goto LABEL_23;
    v20 = v17 & 0x20000000;
    v49 = v20;
    *v55 = v20 != 0;
    if ( !v52 )
      goto LABEL_43;
    v21 = NtQueryVolumeInformationFile(*a3, &IoStatusBlock, FsInformation, 8u, FileFsDeviceInformation);
    if ( v21 < 0 )
      goto LABEL_40;
    if ( (v58 & 0x10) == 0 || (v58 & 0x1000) != 0 )
    {
      v22 = v58 & 0x10000;
    }
    else
    {
      v22 = v58 & 0x10000;
      if ( *v53 > 0x800000 )
      {
        IsCopyOverSMBCAWithLargeMTU = BasepIsCopyOverSMBCAWithLargeMTU(*a3);
        goto LABEL_12;
      }
    }
    IsCopyOverSMBCAWithLargeMTU = 0;
LABEL_12:
    v24 = v54;
    *v54 = IsCopyOverSMBCAWithLargeMTU;
    if ( v22 )
    {
      v25 = BasepAllowProduceDirtyPagesOnCsvFs(*v53);
      v26 = v48;
      v24 = v54;
      if ( !v25 )
        v26 = 1;
      v48 = v26;
    }
    else
    {
      v26 = v48;
    }
    if ( *v55 || (v50 & 2) != 0 || !*v24 && !v26 )
      break;
    CloseHandle(*a3);
    *a3 = (HANDLE)-1LL;
    v18 = hTemplateFile;
    v17 = v51 | 0x20000000;
    v19 = lpFileName;
    v52 = 0;
  }
  v20 = v49;
LABEL_43:
  v30 = EnableFeatureServicing_40851744;
  if ( EnableFeatureServicing_40851744 == 1 )
  {
LABEL_46:
    Overlapped.hEvent = CreateEventA(0LL, 1, 0, 0LL);
    if ( Overlapped.hEvent )
      goto LABEL_47;
    goto LABEL_27;
  }
  if ( EnableFeatureServicing_40851744 )
  {
    if ( FeatureServicing_40851744_EnableKey() )
      goto LABEL_46;
LABEL_47:
    v30 = EnableFeatureServicing_40851744;
  }
  if ( !v20 )
  {
    if ( v30 == 1 )
    {
      v35 = *a3;
      goto LABEL_90;
    }
    if ( v30 )
    {
      v41 = FeatureServicing_40851744_EnableKey();
      v35 = *a3;
      if ( v41 )
      {
LABEL_90:
        if ( !ReadFile(v35, Buffer, 0x38u, &NumberOfBytesRead, &Overlapped) && GetLastError() != 997 )
          goto LABEL_23;
        OverlappedResult = GetOverlappedResult(0LL, &Overlapped, &NumberOfBytesRead, 1);
LABEL_72:
        if ( OverlappedResult && NumberOfBytesRead >= 0x38 )
        {
LABEL_74:
          if ( (*(_WORD *)Buffer == 31387 && (v50 & 2) != 0 || *(_WORD *)Buffer == 19139 && (v50 & 0x4000) != 0)
            && *(_WORD *)&Buffer[2] == 56
            && *(_OWORD *)&Buffer[24] == *(_OWORD *)(v60 + 24)
            && *(_DWORD *)&Buffer[4] == *(_DWORD *)(v60 + 4)
            && *(_OWORD *)&Buffer[8] == *(_OWORD *)(v60 + 8)
            && (v37 = BasepChecksum((unsigned __int16 *)Buffer), HIDWORD(v66) == v37) )
          {
            v39 = *(_QWORD *)&Buffer[40];
            if ( (v51 & 0x20000000) != 0 )
            {
              v39 = ~(unsigned __int64)(unsigned int)(HIDWORD(Size) - 1) & *(_QWORD *)&Buffer[40];
              *(_QWORD *)&Buffer[40] = v39;
            }
            v40 = v66;
            *(_DWORD *)(v38 + 48) = v66;
            *(_QWORD *)(v38 + 40) = v39;
            if ( v40 )
            {
              if ( v16 )
              {
                v42 = v53;
                *(_QWORD *)(v16 + 8) = *v53;
                *(_DWORD *)(v16 + 16) = v66;
                *(_QWORD *)(v16 + 56) = *v42;
                *(_DWORD *)(v16 + 20) = 1;
                *(_DWORD *)(v16 + 24) = RtlNtStatusToDosError(-1073741248);
                *(_QWORD *)(v16 + 64) = *(_QWORD *)(v16 + 8);
                *(_QWORD *)(v16 + 32) = hTemplateFile;
                *(_QWORD *)(v16 + 40) = *a3;
                if ( !(unsigned int)BasepCopyFileCallback(7u, v16) || (v43 = *(_DWORD **)(v16 + 112)) != 0LL && *v43 )
                {
                  v44 = *(_DWORD **)(v16 + 112);
                  if ( v44 && *v44 )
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
                *(_QWORD *)(v16 + 8) = v39;
              v13 = 1;
            }
          }
          else if ( v47 && v46 )
          {
            RtlSetLastWin32Error(0xB7u);
            v14 = 1;
          }
          if ( v15 )
            goto LABEL_106;
          goto LABEL_27;
        }
LABEL_23:
        if ( v47 && v46 )
        {
          RtlSetLastWin32Error(0xB7u);
          goto LABEL_26;
        }
        goto LABEL_27;
      }
    }
    else
    {
      v35 = *a3;
    }
    OverlappedResult = ReadFile(v35, Buffer, 0x38u, &NumberOfBytesRead, 0LL);
    goto LABEL_72;
  }
  v21 = NtQueryVolumeInformationFile(*a3, &IoStatusBlock, &v63, 0x18u, FileFsSizeInformation);
  if ( v21 < 0 )
  {
LABEL_40:
    v29 = v21;
    goto LABEL_41;
  }
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, HIDWORD(Size));
  v15 = Heap;
  if ( !Heap )
  {
    v29 = -1073741801;
LABEL_41:
    BaseSetLastNTError(v29);
LABEL_26:
    v14 = 1;
    goto LABEL_27;
  }
  memset_0(Heap, 0, HIDWORD(Size));
  if ( EnableFeatureServicing_40851744 == 1 )
  {
    v32 = *a3;
LABEL_61:
    if ( ReadFile(v32, v15, HIDWORD(Size), &NumberOfBytesRead, &Overlapped) || GetLastError() == 997 )
    {
      v33 = GetOverlappedResult(0LL, &Overlapped, &NumberOfBytesRead, 1);
      goto LABEL_57;
    }
    goto LABEL_64;
  }
  if ( EnableFeatureServicing_40851744 )
  {
    v34 = FeatureServicing_40851744_EnableKey();
    v32 = *a3;
    if ( v34 )
      goto LABEL_61;
  }
  else
  {
    v32 = *a3;
  }
  v33 = ReadFile(v32, v15, HIDWORD(Size), &NumberOfBytesRead, 0LL);
LABEL_57:
  if ( v33 && NumberOfBytesRead >= 0x38 )
  {
    *(_OWORD *)Buffer = *v15;
    *(_OWORD *)&Buffer[16] = v15[1];
    *(_OWORD *)&Buffer[32] = v15[2];
    v66 = *((_QWORD *)v15 + 6);
    goto LABEL_74;
  }
LABEL_64:
  if ( v47 && v46 )
  {
    RtlSetLastWin32Error(0xB7u);
    v14 = 1;
  }
LABEL_106:
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v15);
LABEL_27:
  if ( (EnableFeatureServicing_40851744 == 1 || EnableFeatureServicing_40851744 && FeatureServicing_40851744_EnableKey())
    && Overlapped.hEvent )
  {
    CloseHandle(Overlapped.hEvent);
  }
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
