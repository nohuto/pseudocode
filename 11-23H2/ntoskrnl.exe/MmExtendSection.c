/*
 * XREFs of MmExtendSection
 * Callers:
 *     CcSetFileSizesEx
 *     MiAllocateVirtualMemory
 *     MiCreateSection
 *     NtExtendSection
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     FsRtlGetFileSize
 *     FsRtlSetFileSize
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     MiDereferenceControlAreaFile
 *     MiExtendSection
 *     MiFindLastSubsection
 *     MiLockControlAreaSectionExtend
 *     MiReferenceControlAreaFile
 *     MiSectionControlArea
 *     MiSubsectionNeedsExtents
 *     MiUnlockControlAreaSectionExtend
 *     MiUpdateActiveSubsection
 *     MiUpdateLastSubsectionSize
 */

__int64 __fastcall MmExtendSection(__int64 a1, LARGE_INTEGER *a2, int a3)
{
  ULONG_PTR v6; // rax
  ULONG_PTR v7; // rbx
  __int64 v8; // r15
  unsigned __int64 v9; // r12
  unsigned __int64 v10; // r12
  unsigned int v11; // r14d
  __int64 LastSubsection; // rsi
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // r12
  int updated; // eax
  struct _FILE_OBJECT *v17; // rsi
  NTSTATUS v18; // esi
  struct _KTHREAD *CurrentThread; // r14
  __int64 v20; // rax
  __int64 v21; // rsi
  LARGE_INTEGER *v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rcx
  bool v25; // zf
  unsigned __int64 v26; // rax
  PFILE_OBJECT v27; // r14
  int v28; // eax
  _OWORD v29[2]; // [rsp+30h] [rbp-30h] BYREF
  __int64 v30; // [rsp+50h] [rbp-10h]
  LARGE_INTEGER FileSize; // [rsp+A0h] [rbp+40h] BYREF
  PFILE_OBJECT FileObject; // [rsp+B8h] [rbp+58h] BYREF

  FileSize.QuadPart = 0LL;
  memset(v29, 0, sizeof(v29));
  v30 = 0LL;
  v6 = MiSectionControlArea(a1);
  v7 = v6;
  if ( (*(_DWORD *)(v6 + 56) & 0x420) != 0 || !*(_QWORD *)(v6 + 64) )
  {
    return 3221225607LL;
  }
  if ( a2->QuadPart > 0x3FFFFFFFFFF000uLL )
  {
    return 3221225536LL;
  }
  v8 = *(_QWORD *)v6;
  v9 = a2->QuadPart + 4095;
  DWORD2(v29[0]) = 16;
  v10 = v9 >> 12;
  MiLockControlAreaSectionExtend(v6, (__int64)v29);
  if ( (*(_DWORD *)(v7 + 56) & 0x8000) == 0 )
  {
    v26 = *(_QWORD *)(a1 + 48);
    if ( a2->QuadPart <= v26 )
    {
      a2->QuadPart = v26;
      MiUnlockControlAreaSectionExtend(v7, (__int64)v29);
      return 0LL;
    }
  }
  if ( !a3 )
  {
    MiUnlockControlAreaSectionExtend(v7, (__int64)v29);
    FileObject = (PFILE_OBJECT)MiReferenceControlAreaFile(v7);
    DWORD2(v29[0]) = 32;
    v17 = FileObject;
    MiLockControlAreaSectionExtend(v7, (__int64)v29);
    v18 = FsRtlGetFileSize(v17, &FileSize);
    if ( v18 < 0 )
    {
      v27 = FileObject;
    }
    else
    {
      if ( a2->QuadPart <= (unsigned __int64)FileSize.QuadPart )
      {
LABEL_20:
        if ( *(_QWORD *)(v8 + 32) )
        {
          CurrentThread = KeGetCurrentThread();
          --CurrentThread->SpecialApcDisable;
          v20 = KeAbPreAcquire(&qword_140C65610, 0LL, 0LL);
          v21 = v20;
          if ( _interlockedbittestandset64((volatile signed __int32 *)&qword_140C65610, 0LL) )
          {
            ExfAcquirePushLockExclusiveEx(&qword_140C65610, v20, &qword_140C65610);
          }
          if ( v21 )
          {
            *(_BYTE *)(v21 + 18) = 1;
          }
          v22 = *(LARGE_INTEGER **)(v8 + 32);
          if ( v22 )
          {
            *v22 = FileSize;
          }
          if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140C65610, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
          {
            ExfTryToWakePushLock((volatile signed __int64 *)&qword_140C65610);
          }
          KeAbPostRelease((ULONG_PTR)&qword_140C65610);
          v25 = CurrentThread->SpecialApcDisable++ == -1;
          if ( v25
            && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
          {
            KiCheckForKernelApcDelivery(v24, v23);
          }
        }
        MiUnlockControlAreaSectionExtend(v7, (__int64)v29);
        MiDereferenceControlAreaFile(v7, (unsigned __int64)FileObject);
        DWORD2(v29[0]) = 16;
        MiLockControlAreaSectionExtend(v7, (__int64)v29);
        goto LABEL_6;
      }
      v27 = FileObject;
      if ( (*(_DWORD *)(a1 + 60) & 0x44) != 0 )
      {
        FileSize = *a2;
        v28 = FsRtlSetFileSize(FileObject, (__int64 *)&FileSize);
        if ( v28 >= 0 )
        {
          goto LABEL_20;
        }
        v18 = v28;
      }
      else
      {
        v18 = STATUS_SECTION_NOT_EXTENDED;
      }
    }
    MiUnlockControlAreaSectionExtend(v7, (__int64)v29);
    MiDereferenceControlAreaFile(v7, (unsigned __int64)v27);
    return (unsigned int)v18;
  }
LABEL_6:
  v11 = 0;
  FileObject = 0LL;
  LastSubsection = MiFindLastSubsection(v7, 0);
  v13 = *(unsigned int *)(v8 + 8) | ((unsigned __int64)(*(_WORD *)(v8 + 12) & 0x3FF) << 32);
  if ( v10 <= v13 )
  {
    *(LARGE_INTEGER *)(a1 + 48) = *a2;
    if ( (unsigned __int64)_InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 24), -1LL, -1LL) < a2->QuadPart )
    {
      _InterlockedExchange64((volatile __int64 *)(v8 + 24), a2->QuadPart);
      MiUpdateLastSubsectionSize(LastSubsection, a2, 0);
    }
  }
  else
  {
    v14 = v10 - v13;
    if ( v14 <= (*(_DWORD *)(LastSubsection + 52) & 0x3FFFFFFFu) )
    {
      if ( (*(_BYTE *)(v7 + 62) & 0xC) != 0 && *(_QWORD *)(LastSubsection + 8) )
      {
        MiSubsectionNeedsExtents((_DWORD *)LastSubsection);
        FileObject = (PFILE_OBJECT)LastSubsection;
      }
      updated = MiUpdateLastSubsectionSize(LastSubsection, a2, v14);
    }
    else
    {
      updated = MiExtendSection(
                  LastSubsection,
                  a2,
                  *(_DWORD *)(LastSubsection + 52) & 0x3FFFFFFF,
                  v14 - (*(_DWORD *)(LastSubsection + 52) & 0x3FFFFFFF),
                  &FileObject);
    }
    v11 = updated;
    if ( updated >= 0 )
    {
      v11 = 0;
      _InterlockedExchange64((volatile __int64 *)(v8 + 24), a2->QuadPart);
      *(LARGE_INTEGER *)(a1 + 48) = *a2;
    }
  }
  MiUnlockControlAreaSectionExtend(v7, (__int64)v29);
  if ( FileObject )
  {
    return (unsigned int)MiUpdateActiveSubsection(FileObject);
  }
  return v11;
}
