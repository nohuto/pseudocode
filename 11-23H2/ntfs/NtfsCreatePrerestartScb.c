/*
 * XREFs of NtfsCreatePrerestartScb @ 0x1C01A8FCC
 * Callers:
 *     OpenAttributeForRestart @ 0x1C01565D4 (OpenAttributeForRestart.c)
 *     NtfsOpenSystemFile @ 0x1C01A8B24 (NtfsOpenSystemFile.c)
 *     OpenAttributesForRestart @ 0x1C02573D4 (OpenAttributesForRestart.c)
 * Callees:
 *     NtfsGetNextChildScb @ 0x1C000CE54 (NtfsGetNextChildScb.c)
 *     NtfsInitializeNtfsMcb @ 0x1C001C738 (NtfsInitializeNtfsMcb.c)
 *     FsLibInitializeGenericTableAvl @ 0x1C0027794 (FsLibInitializeGenericTableAvl.c)
 *     memcmp @ 0x1C0037930 (memcmp.c)
 *     memmove @ 0x1C0037B80 (memmove.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     NtfsCreateFcb @ 0x1C0134770 (NtfsCreateFcb.c)
 *     NtfsCheckScbForCache @ 0x1C01A9508 (NtfsCheckScbForCache.c)
 */

_WORD *__fastcall NtfsCreatePrerestartScb(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        int a4,
        const UNICODE_STRING *a5,
        int a6,
        char a7)
{
  __int64 Fcb; // rax
  __int64 v11; // r14
  _WORD *PoolWithTag; // rdi
  bool v13; // zf
  unsigned int v14; // eax
  unsigned __int16 v15; // r12
  __int16 v16; // bp
  _QWORD *v17; // rcx
  _QWORD *v18; // rax
  __int64 v19; // rdx
  PVOID *v20; // r12
  __int16 v21; // ax
  __int64 *i; // rcx
  PVOID v23; // rax
  struct _KEVENT *v24; // rax
  int Length; // ebx
  PVOID v26; // rax

  Fcb = NtfsCreateFcb(a1, a2, 0LL, *a3, 2, 0LL);
  v11 = Fcb;
  if ( a7 || (PoolWithTag = NtfsGetNextChildScb(Fcb, 0LL, 1)) == 0LL )
  {
LABEL_12:
    v14 = *(_DWORD *)a3;
    if ( a4 == 160 )
    {
      v15 = 760;
      v16 = 1796 - (v14 != 5);
    }
    else if ( v14 <= 1 && (a4 == 128 || a4 == 176) )
    {
      v16 = 1798;
      v15 = 704;
    }
    else
    {
      v16 = 1797;
      v15 = 632;
    }
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, v15, 0x7466744Eu);
    memset(PoolWithTag, 0, v15);
    *((_DWORD *)PoolWithTag + 124) |= 0x10u;
    v17 = (_QWORD *)(v11 + 64);
    *PoolWithTag = v16;
    PoolWithTag[1] = v15;
    *((_QWORD *)PoolWithTag + 1) = *(_QWORD *)(v11 + 104) + 64LL;
    v18 = PoolWithTag + 80;
    v19 = *(_QWORD *)(v11 + 64);
    if ( *(_QWORD *)(v19 + 8) != v11 + 64 )
      __fastfail(3u);
    *v18 = v19;
    *((_QWORD *)PoolWithTag + 21) = v17;
    *(_QWORD *)(v19 + 8) = v18;
    *v17 = v18;
    *((_QWORD *)PoolWithTag + 59) = PoolWithTag + 232;
    *((_QWORD *)PoolWithTag + 58) = PoolWithTag + 232;
    *((_QWORD *)PoolWithTag + 22) = v11;
    *((_QWORD *)PoolWithTag + 23) = a2;
    *((_DWORD *)PoolWithTag + 62) = a4;
    if ( (*(_DWORD *)(v11 + 4) & 4) != 0 )
    {
      *((_BYTE *)PoolWithTag + 4) |= 0x40u;
      v20 = (PVOID *)(PoolWithTag + 44);
    }
    else
    {
      ExInitializeAutoExpandPushLock(PoolWithTag + 272);
      *((_BYTE *)PoolWithTag + 4) |= 0x40u;
      v20 = (PVOID *)(PoolWithTag + 44);
      *((_BYTE *)PoolWithTag + 6) |= 2u;
      *((_BYTE *)PoolWithTag + 7) = *((_BYTE *)PoolWithTag + 7) & 0xF | 0x40;
      *((_QWORD *)PoolWithTag + 8) = PoolWithTag + 28;
      *((_QWORD *)PoolWithTag + 7) = PoolWithTag + 28;
      *((_QWORD *)PoolWithTag + 9) = 0LL;
      *((_QWORD *)PoolWithTag + 10) = 0LL;
      *((_QWORD *)PoolWithTag + 11) = 0LL;
      *((_QWORD *)PoolWithTag + 12) = 0LL;
      *((_DWORD *)PoolWithTag + 26) = 0;
      if ( v11 != -328 )
        *((_QWORD *)PoolWithTag + 10) = v11 + 328;
      if ( PoolWithTag != (_WORD *)-544LL )
        *((_QWORD *)PoolWithTag + 12) = PoolWithTag + 272;
    }
    FsRtlInitializeEofLock(PoolWithTag + 56, PoolWithTag);
    if ( (unsigned __int16)(v16 - 1795) <= 2u && (FsRtlInitializeOplock(v20), v16 == 1797) )
    {
      *((_QWORD *)PoolWithTag + 73) = PoolWithTag + 288;
      *((_QWORD *)PoolWithTag + 72) = PoolWithTag + 288;
      if ( a5 && *(_QWORD *)(a2 + 1944) == *(_QWORD *)(v11 + 8) && a5->Length == 4 && *(_DWORD *)a5->Buffer == 4849700 )
        *((_DWORD *)PoolWithTag + 124) |= 1u;
    }
    else
    {
      *((_QWORD *)PoolWithTag + 71) = PoolWithTag + 280;
      *((_QWORD *)PoolWithTag + 70) = PoolWithTag + 280;
      if ( a4 == 160 )
      {
        *((_DWORD *)PoolWithTag + 180) = a6;
        *((_QWORD *)PoolWithTag + 79) = PoolWithTag + 312;
        *((_QWORD *)PoolWithTag + 78) = PoolWithTag + 312;
        if ( a5 == &NtfsFileNameIndex
          || (v21 = PoolWithTag[128]) == 0
          || v21 == 8 && **((_QWORD **)PoolWithTag + 33) == 0x30003300490024LL )
        {
          FsLibInitializeGenericTableAvl((_QWORD *)PoolWithTag + 85);
          for ( i = *(__int64 **)(v11 + 48); i != (__int64 *)(v11 + 48); i = (__int64 *)*i )
            _InterlockedExchange64(i + 10, (__int64)PoolWithTag);
        }
      }
      if ( v16 == 1798 )
      {
        FsRtlInitializeLargeMcb((PLARGE_MCB)(PoolWithTag + 312), (POOL_TYPE)512);
        FsRtlInitializeLargeMcb((PLARGE_MCB)(PoolWithTag + 328), (POOL_TYPE)512);
      }
    }
    v23 = ExAllocateFromNPagedLookasideList(&NtfsScbNonpagedLookasideList);
    *((_QWORD *)PoolWithTag + 35) = v23;
    memset(v23, 0, 0x48uLL);
    **((_WORD **)PoolWithTag + 35) = 1799;
    *(_WORD *)(*((_QWORD *)PoolWithTag + 35) + 2LL) = 72;
    *(_QWORD *)(*((_QWORD *)PoolWithTag + 35) + 40LL) = a2;
    *(_DWORD *)(*((_QWORD *)PoolWithTag + 35) + 68LL) = 0;
    v24 = (struct _KEVENT *)ExAllocateFromNPagedLookasideList(&NtfsFastMutexNonpagedLookasideList);
    *((_QWORD *)PoolWithTag + 6) = v24;
    v24->Header.LockNV = 1;
    v24->Header.WaitListHead.Flink = 0LL;
    LODWORD(v24->Header.WaitListHead.Blink) = 0;
    KeInitializeEvent(v24 + 1, SynchronizationEvent, 0);
    NtfsInitializeNtfsMcb((__int64)(PoolWithTag + 192), (__int64)PoolWithTag, (_QWORD *)PoolWithTag + 36, 512, 512);
    if ( a5 )
    {
      Length = a5->Length;
      if ( (_WORD)Length )
      {
        if ( Length == 8 && !memcmp(a5->Buffer, L"$I30", 8uLL) )
        {
          *((UNICODE_STRING *)PoolWithTag + 16) = NtfsFileNameIndex;
        }
        else
        {
          PoolWithTag[128] = Length;
          PoolWithTag[129] = a5->Length + 2;
          v26 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), a5->Length + 2LL, 0x7346744Eu);
          *((_QWORD *)PoolWithTag + 33) = v26;
          memmove(v26, a5->Buffer, a5->Length);
          *(_WORD *)(*((_QWORD *)PoolWithTag + 33) + 2 * ((unsigned __int64)a5->Length >> 1)) = 0;
        }
      }
    }
    NtfsCheckScbForCache(PoolWithTag);
    *((_DWORD *)PoolWithTag + 124) |= 0x20u;
    if ( (*(_DWORD *)(*(_QWORD *)(v11 + 96) + 24LL) & 0x40000) != 0 )
      *((_DWORD *)PoolWithTag + 53) = 1;
    return PoolWithTag;
  }
  do
  {
    if ( *((_DWORD *)PoolWithTag + 62) != a4 )
      goto LABEL_10;
    if ( a5 && a5->Length )
    {
      if ( a5->Length != PoolWithTag[128] )
        goto LABEL_10;
      v13 = memcmp(a5->Buffer, *((const void **)PoolWithTag + 33), a5->Length) == 0;
    }
    else
    {
      v13 = PoolWithTag[128] == 0;
    }
    if ( v13 )
      break;
LABEL_10:
    PoolWithTag = NtfsGetNextChildScb(v11, (__int64)PoolWithTag, 1);
  }
  while ( PoolWithTag );
  if ( !PoolWithTag )
    goto LABEL_12;
  return PoolWithTag;
}
