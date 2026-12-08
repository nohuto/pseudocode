/*
 * XREFs of NtfsOpenExistingAttr
 * Callers:
 *     NtfsOpenAttributeInExistingFile
 * Callees:
 *     memcmp
 *     NtfsBreakBatchOplock
 *     NtfsCheckExistingFile
 *     NtfsOpenAttribute
 *     NtfsOpenAttributeCheck
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsOpenExistingAttr(
        _LIST_ENTRY *Context,
        PIRP Irp,
        __int64 a3,
        __int16 a4,
        UNICODE_STRING *Oplock,
        int a6,
        int a7,
        char a8,
        __int64 a9)
{
  __int64 v9; // rdi
  __int64 *v12; // r14
  __int64 *v13; // r15
  int v14; // eax
  int v15; // ebx
  int v16; // r12d
  __int64 *v17; // rax
  __int64 *v18; // rcx
  int v19; // esi
  int v20; // eax
  int v21; // r9d
  __int64 v23; // rsi
  int v24; // eax
  NTSTATUS v25; // eax
  unsigned __int32 v26; // edi
  __int64 v27; // [rsp+80h] [rbp-48h]

  v9 = a9;
  LODWORD(a9) = 0;
  v27 = *(_QWORD *)(v9 + 96);
  if ( *(_QWORD *)(v9 + 136) && !*(_QWORD *)(v9 + 184) )
  {
    v15 = NtfsCheckExistingFile((__int64)Context, v9, a3, a6 == 160, a7, 0);
    v18 = (__int64 *)(v9 + 176);
    v19 = v15;
    v17 = (__int64 *)(v9 + 104);
    goto LABEL_16;
  }
  v12 = (__int64 *)(v9 + 104);
  v13 = (__int64 *)(v9 + 176);
  v14 = NtfsBreakBatchOplock(
          Context,
          Irp,
          *(_QWORD *)(v9 + 176),
          *(_QWORD *)(v9 + 96),
          a3,
          Oplock,
          a6,
          (_QWORD *)(v9 + 104));
  v15 = v14;
  if ( v14 < 0 )
  {
    return (unsigned int)v15;
  }
  if ( !v14 || (v16 = 0, v14 == 264) )
  {
    v16 = v14;
  }
  v17 = (__int64 *)(v9 + 104);
  v18 = (__int64 *)(v9 + 176);
  v19 = v16;
  if ( v15 == 259 || v15 == 871 )
  {
    goto LABEL_16;
  }
  v15 = NtfsCheckExistingFile((__int64)Context, v9, a3, a6 == 160, a7, 0);
  if ( v15 < 0 )
  {
    return (unsigned int)v15;
  }
  v17 = (__int64 *)(v9 + 104);
  v18 = (__int64 *)(v9 + 176);
  if ( v15 == 871 )
  {
    goto LABEL_16;
  }
  v20 = NtfsOpenAttributeCheck(Context, Irp, v9, a3, a8, (int *)&a9);
  v15 = v20;
  if ( v20 != -1073741757 )
  {
    if ( v20 >= 0 )
    {
      v17 = (__int64 *)(v9 + 104);
      v18 = (__int64 *)(v9 + 176);
      if ( !v16 )
      {
        if ( !v15 || v15 == 264 )
        {
          v19 = v15;
        }
        else
        {
          v19 = 0;
        }
LABEL_17:
        if ( (unsigned int)(v15 - 259) > 1 && v15 != 871 )
        {
          v21 = a7 | 8;
          if ( (*(_DWORD *)(v9 + 156) & 0x40) == 0 )
          {
            v21 = a7;
          }
          v15 = NtfsOpenAttribute(
                  (__int64)Context,
                  *v13,
                  *(_QWORD *)(v27 + 96),
                  a3,
                  v27,
                  a4,
                  Oplock,
                  a6,
                  a9,
                  (unsigned int)(a8 != 0) + 2,
                  0,
                  v21,
                  *(_QWORD *)(v9 + 136),
                  v12,
                  v9,
                  (__int64 *)(v9 + 112));
          if ( v15 >= 0 )
          {
            v15 = v19;
            Irp->IoStatus.Information = 1LL;
          }
        }
        return (unsigned int)v15;
      }
LABEL_16:
      v13 = v18;
      v12 = v17;
      if ( v15 < 0 )
      {
        return (unsigned int)v15;
      }
      goto LABEL_17;
    }
LABEL_34:
    v19 = v15;
    v17 = (__int64 *)(v9 + 104);
    v18 = (__int64 *)(v9 + 176);
    goto LABEL_16;
  }
  v23 = *v12;
  v24 = *(_DWORD *)(*v12 + 248);
  if ( v24 == 128 )
  {
    if ( *(_WORD *)v23 != 1797 )
    {
      goto LABEL_34;
    }
  }
  else if ( v24 != 160
         || *(_WORD *)(v23 + 256) != 8
         || memcmp(*(const void **)(v23 + 264), L"$I30", 8uLL)
         || (unsigned __int16)(*(_WORD *)v23 - 1795) > 1u )
  {
    goto LABEL_34;
  }
  if ( (*(_DWORD *)(*v13 + 16) & 0x100) != 0 )
  {
    goto LABEL_34;
  }
  v25 = FsRtlOplockBreakH2(
          (POPLOCK)(v23 + 88),
          Irp,
          0x80u,
          Context,
          (POPLOCK_WAIT_COMPLETE_ROUTINE)NtfsOplockComplete,
          (POPLOCK_FS_PREPOST_IRP)NtfsOplockPrePostIrp,
          (PACCESS_MASK)(*(_QWORD *)(*(_QWORD *)(*v13 + 8) + 8LL) + 20LL),
          (PUSHORT)(*v13 + 26));
  v26 = v25;
  if ( v25 == STATUS_PENDING )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0x367u, 0xA3648u);
    }
    return 871;
  }
  else if ( v25 < 0 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)v25 < 0xFFFFFFED
      && v25 != STATUS_MORE_PROCESSING_REQUIRED
      && v25 != STATUS_END_OF_FILE
      && (unsigned int)(v25 + 2147483643) > 1
      && v25 != STATUS_CANT_WAIT )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v25, 0xA364Cu);
    }
    return v26;
  }
  return (unsigned int)v15;
}
