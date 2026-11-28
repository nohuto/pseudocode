/*
 * XREFs of NtfsBreakBatchOplock @ 0x1C0128EF0
 * Callers:
 *     NtfsOpenExistingAttr @ 0x1C00DA4A0 (NtfsOpenExistingAttr.c)
 *     NtfsOverwriteAttr @ 0x1C01482D8 (NtfsOverwriteAttr.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsCreateScb @ 0x1C01292B0 (NtfsCreateScb.c)
 */

__int64 __fastcall NtfsBreakBatchOplock(
        PVOID Context,
        _IRP *Irp,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        _WORD *a6,
        int a7,
        _QWORD *a8)
{
  char v8; // al
  bool v13; // r14
  int v14; // ebp
  unsigned __int32 v15; // esi
  ULONG v16; // ebx
  __int64 v17; // rbx
  __int64 v18; // rdx
  _QWORD *v20; // rdx
  _QWORD *v21; // r14
  _QWORD *v22; // rax
  __int16 v23; // cx
  int v24; // r8d
  _QWORD *v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // rcx
  __int64 v29; // rax
  _WORD *v30; // rax
  _QWORD *v31; // rdx
  _QWORD *v32; // rcx
  int v33; // ecx
  unsigned int v34; // r8d
  unsigned __int32 v35; // eax
  PVOID *Oplock; // [rsp+40h] [rbp-38h]
  char v37; // [rsp+90h] [rbp+18h] BYREF

  v8 = *(_BYTE *)(a3 + 19);
  v37 = 1;
  v13 = (v8 & 0xFA) == 0 && v8 != 1;
  v14 = (int)a6;
  v15 = 0;
  v16 = (*(_DWORD *)(a3 + 16) >> 8) & 1;
  if ( *a6 )
  {
    if ( (*(_BYTE *)(a3 + 26) & 4) == 0 )
    {
      v20 = (_QWORD *)(a4 + 64);
      v21 = 0LL;
      while ( 1 )
      {
        if ( v21 )
          v22 = (_QWORD *)v21[20];
        else
          v22 = (_QWORD *)*v20;
        v21 = v22 - 20;
        if ( v22 == v20 )
          v21 = 0LL;
        if ( !v21 )
          break;
        v23 = *((_WORD *)v21 + 128);
        if ( v23 || (v24 = *((_DWORD *)v21 + 62), v24 != 128) && (v24 || (v21[24] & 0x10) == 0) )
        {
          v24 = *((_DWORD *)v21 + 62);
          if ( v24 != 160 || *(_WORD *)v21 != 1795 && *(_WORD *)v21 != 1796 )
            continue;
        }
        if ( a5 && !v23 && (v24 == 128 || !v24 && (v21[24] & 0x10) != 0) )
        {
          if ( !*(_DWORD *)(a5 + 40) )
            break;
        }
        else if ( !*((_DWORD *)v21 + 58) )
        {
          break;
        }
        if ( v24 == 128 && FsRtlCurrentBatchOplock((POPLOCK)v21 + 11) )
        {
          *((_QWORD *)Irp + 7) = 9LL;
          v15 = FsRtlCheckOplock((POPLOCK)v21 + 11, Irp, Context, NtfsOplockComplete, NtfsOplockPrePostIrp);
          if ( v15 == 259 )
          {
            if ( !NtfsStatusDebugFlags )
              return 871LL;
            v34 = 676799;
            goto LABEL_131;
          }
          if ( NtfsStatusDebugFlags
            && v15 != 294
            && v15
            && v15 - 298 > 1
            && v15 < 0xFFFFFFED
            && v15 != -1073741802
            && v15 != -1073741807
            && v15 + 2147483643 > 1
            && v15 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(0LL, v15, 0xA53C2u);
          }
        }
        if ( !FsRtlCurrentOplockH((POPLOCK)v21 + 11) )
          break;
        v35 = FsRtlOplockBreakH((POPLOCK)v21 + 11, Irp, v16, Context, NtfsOplockComplete, NtfsOplockPrePostIrp);
        v15 = v35;
        if ( v35 != 259 )
        {
          if ( NtfsStatusDebugFlags
            && v35 != 294
            && v35
            && v35 - 298 > 1
            && v35 < 0xFFFFFFED
            && v35 != -1073741802
            && v35 != -1073741807
            && v35 + 2147483643 > 1
            && v35 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(0LL, v35, 0xA53DBu);
          }
          break;
        }
        if ( !NtfsStatusDebugFlags )
          return 871LL;
        v34 = 676824;
        goto LABEL_131;
      }
    }
  }
  else if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 8) + 8LL) + 16LL) & 0x2010000) != 0 || v13 )
  {
    v30 = 0LL;
    v31 = (_QWORD *)(a4 + 64);
    while ( 1 )
    {
      if ( v30 )
        v32 = (_QWORD *)*((_QWORD *)v30 + 20);
      else
        v32 = (_QWORD *)*v31;
      v30 = v32 - 20;
      if ( v32 == v31 )
        v30 = 0LL;
      a6 = v30;
      if ( !v30 )
        break;
      if ( *((_DWORD *)v30 + 62) == 128 )
      {
        if ( v30[128] )
        {
          v33 = *((_DWORD *)v30 + 55);
          if ( v33 )
          {
            if ( v13 || v33 != *((_DWORD *)v30 + 61) )
            {
              Oplock = (PVOID *)(v30 + 44);
              if ( FsRtlCurrentBatchOplock((POPLOCK)v30 + 11) )
              {
                *((_QWORD *)Irp + 7) = 9LL;
                v15 = FsRtlCheckOplock(Oplock, Irp, Context, NtfsOplockComplete, NtfsOplockPrePostIrp);
                if ( v15 == 259 )
                {
                  if ( !NtfsStatusDebugFlags )
                    return 871LL;
                  v34 = 676876;
                  goto LABEL_131;
                }
                if ( NtfsStatusDebugFlags
                  && v15 != 294
                  && v15
                  && v15 - 298 > 1
                  && v15 < 0xFFFFFFED
                  && v15 != -1073741802
                  && v15 != -1073741807
                  && v15 + 2147483643 > 1
                  && v15 != -1073741608 )
                {
                  NtfsStatusTraceAndDebugInternal(0LL, v15, 0xA540Fu);
                }
                *((_QWORD *)Irp + 7) = 0LL;
              }
              if ( FsRtlCurrentOplockH(Oplock) )
              {
                v15 = FsRtlOplockBreakH(Oplock, Irp, v16, Context, NtfsOplockComplete, NtfsOplockPrePostIrp);
                if ( v15 == 259 )
                {
                  if ( !NtfsStatusDebugFlags )
                    return 871LL;
                  v34 = 676903;
                  goto LABEL_131;
                }
                if ( NtfsStatusDebugFlags
                  && v15 != 294
                  && v15
                  && v15 - 298 > 1
                  && v15 < 0xFFFFFFED
                  && v15 != -1073741802
                  && v15 != -1073741807
                  && v15 + 2147483643 > 1
                  && v15 != -1073741608 )
                {
                  NtfsStatusTraceAndDebugInternal(0LL, v15, 0xA542Au);
                }
              }
              v30 = a6;
              v31 = (_QWORD *)(a4 + 64);
            }
          }
        }
      }
    }
  }
  v17 = (__int64)a8;
  if ( !*a8 )
    *(_QWORD *)v17 = NtfsCreateScb((_DWORD)Context, a4, a7, v14, 0, 0LL, (__int64)&v37);
  if ( !v37 )
    return v15;
  v18 = *(_QWORD *)v17;
  if ( **(_WORD **)v17 != 1797 )
    return v15;
  if ( (*((_DWORD *)Context + 3) & 0x40) == 0
    && (*(_DWORD *)(*(_QWORD *)(a3 + 48) + 80LL) & 8) != 0
    && *(_DWORD *)(v18 + 200) == *(_DWORD *)(v18 + 196)
    && *(_QWORD *)(*(_QWORD *)(v18 + 280) + 16LL) )
  {
    *((_DWORD *)Context + 1) |= 0x800u;
    v25 = *(_QWORD **)(*((_QWORD *)Context + 25) + 56LL);
    if ( v25 )
    {
      *v25 = Context;
      v26 = *(_QWORD *)(*((_QWORD *)Context + 13) + 184LL);
      *(_OWORD *)(v26 - 72) = *(_OWORD *)v26;
      *(_OWORD *)(v26 - 56) = *(_OWORD *)(v26 + 16);
      *(_OWORD *)(v26 - 40) = *(_OWORD *)(v26 + 32);
      *(_QWORD *)(v26 - 24) = *(_QWORD *)(v26 + 48);
      *(_BYTE *)(v26 - 69) = 0;
      v27 = *(_QWORD *)(*((_QWORD *)Context + 25) + 56LL);
      v28 = *(_QWORD *)(*((_QWORD *)Context + 13) + 184LL);
      *(_QWORD *)(v28 - 16) = NtfsCreateCompletionRoutine;
      *(_QWORD *)(v28 - 8) = v27;
      *(_BYTE *)(v28 - 69) = -32;
      v29 = *((_QWORD *)Context + 13);
      --*(_BYTE *)(v29 + 67);
      *(_QWORD *)(v29 + 184) -= 72LL;
    }
    NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 676947LL);
  }
  if ( !FsRtlCurrentBatchOplock((POPLOCK)(v18 + 88)) )
    return v15;
  if ( (*(_DWORD *)(a3 + 16) & 0x100000) != 0 && *(_DWORD *)(*(_QWORD *)v17 + 200LL) > 1u )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC00000E2, 0xA5460u);
    NtfsRaiseStatusInternal((__int64)Context, -1073741598, 0, 0, 676960LL);
  }
  *((_QWORD *)Irp + 7) = 9LL;
  v15 = FsRtlCheckOplock((POPLOCK)(*(_QWORD *)v17 + 88LL), Irp, Context, NtfsOplockComplete, NtfsOplockPrePostIrp);
  if ( v15 != 259 )
  {
    if ( NtfsStatusDebugFlags
      && v15
      && v15 != 294
      && v15 - 298 > 1
      && v15 < 0xFFFFFFED
      && v15 != -1073741802
      && v15 != -1073741807
      && v15 + 2147483643 > 1
      && v15 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v15, 0xA5475u);
    }
    *((_QWORD *)Irp + 7) = 0LL;
    return v15;
  }
  if ( NtfsStatusDebugFlags )
  {
    v34 = 676978;
LABEL_131:
    NtfsStatusTraceAndDebugInternal(0LL, 0x367u, v34);
  }
  return 871LL;
}
