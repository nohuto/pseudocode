/*
 * XREFs of NtfsOpenExistingAttr @ 0x1C0108F30
 * Callers:
 *     NtfsOpenAttributeInExistingFile @ 0x1C0107DA0 (NtfsOpenAttributeInExistingFile.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C00378D0 (memcmp.c)
 *     NtfsOpenAttributeCheck @ 0x1C01063A0 (NtfsOpenAttributeCheck.c)
 *     NtfsCheckExistingFile @ 0x1C0109300 (NtfsCheckExistingFile.c)
 *     NtfsOpenAttribute @ 0x1C010B940 (NtfsOpenAttribute.c)
 *     NtfsBreakBatchOplock @ 0x1C01353A0 (NtfsBreakBatchOplock.c)
 */

__int64 __fastcall NtfsOpenExistingAttr(
        _DWORD *Context,
        _IRP *a2,
        __int64 a3,
        __int16 a4,
        PVOID *Oplock,
        int a6,
        int a7,
        char a8,
        __int64 a9)
{
  __int64 v9; // rdi
  __int64 v12; // r14
  __int64 v13; // r15
  int v14; // eax
  __int16 v15; // r9
  int v16; // ebx
  int v17; // r12d
  __int64 v18; // rax
  int v19; // esi
  int v20; // eax
  int v21; // r9d
  __int64 v23; // rsi
  int v24; // eax
  signed int v25; // eax
  unsigned int v26; // edi
  __int64 v27; // [rsp+80h] [rbp-48h]
  __int16 v29; // [rsp+E8h] [rbp+20h]

  v29 = a4;
  v9 = a9;
  LODWORD(a9) = 0;
  v27 = *(_QWORD *)(v9 + 96);
  if ( *(_QWORD *)(v9 + 136) && !*(_QWORD *)(v9 + 184) )
  {
    LOBYTE(a4) = a6 == 160;
    v16 = NtfsCheckExistingFile((_DWORD)Context, v9, a3, a4, a7, 0);
    v19 = v16;
    v18 = v9 + 104;
    goto LABEL_16;
  }
  v12 = v9 + 104;
  v13 = v9 + 176;
  v14 = NtfsBreakBatchOplock(Context, a2, a3, Oplock, a6, v9 + 104);
  v16 = v14;
  if ( v14 < 0 )
    return (unsigned int)v16;
  if ( !v14 || (v17 = 0, v14 == 264) )
    v17 = v14;
  v18 = v9 + 104;
  v19 = v17;
  if ( v16 == 259 || v16 == 871 )
    goto LABEL_16;
  LOBYTE(v15) = a6 == 160;
  v16 = NtfsCheckExistingFile((_DWORD)Context, v9, a3, v15, a7, 0);
  if ( v16 < 0 )
    return (unsigned int)v16;
  v18 = v9 + 104;
  if ( v16 == 871 )
    goto LABEL_16;
  v20 = NtfsOpenAttributeCheck(Context, a2, v9, a3, a8, (int *)&a9);
  v16 = v20;
  if ( v20 != -1073741757 )
  {
    if ( v20 >= 0 )
    {
      v18 = v9 + 104;
      if ( !v17 )
      {
        if ( !v16 || v16 == 264 )
          v19 = v16;
        else
          v19 = 0;
LABEL_17:
        if ( (unsigned int)(v16 - 259) > 1 && v16 != 871 )
        {
          v21 = a7 | 8;
          if ( (*(_DWORD *)(v9 + 156) & 0x40) == 0 )
            v21 = a7;
          v16 = NtfsOpenAttribute(
                  (_DWORD)Context,
                  v27,
                  v29,
                  (__int64)Oplock,
                  a6,
                  a9,
                  (unsigned int)(a8 != 0) + 2,
                  0,
                  v21,
                  *(_QWORD *)(v9 + 136),
                  v12,
                  v9,
                  v9 + 112);
          if ( v16 >= 0 )
          {
            v16 = v19;
            *((_QWORD *)a2 + 7) = 1LL;
          }
        }
        return (unsigned int)v16;
      }
LABEL_16:
      v12 = v18;
      if ( v16 < 0 )
        return (unsigned int)v16;
      goto LABEL_17;
    }
LABEL_34:
    v19 = v16;
    v18 = v9 + 104;
    goto LABEL_16;
  }
  v23 = *(_QWORD *)v12;
  v24 = *(_DWORD *)(*(_QWORD *)v12 + 248LL);
  if ( v24 == 128 )
  {
    if ( *(_WORD *)v23 != 1797 )
      goto LABEL_34;
  }
  else if ( v24 != 160
         || *(_WORD *)(v23 + 256) != 8
         || memcmp(*(const void **)(v23 + 264), L"$I30", 8uLL)
         || (unsigned __int16)(*(_WORD *)v23 - 1795) > 1u )
  {
    goto LABEL_34;
  }
  if ( (*(_DWORD *)(*(_QWORD *)v13 + 16LL) & 0x100) != 0 )
    goto LABEL_34;
  v25 = FsRtlOplockBreakH2(
          v23 + 88,
          a2,
          128LL,
          Context,
          NtfsOplockComplete,
          NtfsOplockPrePostIrp,
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v13 + 8LL) + 8LL) + 20LL,
          *(_QWORD *)v13 + 26LL);
  v26 = v25;
  if ( v25 == 259 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0x367u, 0xA3648u);
    return 871;
  }
  else if ( v25 < 0 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)v25 < 0xFFFFFFED
      && v25 != -1073741802
      && v25 != -1073741807
      && (unsigned int)(v25 + 2147483643) > 1
      && v25 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v25, 0xA364Cu);
    }
    return v26;
  }
  return (unsigned int)v16;
}
