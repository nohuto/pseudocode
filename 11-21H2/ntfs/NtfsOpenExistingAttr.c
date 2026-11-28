/*
 * XREFs of NtfsOpenExistingAttr @ 0x1C00DA4A0
 * Callers:
 *     NtfsOpenAttributeInExistingFile @ 0x1C00D9420 (NtfsOpenAttributeInExistingFile.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsOpenAttributeCheck @ 0x1C00D7B00 (NtfsOpenAttributeCheck.c)
 *     NtfsCheckExistingFile @ 0x1C00DA820 (NtfsCheckExistingFile.c)
 *     NtfsOpenAttribute @ 0x1C00DCDD0 (NtfsOpenAttribute.c)
 *     NtfsBreakBatchOplock @ 0x1C0128EF0 (NtfsBreakBatchOplock.c)
 */

__int64 __fastcall NtfsOpenExistingAttr(
        _DWORD *Context,
        _IRP *a2,
        __int64 a3,
        __int16 a4,
        __int64 a5,
        int a6,
        int a7,
        char a8,
        __int64 a9)
{
  __int64 v9; // rdi
  int v13; // eax
  __int16 v14; // r9
  unsigned int v15; // ebx
  int v16; // r14d
  unsigned int v17; // esi
  int v18; // eax
  int v19; // eax
  int v20; // r10d
  __int64 v22; // r8
  int v23; // eax
  __int64 v24; // rcx
  signed int v25; // eax
  unsigned int v26; // edi
  __int64 v27; // [rsp+80h] [rbp-38h]
  __int16 v28; // [rsp+D8h] [rbp+20h]

  v28 = a4;
  v9 = a9;
  LODWORD(a9) = 0;
  v27 = *(_QWORD *)(v9 + 96);
  if ( *(_QWORD *)(v9 + 136) && !*(_QWORD *)(v9 + 184) )
  {
    LOBYTE(a4) = a6 == 160;
    v15 = NtfsCheckExistingFile((_DWORD)Context, v9, a3, a4, a7, 0);
    v17 = v15;
    goto LABEL_16;
  }
  v13 = NtfsBreakBatchOplock(Context, a2, a3, a5, a6, v9 + 104);
  v15 = v13;
  if ( v13 < 0 )
    return v15;
  if ( !v13 || (v16 = 0, v13 == 264) )
    v16 = v13;
  v17 = v16;
  if ( v13 == 259 )
    goto LABEL_17;
  if ( v13 == 871 )
  {
LABEL_18:
    if ( v15 != 871 && v15 != 260 )
    {
      v20 = a7 | 8;
      if ( (*(_DWORD *)(v9 + 156) & 0x40) == 0 )
        v20 = a7;
      v15 = NtfsOpenAttribute(
              (_DWORD)Context,
              v27,
              v28,
              a5,
              a6,
              a9,
              (unsigned int)(a8 != 0) + 2,
              0,
              v20,
              *(_QWORD *)(v9 + 136),
              v9 + 104,
              v9,
              v9 + 112);
      if ( (v15 & 0x80000000) == 0 )
      {
        v15 = v17;
        *((_QWORD *)a2 + 7) = 1LL;
      }
    }
    return v15;
  }
  LOBYTE(v14) = a6 == 160;
  v18 = NtfsCheckExistingFile((_DWORD)Context, v9, a3, v14, a7, 0);
  v15 = v18;
  if ( v18 < 0 )
    return v15;
  if ( v18 == 871 )
  {
LABEL_17:
    if ( v15 == 259 )
      return v15;
    goto LABEL_18;
  }
  v19 = NtfsOpenAttributeCheck(Context, a2, v9, a3, a8, (int *)&a9);
  v15 = v19;
  if ( v19 != -1073741757 )
  {
    if ( v19 >= 0 )
    {
      if ( !v16 )
      {
        if ( !v19 || v19 == 264 )
          v17 = v19;
        else
          v17 = 0;
      }
      goto LABEL_17;
    }
LABEL_35:
    v17 = v15;
LABEL_16:
    if ( (v15 & 0x80000000) != 0 )
      return v15;
    goto LABEL_17;
  }
  v22 = *(_QWORD *)(v9 + 104);
  v23 = *(_DWORD *)(v22 + 248);
  if ( v23 == 128 )
  {
    if ( *(_WORD *)v22 != 1797 )
      goto LABEL_35;
  }
  else if ( v23 != 160
         || *(_WORD *)(v22 + 256) != 8
         || **(_QWORD **)(v22 + 264) != 0x30003300490024LL
         || (unsigned __int16)(*(_WORD *)v22 - 1795) > 1u )
  {
    goto LABEL_35;
  }
  v24 = *(_QWORD *)(v9 + 176);
  if ( (*(_DWORD *)(v24 + 16) & 0x100) != 0 )
    goto LABEL_35;
  v25 = FsRtlOplockBreakH2(
          v22 + 88,
          a2,
          128LL,
          Context,
          NtfsOplockComplete,
          NtfsOplockPrePostIrp,
          *(_QWORD *)(*(_QWORD *)(v24 + 8) + 8LL) + 20LL,
          v24 + 26);
  v26 = v25;
  if ( v25 == 259 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0x367u, 0xA36E6u);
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
      NtfsStatusTraceAndDebugInternal(0LL, v25, 0xA36EAu);
    }
    return v26;
  }
  return v15;
}
