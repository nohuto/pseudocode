/*
 * XREFs of NtfsCreatePrerestartScb @ 0x1C01A18D0
 * Callers:
 *     OpenAttributeForRestart @ 0x1C0183950 (OpenAttributeForRestart.c)
 *     NtfsOpenSystemFile @ 0x1C01A1430 (NtfsOpenSystemFile.c)
 *     OpenAttributesForRestart @ 0x1C024F870 (OpenAttributesForRestart.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C000D5A4 (ExAllocateFromNPagedLookasideList.c)
 *     NtfsGetNextChildScb @ 0x1C000D808 (NtfsGetNextChildScb.c)
 *     NtfsInitializeNtfsMcb @ 0x1C001B6AC (NtfsInitializeNtfsMcb.c)
 *     FsLibInitializeGenericTableAvl @ 0x1C0026E70 (FsLibInitializeGenericTableAvl.c)
 *     memcmp @ 0x1C0038290 (memcmp.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsCreateFcb @ 0x1C01280C0 (NtfsCreateFcb.c)
 *     NtfsCheckScbForCache @ 0x1C01A1E4C (NtfsCheckScbForCache.c)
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
  __int64 v11; // rbp
  _WORD *PoolWithTag; // rdi
  bool v13; // zf
  unsigned int v14; // eax
  unsigned __int16 v15; // r12
  __int16 v16; // r14
  _QWORD *v17; // rcx
  _QWORD *v18; // rax
  __int64 v19; // rdx
  __int16 v20; // ax
  __int64 *j; // rcx
  __int16 v22; // ax
  __int64 *i; // rcx
  PVOID v24; // rax
  struct _KEVENT *v25; // rax
  USHORT Length; // dx
  PVOID v27; // rax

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
    }
    else
    {
      ExInitializeAutoExpandPushLock(PoolWithTag + 272);
      *((_BYTE *)PoolWithTag + 4) |= 0x40u;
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
    if ( (unsigned __int16)(v16 - 1795) <= 2u && (FsRtlInitializeOplock((POPLOCK)PoolWithTag + 11), v16 == 1797) )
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
        v13 = EnableFeatureServicing_HighContentionOnDirectory == 0;
        *((_DWORD *)PoolWithTag + 180) = a6;
        *((_QWORD *)PoolWithTag + 79) = PoolWithTag + 312;
        *((_QWORD *)PoolWithTag + 78) = PoolWithTag + 312;
        if ( v13 )
        {
          v22 = PoolWithTag[128];
          if ( !v22 || v22 == 8 && **((_QWORD **)PoolWithTag + 33) == 0x30003300490024LL )
          {
            FsLibInitializeGenericTableAvl((_QWORD *)PoolWithTag + 85);
            for ( i = *(__int64 **)(v11 + 48); i != (__int64 *)(v11 + 48); i = (__int64 *)*i )
              _InterlockedExchange64(i + 10, (__int64)PoolWithTag);
          }
        }
        else if ( a5 == &NtfsFileNameIndex
               || (v20 = PoolWithTag[128]) == 0
               || v20 == 8 && **((_QWORD **)PoolWithTag + 33) == 0x30003300490024LL )
        {
          FsLibInitializeGenericTableAvl((_QWORD *)PoolWithTag + 85);
          for ( j = *(__int64 **)(v11 + 48); j != (__int64 *)(v11 + 48); j = (__int64 *)*j )
            _InterlockedExchange64(j + 10, (__int64)PoolWithTag);
        }
      }
      if ( v16 == 1798 )
      {
        FsRtlInitializeLargeMcb((PLARGE_MCB)(PoolWithTag + 312), (POOL_TYPE)512);
        FsRtlInitializeLargeMcb((PLARGE_MCB)(PoolWithTag + 328), (POOL_TYPE)512);
      }
    }
    v24 = ExAllocateFromNPagedLookasideList(&NtfsScbNonpagedLookasideList);
    *((_QWORD *)PoolWithTag + 35) = v24;
    memset(v24, 0, 0x48uLL);
    **((_WORD **)PoolWithTag + 35) = 1799;
    *(_WORD *)(*((_QWORD *)PoolWithTag + 35) + 2LL) = 72;
    *(_QWORD *)(*((_QWORD *)PoolWithTag + 35) + 40LL) = a2;
    *(_DWORD *)(*((_QWORD *)PoolWithTag + 35) + 68LL) = 0;
    v25 = (struct _KEVENT *)ExAllocateFromNPagedLookasideList(&NtfsFastMutexNonpagedLookasideList);
    *((_QWORD *)PoolWithTag + 6) = v25;
    v25->Header.LockNV = 1;
    v25->Header.WaitListHead.Flink = 0LL;
    LODWORD(v25->Header.WaitListHead.Blink) = 0;
    KeInitializeEvent(v25 + 1, SynchronizationEvent, 0);
    NtfsInitializeNtfsMcb((__int64)(PoolWithTag + 192), (__int64)PoolWithTag, (_QWORD *)PoolWithTag + 36, 512, 512);
    if ( a5 )
    {
      Length = a5->Length;
      if ( a5->Length )
      {
        if ( Length == 8 && *(_QWORD *)a5->Buffer == 0x30003300490024LL )
        {
          *((UNICODE_STRING *)PoolWithTag + 16) = NtfsFileNameIndex;
        }
        else
        {
          PoolWithTag[128] = Length;
          PoolWithTag[129] = a5->Length + 2;
          v27 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), a5->Length + 2LL, 0x7346744Eu);
          *((_QWORD *)PoolWithTag + 33) = v27;
          memmove(v27, a5->Buffer, a5->Length);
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
